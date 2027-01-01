#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec3.h"

#define GDKJJCJNGEN_CTOR_OFFSET UNITYSDK_OFFSET(0x1742ABE0)
#define GDKJJCJNGEN_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0x1742A810)
#define GDKJJCJNGEN_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0x1742A8A0)
#define GDKJJCJNGEN_GBCNCENLMPA_OFFSET UNITYSDK_OFFSET(0x1742A8F0)

namespace offsets {
struct GDKJJCJNGEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56416u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJKNMFIDFLF = 0x10u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1742ABE0u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0x1742A810u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0x1742A8A0u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_GBCNCENLMPA = 0x1742A8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDKJJCJNGEN_TypeDefinitionIndex = 56416u;
#pragma pack(push, 1)
class GDKJJCJNGEN : public ::Il2CppObject {
public:
    ::ACBDGIHICCD* PJKNMFIDFLF; // 0x10
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1742ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKJJCJNGEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKJJCJNGEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0x1742A810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKJJCJNGEN_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKJJCJNGEN_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0x1742A8A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKJJCJNGEN_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKJJCJNGEN_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GBCNCENLMPA = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::FixVec3, ::RPG::GameCore::RtLifeBindingConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_GBCNCENLMPA { static constexpr ::std::uintptr_t rva = 0x1742A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBCNCENLMPA"; using Fn = Fn_GBCNCENLMPA; };
    ::RPG::GameCore::GameEntity* GBCNCENLMPA(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::RtLifeBindingConfig* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKJJCJNGEN_GBCNCENLMPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::FixVec3, ::RPG::GameCore::RtLifeBindingConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKJJCJNGEN_GBCNCENLMPA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDKJJCJNGEN) == 0x20, "GDKJJCJNGEN size mismatch");
static_assert(offsetof(GDKJJCJNGEN, PJKNMFIDFLF) == 0x10, "GDKJJCJNGEN.PJKNMFIDFLF offset mismatch");
static_assert(offsetof(GDKJJCJNGEN, IMMBMILPPFB) == 0x18, "GDKJJCJNGEN.IMMBMILPPFB offset mismatch");
UNITYSDK_DIAG_POP
