#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageHarmonyBaseLinkSlot.h"

#define STAGEHARMONYLIGHTGROUPLINKSLOT_CTOR_OFFSET UNITYSDK_OFFSET(0xFE7DD40)
#define STAGEHARMONYLIGHTGROUPLINKSLOT_JEFGHGKMEME_OFFSET UNITYSDK_OFFSET(0xFE7D4B0)
#define STAGEHARMONYLIGHTGROUPLINKSLOT_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xFE7D560)
#define STAGEHARMONYLIGHTGROUPLINKSLOT_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xFE7D640)
#define STAGEHARMONYLIGHTGROUPLINKSLOT_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xFE7D680)
#define STAGEHARMONYLIGHTGROUPLINKSLOT_AIDGGGKKGKD_OFFSET UNITYSDK_OFFSET(0xFE7D6C0)

namespace offsets {
struct StageHarmonyLightGroupLinkSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49419u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetLight = 0x40u;
    static constexpr ::std::size_t kField_lightData = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE7DD40u;
    static constexpr ::std::uintptr_t kRva_JEFGHGKMEME = 0xFE7D4B0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xFE7D560u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xFE7D640u;
    static constexpr int kSlot_NEKGALPLEOH = 6;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0xFE7D680u;
    static constexpr int kSlot_JKCPLEJCBML = 5;
    static constexpr ::std::uintptr_t kRva_AIDGGGKKGKD = 0xFE7D6C0u;
    static constexpr int kSlot_AIDGGGKKGKD = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyLightGroupLinkSlot_TypeDefinitionIndex = 49419u;
#pragma pack(push, 1)
class StageHarmonyLightGroupLinkSlot : public ::StageHarmonyBaseLinkSlot {
public:
    ::UnityEngine::Light* TargetLight; // 0x40
    ::RPG::CustomRP::CustomAdditionalLightData* lightData; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE7DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYLIGHTGROUPLINKSLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYLIGHTGROUPLINKSLOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JEFGHGKMEME = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEFGHGKMEME { static constexpr ::std::uintptr_t rva = 0xFE7D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEFGHGKMEME"; using Fn = Fn_JEFGHGKMEME; };
    ::System::Void JEFGHGKMEME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYLIGHTGROUPLINKSLOT_JEFGHGKMEME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYLIGHTGROUPLINKSLOT_JEFGHGKMEME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xFE7D560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYLIGHTGROUPLINKSLOT_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYLIGHTGROUPLINKSLOT_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xFE7D640u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYLIGHTGROUPLINKSLOT_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYLIGHTGROUPLINKSLOT_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0xFE7D680u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYLIGHTGROUPLINKSLOT_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYLIGHTGROUPLINKSLOT_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JKCPLEJCBML() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AIDGGGKKGKD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AIDGGGKKGKD { static constexpr ::std::uintptr_t rva = 0xFE7D6C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AIDGGGKKGKD"; using Fn = Fn_AIDGGGKKGKD; };
    ::System::Void AIDGGGKKGKD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYLIGHTGROUPLINKSLOT_AIDGGGKKGKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYLIGHTGROUPLINKSLOT_AIDGGGKKGKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AIDGGGKKGKD(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyLightGroupLinkSlot) == 0x50, "StageHarmonyLightGroupLinkSlot size mismatch");
static_assert(offsetof(StageHarmonyLightGroupLinkSlot, TargetLight) == 0x40, "StageHarmonyLightGroupLinkSlot.TargetLight offset mismatch");
static_assert(offsetof(StageHarmonyLightGroupLinkSlot, lightData) == 0x48, "StageHarmonyLightGroupLinkSlot.lightData offset mismatch");
UNITYSDK_DIAG_POP
