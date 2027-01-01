#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleAssetPreload__RtCharacterPreloadGroupB.h"

#define RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xDA12090)
#define RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xDA113F0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xDA11710)
#define RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET UNITYSDK_OFFSET(0xDA118A0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_GETDEFAULTBATTLEMODELPATH_OFFSET UNITYSDK_OFFSET(0xDA11CD0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_REFRESHBEFOREENTERBATTLENEW_OFFSET UNITYSDK_OFFSET(0xDA11DB0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_REFRESHAFTERENTERBATTLENEW_OFFSET UNITYSDK_OFFSET(0xDA11F20)

namespace RPG::Client {
namespace offsets {
struct BattleAssetPreload__RtBattleCharacterPreloadGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62077u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExcelRow = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA12090u;
    static constexpr ::std::uintptr_t kRva_m_OnInitialize = 0xDA113F0u;
    static constexpr int kSlot_m_OnInitialize = 24;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xDA11710u;
    static constexpr int kSlot_m_OnDispose = 25;
    static constexpr ::std::uintptr_t kRva_m_CollectResourceImpl = 0xDA118A0u;
    static constexpr int kSlot_m_CollectResourceImpl = 26;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultBattleModelPath = 0xDA11CD0u;
    static constexpr int kSlot_m_GetDefaultBattleModelPath = 37;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeEnterBattleNew = 0xDA11DB0u;
    static constexpr int kSlot_RefreshBeforeEnterBattleNew = 21;
    static constexpr ::std::uintptr_t kRva_RefreshAfterEnterBattleNew = 0xDA11F20u;
    static constexpr int kSlot_RefreshAfterEnterBattleNew = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAssetPreload__RtBattleCharacterPreloadGroup_TypeDefinitionIndex = 62077u;
#pragma pack(push, 1)
class BattleAssetPreload__RtBattleCharacterPreloadGroup : public ::RPG::Client::BattleAssetPreload__RtCharacterPreloadGroupBase {
public:
    ::Il2CppObject* m_ExcelRow; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA12090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitialize { static constexpr ::std::uintptr_t rva = 0xDA113F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "_OnInitialize"; using Fn = Fn_m_OnInitialize; };
    ::System::Void m_OnInitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_ONINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_ONINITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xDA11710u; static constexpr int slot = 25; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_m_CollectResourceImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectResourceImpl { static constexpr ::std::uintptr_t rva = 0xDA118A0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CollectResourceImpl"; using Fn = Fn_m_CollectResourceImpl; };
    ::System::Void m_CollectResourceImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CollectResourceImpl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_GetDefaultBattleModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDefaultBattleModelPath { static constexpr ::std::uintptr_t rva = 0xDA11CD0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "_GetDefaultBattleModelPath"; using Fn = Fn_m_GetDefaultBattleModelPath; };
    ::System::String* m_GetDefaultBattleModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_GETDEFAULTBATTLEMODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_GETDEFAULTBATTLEMODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_m_GetDefaultBattleModelPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_RefreshBeforeEnterBattleNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeEnterBattleNew { static constexpr ::std::uintptr_t rva = 0xDA11DB0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "RefreshBeforeEnterBattleNew"; using Fn = Fn_RefreshBeforeEnterBattleNew; };
    ::System::Void RefreshBeforeEnterBattleNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_REFRESHBEFOREENTERBATTLENEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_REFRESHBEFOREENTERBATTLENEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeEnterBattleNew() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_RefreshAfterEnterBattleNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAfterEnterBattleNew { static constexpr ::std::uintptr_t rva = 0xDA11F20u; static constexpr int slot = 22; static constexpr ::std::string_view name = "RefreshAfterEnterBattleNew"; using Fn = Fn_RefreshAfterEnterBattleNew; };
    ::System::Void RefreshAfterEnterBattleNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_REFRESHAFTERENTERBATTLENEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTBATTLECHARACTERPRELOADGROUP_REFRESHAFTERENTERBATTLENEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshAfterEnterBattleNew() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAssetPreload__RtBattleCharacterPreloadGroup) == 0xA0, "BattleAssetPreload__RtBattleCharacterPreloadGroup size mismatch");
static_assert(offsetof(BattleAssetPreload__RtBattleCharacterPreloadGroup, m_ExcelRow) == 0x98, "BattleAssetPreload__RtBattleCharacterPreloadGroup.m_ExcelRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
