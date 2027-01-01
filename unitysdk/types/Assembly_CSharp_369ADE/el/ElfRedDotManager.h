#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFREDDOTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE10E240)
#define RPG_CLIENT_ELFREDDOTMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xE10B5E0)
#define RPG_CLIENT_ELFREDDOTMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE10B850)
#define RPG_CLIENT_ELFREDDOTMANAGER_HASNEWRECIPE_OFFSET UNITYSDK_OFFSET(0xE10BAA0)
#define RPG_CLIENT_ELFREDDOTMANAGER_HASNEWEMPLOYEE_OFFSET UNITYSDK_OFFSET(0xE10C120)
#define RPG_CLIENT_ELFREDDOTMANAGER_HASNEWFACILITY_OFFSET UNITYSDK_OFFSET(0xE10C4F0)
#define RPG_CLIENT_ELFREDDOTMANAGER_HASNEWFIELD_OFFSET UNITYSDK_OFFSET(0xE10C6B0)
#define RPG_CLIENT_ELFREDDOTMANAGER_HASNEWSEEDS_OFFSET UNITYSDK_OFFSET(0xE10C870)
#define RPG_CLIENT_ELFREDDOTMANAGER_HASNEWGOODS_OFFSET UNITYSDK_OFFSET(0xE10CA30)
#define RPG_CLIENT_ELFREDDOTMANAGER_HASNEWORDERS_OFFSET UNITYSDK_OFFSET(0xE10CDB0)
#define RPG_CLIENT_ELFREDDOTMANAGER_ISCANTAKEVILLAGERREWARD_OFFSET UNITYSDK_OFFSET(0xE10D130)
#define RPG_CLIENT_ELFREDDOTMANAGER_GETHASMATUREDCROPSFARMIDS_OFFSET UNITYSDK_OFFSET(0xE10D240)
#define RPG_CLIENT_ELFREDDOTMANAGER_GETNEWUNLOCKFIELDBELONGFARMIDS_OFFSET UNITYSDK_OFFSET(0xE10D8B0)
#define RPG_CLIENT_ELFREDDOTMANAGER_MARKDIRTY_OFFSET UNITYSDK_OFFSET(0xE10E0F0)
#define RPG_CLIENT_ELFREDDOTMANAGER_ISLIGHTCONEREWARDING_OFFSET UNITYSDK_OFFSET(0xE10E130)
#define RPG_CLIENT_ELFREDDOTMANAGER_ISLIGHTCONEFINISHED_OFFSET UNITYSDK_OFFSET(0xE10E190)
#define RPG_CLIENT_ELFREDDOTMANAGER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xE10B730)
#define RPG_CLIENT_ELFREDDOTMANAGER_REMOVEHANDLERS_OFFSET UNITYSDK_OFFSET(0xE10BA20)
#define RPG_CLIENT_ELFREDDOTMANAGER_SETDIRTY_OFFSET UNITYSDK_OFFSET(0xE10E1F0)
#define RPG_CLIENT_ELFREDDOTMANAGER_TRYREFRESHALLNEWUNLOCK_OFFSET UNITYSDK_OFFSET(0xE10BC60)
#define RPG_CLIENT_ELFREDDOTMANAGER_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xE10C440)

