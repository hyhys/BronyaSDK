#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE3EF0B0)
#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE412B50)
#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEUNLOCKEXPERT_OFFSET UNITYSDK_OFFSET(0xE413190)
#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEITEMUPDATE_OFFSET UNITYSDK_OFFSET(0xE413220)
#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLECOINUPDATE_OFFSET UNITYSDK_OFFSET(0xE414030)
#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEEXPANDLEVELUPDATE_OFFSET UNITYSDK_OFFSET(0xE4141A0)
#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEEXPUPDATE_OFFSET UNITYSDK_OFFSET(0xE414390)
#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEROLEUPDATE_OFFSET UNITYSDK_OFFSET(0xE4143E0)
#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEUPDATESHOP_OFFSET UNITYSDK_OFFSET(0xE4148B0)
#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLESPOTLIGHTREFRESHCNTUPDATE_OFFSET UNITYSDK_OFFSET(0xE4149F0)
#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEORBUPDATE_OFFSET UNITYSDK_OFFSET(0xE414B30)
#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEPRESENTUPDATE_OFFSET UNITYSDK_OFFSET(0xE414DB0)
#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEFORGEADD_OFFSET UNITYSDK_OFFSET(0xE415060)
#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_COPYFROM_OFFSET UNITYSDK_OFFSET(0xE415150)
#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_ADDFROM_OFFSET UNITYSDK_OFFSET(0xE415760)
#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_RESET_OFFSET UNITYSDK_OFFSET(0xE415510)
#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_CHECKHASBOUNUS_OFFSET UNITYSDK_OFFSET(0xE415B20)
#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xE412F60)
#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_POPUPEXPERTROLE_OFFSET UNITYSDK_OFFSET(0xE415C20)
#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_GET_HASBONUS_OFFSET UNITYSDK_OFFSET(0xE415DE0)

