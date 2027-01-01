#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_DEBUGUI_FLOATFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x214684E0)
#define UNITYENGINE_RENDERING_DEBUGUI_FLOATFIELD_VALIDATEVALUE_OFFSET UNITYSDK_OFFSET(0x21468490)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugUI__FloatField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37219u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_max_ = 0x50u;
    static constexpr ::std::size_t kField_min_ = 0x58u;
    static constexpr ::std::size_t kField_incStep = 0x60u;
    static constexpr ::std::size_t kField_decimals = 0x64u;
    static constexpr ::std::size_t kField_incStepMult = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214684E0u;
    static constexpr ::std::uintptr_t kRva_ValidateValue = 0x21468490u;
    static constexpr int kSlot_ValidateValue = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUI__FloatField_TypeDefinitionIndex = 37219u;
#pragma pack(push, 1)
class DebugUI__FloatField : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x40];
    ::Il2CppObject* max_; // 0x50
    ::Il2CppObject* min_; // 0x58
    ::System::Single incStep; // 0x60
    ::System::Int32 decimals; // 0x64
    ::System::Single incStepMult; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214684E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_FLOATFIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_FLOATFIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidateValue = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ValidateValue { static constexpr ::std::uintptr_t rva = 0x21468490u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ValidateValue"; using Fn = Fn_ValidateValue; };
    ::System::Single ValidateValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_FLOATFIELD_VALIDATEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_FLOATFIELD_VALIDATEVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_ValidateValue(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUI__FloatField) == 0x70, "DebugUI__FloatField size mismatch");
static_assert(offsetof(DebugUI__FloatField, max_) == 0x50, "DebugUI__FloatField.max_ offset mismatch");
static_assert(offsetof(DebugUI__FloatField, min_) == 0x58, "DebugUI__FloatField.min_ offset mismatch");
static_assert(offsetof(DebugUI__FloatField, incStep) == 0x60, "DebugUI__FloatField.incStep offset mismatch");
static_assert(offsetof(DebugUI__FloatField, decimals) == 0x64, "DebugUI__FloatField.decimals offset mismatch");
static_assert(offsetof(DebugUI__FloatField, incStepMult) == 0x68, "DebugUI__FloatField.incStepMult offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