namespace RPG::Client {
namespace offsets {
struct ElfRedDotManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66354u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllNewUnlockFields = 0x10u;
    static constexpr ::std::size_t kField_m_AllNewUnlockFacilities = 0x18u;
    static constexpr ::std::size_t kField_m_AllNewUnlockRecipes = 0x20u;
    static constexpr ::std::size_t kField_m_LightConeRewardData = 0x28u;
    static constexpr ::std::size_t kField_m_RedDotIDs = 0x30u;
    static constexpr ::std::size_t kField_m_AllNewUnlockEmployees = 0x38u;
    static constexpr ::std::size_t kField_m_AllNewUnlockSeeds = 0x40u;
    static constexpr ::std::size_t kField_m_IsDirty = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE10E240u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE10B5E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE10B850u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HasNewRecipe = 0xE10BAA0u;
    static constexpr ::std::uintptr_t kRva_HasNewEmployee = 0xE10C120u;
    static constexpr ::std::uintptr_t kRva_HasNewFacility = 0xE10C4F0u;
    static constexpr ::std::uintptr_t kRva_HasNewField = 0xE10C6B0u;
    static constexpr ::std::uintptr_t kRva_HasNewSeeds = 0xE10C870u;
    static constexpr ::std::uintptr_t kRva_HasNewGoods = 0xE10CA30u;
    static constexpr ::std::uintptr_t kRva_HasNewOrders = 0xE10CDB0u;
    static constexpr ::std::uintptr_t kRva_IsCanTakeVillagerReward = 0xE10D130u;
    static constexpr ::std::uintptr_t kRva_GetHasMaturedCropsFarmIDs = 0xE10D240u;
    static constexpr ::std::uintptr_t kRva_GetNewUnlockFieldBelongFarmIDs = 0xE10D8B0u;
    static constexpr ::std::uintptr_t kRva_MarkDirty = 0xE10E0F0u;
    static constexpr ::std::uintptr_t kRva_IsLightConeRewarding = 0xE10E130u;
    static constexpr ::std::uintptr_t kRva_IsLightConeFinished = 0xE10E190u;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers = 0xE10B730u;
    static constexpr ::std::uintptr_t kRva_m_RemoveHandlers = 0xE10BA20u;
    static constexpr ::std::uintptr_t kRva_m_SetDirty = 0xE10E1F0u;
    static constexpr ::std::uintptr_t kRva_m_TryRefreshAllNewUnlock = 0xE10BC60u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xE10C440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRedDotManager_TypeDefinitionIndex = 66354u;
#pragma pack(push, 1)
class ElfRedDotManager : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ElfFarmFieldData*>* m_AllNewUnlockFields; // 0x10
    ::Il2CppList<::RPG::Client::ElfFacilityDataItem*>* m_AllNewUnlockFacilities; // 0x18
    ::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* m_AllNewUnlockRecipes; // 0x20
    ::RPG::Client::CommonActivityLightConeRewardData* m_LightConeRewardData; // 0x28
    ::Il2CppList<::System::UInt32>* m_RedDotIDs; // 0x30
    ::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* m_AllNewUnlockEmployees; // 0x38
    ::Il2CppList<::RPG::Client::ElfFarmSeedData*>* m_AllNewUnlockSeeds; // 0x40
    ::System::Boolean m_IsDirty; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE10E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE10B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE10B850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HasNewRecipe = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNewRecipe { static constexpr ::std::uintptr_t rva = 0xE10BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewRecipe"; using Fn = Fn_HasNewRecipe; };
    ::System::Boolean HasNewRecipe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_HASNEWRECIPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_HASNEWRECIPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasNewEmployee = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNewEmployee { static constexpr ::std::uintptr_t rva = 0xE10C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewEmployee"; using Fn = Fn_HasNewEmployee; };
    ::System::Boolean HasNewEmployee(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_HASNEWEMPLOYEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_HASNEWEMPLOYEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasNewFacility = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNewFacility { static constexpr ::std::uintptr_t rva = 0xE10C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewFacility"; using Fn = Fn_HasNewFacility; };
    ::System::Boolean HasNewFacility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_HASNEWFACILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_HASNEWFACILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasNewField = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNewField { static constexpr ::std::uintptr_t rva = 0xE10C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewField"; using Fn = Fn_HasNewField; };
    ::System::Boolean HasNewField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_HASNEWFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_HASNEWFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasNewSeeds = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNewSeeds { static constexpr ::std::uintptr_t rva = 0xE10C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewSeeds"; using Fn = Fn_HasNewSeeds; };
    ::System::Boolean HasNewSeeds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_HASNEWSEEDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_HASNEWSEEDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasNewGoods = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNewGoods { static constexpr ::std::uintptr_t rva = 0xE10CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewGoods"; using Fn = Fn_HasNewGoods; };
    ::System::Boolean HasNewGoods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_HASNEWGOODS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_HASNEWGOODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasNewOrders = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNewOrders { static constexpr ::std::uintptr_t rva = 0xE10CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewOrders"; using Fn = Fn_HasNewOrders; };
    ::System::Boolean HasNewOrders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_HASNEWORDERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_HASNEWORDERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCanTakeVillagerReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCanTakeVillagerReward { static constexpr ::std::uintptr_t rva = 0xE10D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCanTakeVillagerReward"; using Fn = Fn_IsCanTakeVillagerReward; };
    ::System::Boolean IsCanTakeVillagerReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_ISCANTAKEVILLAGERREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_ISCANTAKEVILLAGERREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHasMaturedCropsFarmIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHasMaturedCropsFarmIDs { static constexpr ::std::uintptr_t rva = 0xE10D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHasMaturedCropsFarmIDs"; using Fn = Fn_GetHasMaturedCropsFarmIDs; };
    ::Il2CppList<::System::UInt32>* GetHasMaturedCropsFarmIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_GETHASMATUREDCROPSFARMIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_GETHASMATUREDCROPSFARMIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNewUnlockFieldBelongFarmIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewUnlockFieldBelongFarmIDs { static constexpr ::std::uintptr_t rva = 0xE10D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewUnlockFieldBelongFarmIDs"; using Fn = Fn_GetNewUnlockFieldBelongFarmIDs; };
    ::Il2CppList<::System::UInt32>* GetNewUnlockFieldBelongFarmIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_GETNEWUNLOCKFIELDBELONGFARMIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_GETNEWUNLOCKFIELDBELONGFARMIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkDirty { static constexpr ::std::uintptr_t rva = 0xE10E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkDirty"; using Fn = Fn_MarkDirty; };
    ::System::Void MarkDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_MARKDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_MARKDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLightConeRewarding = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLightConeRewarding { static constexpr ::std::uintptr_t rva = 0xE10E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLightConeRewarding"; using Fn = Fn_IsLightConeRewarding; };
    ::System::Boolean IsLightConeRewarding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_ISLIGHTCONEREWARDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_ISLIGHTCONEREWARDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLightConeFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLightConeFinished { static constexpr ::std::uintptr_t rva = 0xE10E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLightConeFinished"; using Fn = Fn_IsLightConeFinished; };
    ::System::Boolean IsLightConeFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_ISLIGHTCONEFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_ISLIGHTCONEFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddHandlers { static constexpr ::std::uintptr_t rva = 0xE10B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddHandlers"; using Fn = Fn_m_AddHandlers; };
    ::System::Void m_AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveHandlers { static constexpr ::std::uintptr_t rva = 0xE10BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveHandlers"; using Fn = Fn_m_RemoveHandlers; };
    ::System::Void m_RemoveHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_REMOVEHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_REMOVEHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetDirty = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SetDirty { static constexpr ::std::uintptr_t rva = 0xE10E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetDirty"; using Fn = Fn_m_SetDirty; };
    ::System::Void m_SetDirty(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_SETDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_SETDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryRefreshAllNewUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRefreshAllNewUnlock { static constexpr ::std::uintptr_t rva = 0xE10BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRefreshAllNewUnlock"; using Fn = Fn_m_TryRefreshAllNewUnlock; };
    ::System::Void m_TryRefreshAllNewUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_TRYREFRESHALLNEWUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_TRYREFRESHALLNEWUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::ElfRestaurantModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xE10C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    ::RPG::Client::ElfRestaurantModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREDDOTMANAGER_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREDDOTMANAGER_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRedDotManager) == 0x50, "ElfRedDotManager size mismatch");
static_assert(offsetof(ElfRedDotManager, m_AllNewUnlockFields) == 0x10, "ElfRedDotManager.m_AllNewUnlockFields offset mismatch");
static_assert(offsetof(ElfRedDotManager, m_AllNewUnlockFacilities) == 0x18, "ElfRedDotManager.m_AllNewUnlockFacilities offset mismatch");
static_assert(offsetof(ElfRedDotManager, m_AllNewUnlockRecipes) == 0x20, "ElfRedDotManager.m_AllNewUnlockRecipes offset mismatch");
static_assert(offsetof(ElfRedDotManager, m_LightConeRewardData) == 0x28, "ElfRedDotManager.m_LightConeRewardData offset mismatch");
static_assert(offsetof(ElfRedDotManager, m_RedDotIDs) == 0x30, "ElfRedDotManager.m_RedDotIDs offset mismatch");
static_assert(offsetof(ElfRedDotManager, m_AllNewUnlockEmployees) == 0x38, "ElfRedDotManager.m_AllNewUnlockEmployees offset mismatch");
static_assert(offsetof(ElfRedDotManager, m_AllNewUnlockSeeds) == 0x40, "ElfRedDotManager.m_AllNewUnlockSeeds offset mismatch");
static_assert(offsetof(ElfRedDotManager, m_IsDirty) == 0x48, "ElfRedDotManager.m_IsDirty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
