#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CINEMACHINE_AXISBASE_VALIDATE_OFFSET UNITYSDK_OFFSET(0x30809C0)

namespace Cinemachine {
namespace offsets {
struct AxisBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41405u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value = 0x0u;
    static constexpr ::std::size_t kField_m_MinValue = 0x4u;
    static constexpr ::std::size_t kField_m_MaxValue = 0x8u;
    static constexpr ::std::size_t kField_m_Wrap = 0xCu;
    static constexpr ::std::uintptr_t kRva_Validate = 0x30809C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AxisBase_TypeDefinitionIndex = 41405u;
#pragma pack(push, 1)
struct AxisBase {
    ::System::Single m_Value; // 0x0
    ::System::Single m_MinValue; // 0x4
    ::System::Single m_MaxValue; // 0x8
    ::System::Boolean m_Wrap; // 0xC
    ::std::uint8_t _tail_pad_0xD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Validate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Validate { static constexpr ::std::uintptr_t rva = 0x30809C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Validate"; using Fn = Fn_Validate; };
    ::System::Void Validate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISBASE_VALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISBASE_VALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AxisBase) == 0x10, "AxisBase size mismatch");
static_assert(offsetof(AxisBase, m_Value) == 0x0, "AxisBase.m_Value offset mismatch");
static_assert(offsetof(AxisBase, m_MinValue) == 0x4, "AxisBase.m_MinValue offset mismatch");
static_assert(offsetof(AxisBase, m_MaxValue) == 0x8, "AxisBase.m_MaxValue offset mismatch");
static_assert(offsetof(AxisBase, m_Wrap) == 0xC, "AxisBase.m_Wrap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
