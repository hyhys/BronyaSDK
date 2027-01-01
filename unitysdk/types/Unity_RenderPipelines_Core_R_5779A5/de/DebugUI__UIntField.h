#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_DEBUGUI_UINTFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x21468C20)
#define UNITYENGINE_RENDERING_DEBUGUI_UINTFIELD_VALIDATEVALUE_OFFSET UNITYSDK_OFFSET(0x21468BD0)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugUI__UIntField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37218u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_max_ = 0x50u;
    static constexpr ::std::size_t kField_min_ = 0x58u;
    static constexpr ::std::size_t kField_intStepMult = 0x60u;
    static constexpr ::std::size_t kField_incStep = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21468C20u;
    static constexpr ::std::uintptr_t kRva_ValidateValue = 0x21468BD0u;
    static constexpr int kSlot_ValidateValue = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUI__UIntField_TypeDefinitionIndex = 37218u;
#pragma pack(push, 1)
class DebugUI__UIntField : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x40];
    ::Il2CppObject* max_; // 0x50
    ::Il2CppObject* min_; // 0x58
    ::System::UInt32 intStepMult; // 0x60
    ::System::UInt32 incStep; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21468C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_UINTFIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_UINTFIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidateValue = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ValidateValue { static constexpr ::std::uintptr_t rva = 0x21468BD0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ValidateValue"; using Fn = Fn_ValidateValue; };
    ::System::UInt32 ValidateValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_UINTFIELD_VALIDATEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_UINTFIELD_VALIDATEVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_ValidateValue(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUI__UIntField) == 0x68, "DebugUI__UIntField size mismatch");
static_assert(offsetof(DebugUI__UIntField, max_) == 0x50, "DebugUI__UIntField.max_ offset mismatch");
static_assert(offsetof(DebugUI__UIntField, min_) == 0x58, "DebugUI__UIntField.min_ offset mismatch");
static_assert(offsetof(DebugUI__UIntField, intStepMult) == 0x60, "DebugUI__UIntField.intStepMult offset mismatch");
static_assert(offsetof(DebugUI__UIntField, incStep) == 0x64, "DebugUI__UIntField.incStep offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
