#pragma once

namespace test
{

class TestNuoFunctional
{
public:
  static void TestSuite();

private:
  static void TestIdentity();
  static void TestHash();
  static void TestLogicalNot();
  static void TestProjectFirst();
  static void TestProjectSecond();
};

} /* namespace test */