namespace RPG::Client {
namespace offsets {
struct GridFightBonusResultData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67079u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockExpertRoleList = 0x10u;
    static constexpr ::std::size_t kField_EquipItemList = 0x18u;
    static constexpr ::std::size_t kField_RoleItemList = 0x20u;
    static constexpr ::std::size_t kField_AddEquipItemList = 0x28u;
    static constexpr ::std::size_t kField_ForgeItemList = 0x30u;
    static constexpr ::std::size_t kField_ConsumableItemList = 0x38u;
    static constexpr ::std::size_t kField_PresentList = 0x40u;
    static constexpr ::std::size_t kField_UnlockedExpertRoleIDList = 0x48u;
    static constexpr ::std::size_t kField_OrbList = 0x50u;
    static constexpr ::std::size_t kField_NonExpertRoleList = 0x58u;
    static constexpr ::std::size_t kField_Exp = 0x60u;
    static constexpr ::std::size_t kField_LevelAdd = 0x64u;
    static constexpr ::std::size_t kField_SpotLightReplaceCntAdd = 0x68u;
    static constexpr ::std::size_t kField_FreeRefresh = 0x6Cu;
    static constexpr ::std::size_t kField_ExpAdd = 0x70u;
    static constexpr ::std::size_t kField_Coin = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3EF0B0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE412B50u;
    static constexpr ::std::uintptr_t kRva_HandleUnlockExpert = 0xE413190u;
    static constexpr ::std::uintptr_t kRva_HandleItemUpdate = 0xE413220u;
    static constexpr ::std::uintptr_t kRva_HandleCoinUpdate = 0xE414030u;
    static constexpr ::std::uintptr_t kRva_HandleExpAndLevelUpdate = 0xE4141A0u;
    static constexpr ::std::uintptr_t kRva_HandleExpUpdate = 0xE414390u;
    static constexpr ::std::uintptr_t kRva_HandleRoleUpdate = 0xE4143E0u;
    static constexpr ::std::uintptr_t kRva_HandleUpdateShop = 0xE4148B0u;
    static constexpr ::std::uintptr_t kRva_HandleSpotLightRefreshCntUpdate = 0xE4149F0u;
    static constexpr ::std::uintptr_t kRva_HandleOrbUpdate = 0xE414B30u;
    static constexpr ::std::uintptr_t kRva_HandlePresentUpdate = 0xE414DB0u;
    static constexpr ::std::uintptr_t kRva_HandleForgeAdd = 0xE415060u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0xE415150u;
    static constexpr ::std::uintptr_t kRva_AddFrom = 0xE415760u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE415510u;
    static constexpr ::std::uintptr_t kRva_m_CheckHasBounus = 0xE415B20u;
    static constexpr ::std::uintptr_t kRva_m_HandleUpdate = 0xE412F60u;
    static constexpr ::std::uintptr_t kRva_PopupExpertRole = 0xE415C20u;
    static constexpr ::std::uintptr_t kRva_get_HasBonus = 0xE415DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonusResultData_TypeDefinitionIndex = 67079u;
#pragma pack(push, 1)
class GridFightBonusResultData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightBonusResultData__u_u_c;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::GridFightBonusResultData__u_u_c_u_DisplayClass6_0;
    ::Il2CppList<::RPG::Client::GridFightRole*>* UnlockExpertRoleList; // 0x10
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* EquipItemList; // 0x18
    ::Il2CppList<::RPG::Client::GridFightRole*>* RoleItemList; // 0x20
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* AddEquipItemList; // 0x28
    ::Il2CppList<::RPG::Client::GridFightForgeItemData*>* ForgeItemList; // 0x30
    ::Il2CppList<::RPG::Client::GridFightBonusConsumableItemData*>* ConsumableItemList; // 0x38
    ::Il2CppList<::RPG::Client::GridFightPresentEntity*>* PresentList; // 0x40
    ::Il2CppList<::System::UInt32>* UnlockedExpertRoleIDList; // 0x48
    ::Il2CppList<::RPG::Client::GridFightOrbEntityData*>* OrbList; // 0x50
    ::Il2CppList<::RPG::Client::GridFightRole*>* NonExpertRoleList; // 0x58
    ::System::UInt32 Exp; // 0x60
    ::System::Int32 LevelAdd; // 0x64
    ::System::Int32 SpotLightReplaceCntAdd; // 0x68
    ::System::Int32 FreeRefresh; // 0x6C
    ::System::Int32 ExpAdd; // 0x70
    ::System::Int32 Coin; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3EF0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::ABPLALCHNFA*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE412B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::ABPLALCHNFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABPLALCHNFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleUnlockExpert = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HandleUnlockExpert { static constexpr ::std::uintptr_t rva = 0xE413190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleUnlockExpert"; using Fn = Fn_HandleUnlockExpert; };
    ::System::Void HandleUnlockExpert(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEUNLOCKEXPERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEUNLOCKEXPERT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleItemUpdate = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_HandleItemUpdate { static constexpr ::std::uintptr_t rva = 0xE413220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleItemUpdate"; using Fn = Fn_HandleItemUpdate; };
    ::System::Void HandleItemUpdate(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEITEMUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEITEMUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleCoinUpdate = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HandleCoinUpdate { static constexpr ::std::uintptr_t rva = 0xE414030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleCoinUpdate"; using Fn = Fn_HandleCoinUpdate; };
    ::System::Void HandleCoinUpdate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLECOINUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLECOINUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleExpAndLevelUpdate = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HandleExpAndLevelUpdate { static constexpr ::std::uintptr_t rva = 0xE4141A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleExpAndLevelUpdate"; using Fn = Fn_HandleExpAndLevelUpdate; };
    ::System::Void HandleExpAndLevelUpdate(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEEXPANDLEVELUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEEXPANDLEVELUPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HandleExpUpdate = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HandleExpUpdate { static constexpr ::std::uintptr_t rva = 0xE414390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleExpUpdate"; using Fn = Fn_HandleExpUpdate; };
    ::System::Void HandleExpUpdate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEEXPUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEEXPUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleRoleUpdate = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_HandleRoleUpdate { static constexpr ::std::uintptr_t rva = 0xE4143E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleRoleUpdate"; using Fn = Fn_HandleRoleUpdate; };
    ::System::Void HandleRoleUpdate(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEROLEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEROLEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleUpdateShop = ::System::Void (*)(void*, ::HONNGJEMGGH*, const ::MethodInfo*);
    struct Hook_HandleUpdateShop { static constexpr ::std::uintptr_t rva = 0xE4148B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleUpdateShop"; using Fn = Fn_HandleUpdateShop; };
    ::System::Void HandleUpdateShop(::HONNGJEMGGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEUPDATESHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HONNGJEMGGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEUPDATESHOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleSpotLightRefreshCntUpdate = ::System::Void (*)(void*, ::EMOGKOKPCAC*, const ::MethodInfo*);
    struct Hook_HandleSpotLightRefreshCntUpdate { static constexpr ::std::uintptr_t rva = 0xE4149F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleSpotLightRefreshCntUpdate"; using Fn = Fn_HandleSpotLightRefreshCntUpdate; };
    ::System::Void HandleSpotLightRefreshCntUpdate(::EMOGKOKPCAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLESPOTLIGHTREFRESHCNTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EMOGKOKPCAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLESPOTLIGHTREFRESHCNTUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleOrbUpdate = ::System::Void (*)(void*, ::MMEDLCAENAL*, const ::MethodInfo*);
    struct Hook_HandleOrbUpdate { static constexpr ::std::uintptr_t rva = 0xE414B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleOrbUpdate"; using Fn = Fn_HandleOrbUpdate; };
    ::System::Void HandleOrbUpdate(::MMEDLCAENAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEORBUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMEDLCAENAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEORBUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandlePresentUpdate = ::System::Void (*)(void*, ::PFBCBNMKFAK*, const ::MethodInfo*);
    struct Hook_HandlePresentUpdate { static constexpr ::std::uintptr_t rva = 0xE414DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandlePresentUpdate"; using Fn = Fn_HandlePresentUpdate; };
    ::System::Void HandlePresentUpdate(::PFBCBNMKFAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEPRESENTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFBCBNMKFAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEPRESENTUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleForgeAdd = ::System::Void (*)(void*, ::DDAMEHEPOBD*, const ::MethodInfo*);
    struct Hook_HandleForgeAdd { static constexpr ::std::uintptr_t rva = 0xE415060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleForgeAdd"; using Fn = Fn_HandleForgeAdd; };
    ::System::Void HandleForgeAdd(::DDAMEHEPOBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEFORGEADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDAMEHEPOBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEFORGEADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0xE415150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::RPG::Client::GridFightBonusResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddFrom = ::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*);
    struct Hook_AddFrom { static constexpr ::std::uintptr_t rva = 0xE415760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFrom"; using Fn = Fn_AddFrom; };
    ::System::Void AddFrom(::RPG::Client::GridFightBonusResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_ADDFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_ADDFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE415510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckHasBounus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckHasBounus { static constexpr ::std::uintptr_t rva = 0xE415B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckHasBounus"; using Fn = Fn_m_CheckHasBounus; };
    ::System::Boolean m_CheckHasBounus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_CHECKHASBOUNUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_CHECKHASBOUNUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleUpdate = ::System::Void (*)(void*, ::KFNCAIHIHCM*, const ::MethodInfo*);
    struct Hook_m_HandleUpdate { static constexpr ::std::uintptr_t rva = 0xE412F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleUpdate"; using Fn = Fn_m_HandleUpdate; };
    ::System::Void m_HandleUpdate(::KFNCAIHIHCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFNCAIHIHCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_HANDLEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopupExpertRole = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_PopupExpertRole { static constexpr ::std::uintptr_t rva = 0xE415C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopupExpertRole"; using Fn = Fn_PopupExpertRole; };
    ::RPG::Client::GridFightRole* PopupExpertRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_POPUPEXPERTROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_POPUPEXPERTROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasBonus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBonus { static constexpr ::std::uintptr_t rva = 0xE415DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBonus"; using Fn = Fn_get_HasBonus; };
    ::System::Boolean get_HasBonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_GET_HASBONUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_GET_HASBONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonusResultData) == 0x78, "GridFightBonusResultData size mismatch");
static_assert(offsetof(GridFightBonusResultData, UnlockExpertRoleList) == 0x10, "GridFightBonusResultData.UnlockExpertRoleList offset mismatch");
static_assert(offsetof(GridFightBonusResultData, EquipItemList) == 0x18, "GridFightBonusResultData.EquipItemList offset mismatch");
static_assert(offsetof(GridFightBonusResultData, RoleItemList) == 0x20, "GridFightBonusResultData.RoleItemList offset mismatch");
static_assert(offsetof(GridFightBonusResultData, AddEquipItemList) == 0x28, "GridFightBonusResultData.AddEquipItemList offset mismatch");
static_assert(offsetof(GridFightBonusResultData, ForgeItemList) == 0x30, "GridFightBonusResultData.ForgeItemList offset mismatch");
static_assert(offsetof(GridFightBonusResultData, ConsumableItemList) == 0x38, "GridFightBonusResultData.ConsumableItemList offset mismatch");
static_assert(offsetof(GridFightBonusResultData, PresentList) == 0x40, "GridFightBonusResultData.PresentList offset mismatch");
static_assert(offsetof(GridFightBonusResultData, UnlockedExpertRoleIDList) == 0x48, "GridFightBonusResultData.UnlockedExpertRoleIDList offset mismatch");
static_assert(offsetof(GridFightBonusResultData, OrbList) == 0x50, "GridFightBonusResultData.OrbList offset mismatch");
static_assert(offsetof(GridFightBonusResultData, NonExpertRoleList) == 0x58, "GridFightBonusResultData.NonExpertRoleList offset mismatch");
static_assert(offsetof(GridFightBonusResultData, Exp) == 0x60, "GridFightBonusResultData.Exp offset mismatch");
static_assert(offsetof(GridFightBonusResultData, LevelAdd) == 0x64, "GridFightBonusResultData.LevelAdd offset mismatch");
static_assert(offsetof(GridFightBonusResultData, SpotLightReplaceCntAdd) == 0x68, "GridFightBonusResultData.SpotLightReplaceCntAdd offset mismatch");
static_assert(offsetof(GridFightBonusResultData, FreeRefresh) == 0x6C, "GridFightBonusResultData.FreeRefresh offset mismatch");
static_assert(offsetof(GridFightBonusResultData, ExpAdd) == 0x70, "GridFightBonusResultData.ExpAdd offset mismatch");
static_assert(offsetof(GridFightBonusResultData, Coin) == 0x74, "GridFightBonusResultData.Coin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
