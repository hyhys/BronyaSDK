#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ScriptingUtility__TestClass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4341u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScriptingUtility__TestClass_TypeDefinitionIndex = 4341u;
#pragma pack(push, 1)
struct ScriptingUtility__TestClass {
    ::System::Int32 value; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScriptingUtility__TestClass) == 0x4, "ScriptingUtility__TestClass size mismatch");
static_assert(offsetof(ScriptingUtility__TestClass, value) == 0x0, "ScriptingUtility__TestClass.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
