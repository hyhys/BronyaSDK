#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/je/JEMDGBKPCDK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageHarmonyBaseLinkSlot.h"

#define STAGEHARMONYTRANSFORMLINKSLOT_CTOR_OFFSET UNITYSDK_OFFSET(0xFE82840)
#define STAGEHARMONYTRANSFORMLINKSLOT_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xFE81E80)
#define STAGEHARMONYTRANSFORMLINKSLOT_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xFE82060)
#define STAGEHARMONYTRANSFORMLINKSLOT_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xFE82220)
#define STAGEHARMONYTRANSFORMLINKSLOT_AIDGGGKKGKD_OFFSET UNITYSDK_OFFSET(0xFE82360)
#define STAGEHARMONYTRANSFORMLINKSLOT_NBJFLGNEBED_OFFSET UNITYSDK_OFFSET(0xFE82450)

namespace offsets {
struct StageHarmonyTransformLinkSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49423u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetTransform = 0x40u;
    static constexpr ::std::size_t kField_UseLocalSpace = 0x48u;
    static constexpr ::std::size_t kField_m_IsInited = 0x49u;
    static constexpr ::std::size_t kField__cachedSignal = 0x4Cu;
    static constexpr ::std::size_t kField__cachedTransformData = 0x50u;
    static constexpr ::std::size_t kField__hasNewSignal = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE82840u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xFE81E80u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xFE82060u;
    static constexpr int kSlot_NEKGALPLEOH = 6;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0xFE82220u;
    static constexpr int kSlot_JKCPLEJCBML = 5;
    static constexpr ::std::uintptr_t kRva_AIDGGGKKGKD = 0xFE82360u;
    static constexpr int kSlot_AIDGGGKKGKD = 7;
    static constexpr ::std::uintptr_t kRva_NBJFLGNEBED = 0xFE82450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyTransformLinkSlot_TypeDefinitionIndex = 49423u;
#pragma pack(push, 1)
class StageHarmonyTransformLinkSlot : public ::StageHarmonyBaseLinkSlot {
public:
    ::UnityEngine::Transform* TargetTransform; // 0x40
    ::System::Boolean UseLocalSpace; // 0x48
    ::System::Boolean m_IsInited; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Single _cachedSignal; // 0x4C
    ::JEMDGBKPCDK _cachedTransformData; // 0x50
    ::System::Boolean _hasNewSignal; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE82840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYTRANSFORMLINKSLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYTRANSFORMLINKSLOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xFE81E80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYTRANSFORMLINKSLOT_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYTRANSFORMLINKSLOT_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xFE82060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYTRANSFORMLINKSLOT_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYTRANSFORMLINKSLOT_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0xFE82220u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYTRANSFORMLINKSLOT_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYTRANSFORMLINKSLOT_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JKCPLEJCBML() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AIDGGGKKGKD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AIDGGGKKGKD { static constexpr ::std::uintptr_t rva = 0xFE82360u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AIDGGGKKGKD"; using Fn = Fn_AIDGGGKKGKD; };
    ::System::Void AIDGGGKKGKD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYTRANSFORMLINKSLOT_AIDGGGKKGKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYTRANSFORMLINKSLOT_AIDGGGKKGKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AIDGGGKKGKD(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NBJFLGNEBED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBJFLGNEBED { static constexpr ::std::uintptr_t rva = 0xFE82450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBJFLGNEBED"; using Fn = Fn_NBJFLGNEBED; };
    ::System::Void NBJFLGNEBED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYTRANSFORMLINKSLOT_NBJFLGNEBED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYTRANSFORMLINKSLOT_NBJFLGNEBED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyTransformLinkSlot) == 0x80, "StageHarmonyTransformLinkSlot size mismatch");
static_assert(offsetof(StageHarmonyTransformLinkSlot, TargetTransform) == 0x40, "StageHarmonyTransformLinkSlot.TargetTransform offset mismatch");
static_assert(offsetof(StageHarmonyTransformLinkSlot, UseLocalSpace) == 0x48, "StageHarmonyTransformLinkSlot.UseLocalSpace offset mismatch");
static_assert(offsetof(StageHarmonyTransformLinkSlot, m_IsInited) == 0x49, "StageHarmonyTransformLinkSlot.m_IsInited offset mismatch");
static_assert(offsetof(StageHarmonyTransformLinkSlot, _cachedSignal) == 0x4C, "StageHarmonyTransformLinkSlot._cachedSignal offset mismatch");
static_assert(offsetof(StageHarmonyTransformLinkSlot, _cachedTransformData) == 0x50, "StageHarmonyTransformLinkSlot._cachedTransformData offset mismatch");
static_assert(offsetof(StageHarmonyTransformLinkSlot, _hasNewSignal) == 0x78, "StageHarmonyTransformLinkSlot._hasNewSignal offset mismatch");
UNITYSDK_DIAG_POP
