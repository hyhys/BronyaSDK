#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleAssetPreload__AssetPreloadGroup.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageType.h"

#define RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xDA14950)
#define RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET UNITYSDK_OFFSET(0xDA13ED0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_COLLECTRESOURCEIMPLFORCOLLECTIONMODE_OFFSET UNITYSDK_OFFSET(0xDA14130)
#define RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_RELEASERESOURCEIMPL_OFFSET UNITYSDK_OFFSET(0xDA14560)
#define RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDA145C0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDA147B0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_REFRESHINBATTLEUIASSETSFROMLINEUPDATA_OFFSET UNITYSDK_OFFSET(0xDA14610)
#define RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_ADDSTAGEUIASSETS_OFFSET UNITYSDK_OFFSET(0xDA14290)
#define RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_ADDTEMPCACHEUI_OFFSET UNITYSDK_OFFSET(0xDA14800)
#define RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_REMOVETEMPCACHEUI_OFFSET UNITYSDK_OFFSET(0xDA148E0)

namespace RPG::Client {
namespace offsets {
struct BattleAssetPreload__UIAssetPreloadGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62072u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CommonUICacheList = 0x68u;
    static constexpr ::std::size_t kField_BattleUICacheList = 0x70u;
    static constexpr ::std::size_t kField_m_LastStageType = 0x78u;
    static constexpr ::std::uint32_t kStatic_DebugDisableUIPreload = 0xDEA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA14950u;
    static constexpr ::std::uintptr_t kRva_m_CollectResourceImpl = 0xDA13ED0u;
    static constexpr int kSlot_m_CollectResourceImpl = 26;
    static constexpr ::std::uintptr_t kRva_m_CollectResourceImplForCollectionMode = 0xDA14130u;
    static constexpr int kSlot_m_CollectResourceImplForCollectionMode = 27;
    static constexpr ::std::uintptr_t kRva_m_ReleaseResourceImpl = 0xDA14560u;
    static constexpr int kSlot_m_ReleaseResourceImpl = 28;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeEnterBattle = 0xDA145C0u;
    static constexpr int kSlot_RefreshBeforeEnterBattle = 17;
    static constexpr ::std::uintptr_t kRva_RefreshAfterEnterBattle = 0xDA147B0u;
    static constexpr int kSlot_RefreshAfterEnterBattle = 18;
    static constexpr ::std::uintptr_t kRva_m_RefreshInBattleUIAssetsFromLineupData = 0xDA14610u;
    static constexpr ::std::uintptr_t kRva_m_AddStageUIAssets = 0xDA14290u;
    static constexpr ::std::uintptr_t kRva_AddTempCacheUI = 0xDA14800u;
    static constexpr ::std::uintptr_t kRva_RemoveTempCacheUI = 0xDA148E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAssetPreload__UIAssetPreloadGroup_TypeDefinitionIndex = 62072u;
#pragma pack(push, 1)
class BattleAssetPreload__UIAssetPreloadGroup : public ::RPG::Client::BattleAssetPreload__AssetPreloadGroup {
public:
    ::Il2CppArray<::System::String*>* CommonUICacheList; // 0x68
    ::Il2CppArray<::System::String*>* BattleUICacheList; // 0x70
    ::RPG::GameCore::StageType m_LastStageType; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_DebugDisableUIPreload() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BattleAssetPreload__UIAssetPreloadGroup_TypeDefinitionIndex, 0xDEA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA14950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectResourceImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectResourceImpl { static constexpr ::std::uintptr_t rva = 0xDA13ED0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CollectResourceImpl"; using Fn = Fn_m_CollectResourceImpl; };
    ::System::Void m_CollectResourceImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CollectResourceImpl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_CollectResourceImplForCollectionMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectResourceImplForCollectionMode { static constexpr ::std::uintptr_t rva = 0xDA14130u; static constexpr int slot = 27; static constexpr ::std::string_view name = "_CollectResourceImplForCollectionMode"; using Fn = Fn_m_CollectResourceImplForCollectionMode; };
    ::System::Void m_CollectResourceImplForCollectionMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_COLLECTRESOURCEIMPLFORCOLLECTIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_COLLECTRESOURCEIMPLFORCOLLECTIONMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CollectResourceImplForCollectionMode() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_m_ReleaseResourceImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseResourceImpl { static constexpr ::std::uintptr_t rva = 0xDA14560u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_ReleaseResourceImpl"; using Fn = Fn_m_ReleaseResourceImpl; };
    ::System::Void m_ReleaseResourceImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_RELEASERESOURCEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_RELEASERESOURCEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_ReleaseResourceImpl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_RefreshBeforeEnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeEnterBattle { static constexpr ::std::uintptr_t rva = 0xDA145C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "RefreshBeforeEnterBattle"; using Fn = Fn_RefreshBeforeEnterBattle; };
    ::System::Void RefreshBeforeEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeEnterBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_RefreshAfterEnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAfterEnterBattle { static constexpr ::std::uintptr_t rva = 0xDA147B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "RefreshAfterEnterBattle"; using Fn = Fn_RefreshAfterEnterBattle; };
    ::System::Void RefreshAfterEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshAfterEnterBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_m_RefreshInBattleUIAssetsFromLineupData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshInBattleUIAssetsFromLineupData { static constexpr ::std::uintptr_t rva = 0xDA14610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshInBattleUIAssetsFromLineupData"; using Fn = Fn_m_RefreshInBattleUIAssetsFromLineupData; };
    ::System::Void m_RefreshInBattleUIAssetsFromLineupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_REFRESHINBATTLEUIASSETSFROMLINEUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_REFRESHINBATTLEUIASSETSFROMLINEUPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddStageUIAssets = ::System::Void (*)(void*, ::RPG::GameCore::StageType, const ::MethodInfo*);
    struct Hook_m_AddStageUIAssets { static constexpr ::std::uintptr_t rva = 0xDA14290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddStageUIAssets"; using Fn = Fn_m_AddStageUIAssets; };
    ::System::Void m_AddStageUIAssets(::RPG::GameCore::StageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_ADDSTAGEUIASSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_ADDSTAGEUIASSETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTempCacheUI = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddTempCacheUI { static constexpr ::std::uintptr_t rva = 0xDA14800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTempCacheUI"; using Fn = Fn_AddTempCacheUI; };
    ::System::Void AddTempCacheUI(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_ADDTEMPCACHEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_ADDTEMPCACHEUI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveTempCacheUI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveTempCacheUI { static constexpr ::std::uintptr_t rva = 0xDA148E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTempCacheUI"; using Fn = Fn_RemoveTempCacheUI; };
    ::System::Void RemoveTempCacheUI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_REMOVETEMPCACHEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_UIASSETPRELOADGROUP_REMOVETEMPCACHEUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAssetPreload__UIAssetPreloadGroup) == 0x80, "BattleAssetPreload__UIAssetPreloadGroup size mismatch");
static_assert(offsetof(BattleAssetPreload__UIAssetPreloadGroup, CommonUICacheList) == 0x68, "BattleAssetPreload__UIAssetPreloadGroup.CommonUICacheList offset mismatch");
static_assert(offsetof(BattleAssetPreload__UIAssetPreloadGroup, BattleUICacheList) == 0x70, "BattleAssetPreload__UIAssetPreloadGroup.BattleUICacheList offset mismatch");
static_assert(offsetof(BattleAssetPreload__UIAssetPreloadGroup, m_LastStageType) == 0x78, "BattleAssetPreload__UIAssetPreloadGroup.m_LastStageType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
