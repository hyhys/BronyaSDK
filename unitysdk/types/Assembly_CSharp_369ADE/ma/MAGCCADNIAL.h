#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MAGCCADNIAL_CTOR_OFFSET UNITYSDK_OFFSET(0xC8661C0)
#define MAGCCADNIAL_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0xC865A70)
#define MAGCCADNIAL_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0xC865B10)
#define MAGCCADNIAL_EJNBJPPGNJF_OFFSET UNITYSDK_OFFSET(0xC865BD0)
#define MAGCCADNIAL_IGECCCCAJKG_OFFSET UNITYSDK_OFFSET(0xC865C50)
#define MAGCCADNIAL_MPLLJNAGDBA_OFFSET UNITYSDK_OFFSET(0xC865FC0)

namespace offsets {
struct MAGCCADNIAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56425u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x10u;
    static constexpr ::std::size_t kField_FIDOJLHKINO = 0x18u;
    static constexpr ::std::size_t kField_EEBPGILKFFC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8661C0u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0xC865A70u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0xC865B10u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_EJNBJPPGNJF = 0xC865BD0u;
    static constexpr int kSlot_EJNBJPPGNJF = 6;
    static constexpr ::std::uintptr_t kRva_IGECCCCAJKG = 0xC865C50u;
    static constexpr ::std::uintptr_t kRva_MPLLJNAGDBA = 0xC865FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAGCCADNIAL_TypeDefinitionIndex = 56425u;
#pragma pack(push, 1)
class MAGCCADNIAL : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x10
    ::ILMMNCLCDIM* FIDOJLHKINO; // 0x18
    ::Il2CppDictionary<::CENEFPOMFKG*, ::RPG::GameCore::GameEntityList*>* EEBPGILKFFC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8661C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAGCCADNIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAGCCADNIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0xC865A70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAGCCADNIAL_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAGCCADNIAL_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0xC865B10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAGCCADNIAL_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAGCCADNIAL_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EJNBJPPGNJF = ::System::Void (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::RtSkillState, ::RPG::GameCore::RtSkillState, const ::MethodInfo*);
    struct Hook_EJNBJPPGNJF { static constexpr ::std::uintptr_t rva = 0xC865BD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EJNBJPPGNJF"; using Fn = Fn_EJNBJPPGNJF; };
    ::System::Void EJNBJPPGNJF(::CENEFPOMFKG* a1, ::RPG::GameCore::RtSkillState a2, ::RPG::GameCore::RtSkillState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAGCCADNIAL_EJNBJPPGNJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::RtSkillState, ::RPG::GameCore::RtSkillState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAGCCADNIAL_EJNBJPPGNJF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_EJNBJPPGNJF(::CENEFPOMFKG* a1, ::RPG::GameCore::RtSkillState a2, ::RPG::GameCore::RtSkillState a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_IGECCCCAJKG = ::System::Void (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*);
    struct Hook_IGECCCCAJKG { static constexpr ::std::uintptr_t rva = 0xC865C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGECCCCAJKG"; using Fn = Fn_IGECCCCAJKG; };
    ::System::Void IGECCCCAJKG(::CENEFPOMFKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAGCCADNIAL_IGECCCCAJKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAGCCADNIAL_IGECCCCAJKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPLLJNAGDBA = ::System::Void (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*);
    struct Hook_MPLLJNAGDBA { static constexpr ::std::uintptr_t rva = 0xC865FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPLLJNAGDBA"; using Fn = Fn_MPLLJNAGDBA; };
    ::System::Void MPLLJNAGDBA(::CENEFPOMFKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAGCCADNIAL_MPLLJNAGDBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAGCCADNIAL_MPLLJNAGDBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAGCCADNIAL) == 0x28, "MAGCCADNIAL size mismatch");
static_assert(offsetof(MAGCCADNIAL, IMMBMILPPFB) == 0x10, "MAGCCADNIAL.IMMBMILPPFB offset mismatch");
static_assert(offsetof(MAGCCADNIAL, FIDOJLHKINO) == 0x18, "MAGCCADNIAL.FIDOJLHKINO offset mismatch");
static_assert(offsetof(MAGCCADNIAL, EEBPGILKFFC) == 0x20, "MAGCCADNIAL.EEBPGILKFFC offset mismatch");
UNITYSDK_DIAG_POP
