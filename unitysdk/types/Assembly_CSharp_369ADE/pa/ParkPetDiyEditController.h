#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetDiyEditControllerBase.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEED0ED0)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_REFRESH_OFFSET UNITYSDK_OFFSET(0xEED2C30)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_SWITCHDIYAREA_OFFSET UNITYSDK_OFFSET(0xEED2750)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_GETCURPLACEDPETDIYDATALIST_OFFSET UNITYSDK_OFFSET(0xEED4300)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_ENTEREDITMODE_OFFSET UNITYSDK_OFFSET(0xEED4340)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_EXITEDITMODE_OFFSET UNITYSDK_OFFSET(0xEED4420)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_CONFIRMDIY_OFFSET UNITYSDK_OFFSET(0xEED4500)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_ISFULL_OFFSET UNITYSDK_OFFSET(0xEED4D80)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xEED4E90)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_TRYPLACEPET_OFFSET UNITYSDK_OFFSET(0xEED4EE0)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_TRYREMOVEPET_OFFSET UNITYSDK_OFFSET(0xEED57F0)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_CLEAR_OFFSET UNITYSDK_OFFSET(0xEED59F0)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_CLEARLOSTPET_OFFSET UNITYSDK_OFFSET(0xEED3140)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_REMOVEENTITYOFEMPTYSLOT_OFFSET UNITYSDK_OFFSET(0xEED33C0)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_REMOVEPETFROMOTHERAREAS_OFFSET UNITYSDK_OFFSET(0xEED5300)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_REFRESHPETSTATUS_OFFSET UNITYSDK_OFFSET(0xEED3CF0)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_SENDPETPARKDIYCSREQ_OFFSET UNITYSDK_OFFSET(0xEED46E0)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_ISDIRTY_OFFSET UNITYSDK_OFFSET(0xEED4570)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_MARKSYNCED_OFFSET UNITYSDK_OFFSET(0xEED4C90)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_GETPLACEDPETDIYDATALIST_OFFSET UNITYSDK_OFFSET(0xEED3650)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_SPAWNPET_OFFSET UNITYSDK_OFFSET(0xEED5560)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_INITALLPETENTITY_OFFSET UNITYSDK_OFFSET(0xEED4190)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_DESTROYALLENTITY_OFFSET UNITYSDK_OFFSET(0xEED3FE0)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_REMOVEPETENTITY_OFFSET UNITYSDK_OFFSET(0xEED5900)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_GET_MAXPLACEDCOUNT_OFFSET UNITYSDK_OFFSET(0xEED60F0)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_GET_CURPLACEDCOUNT_OFFSET UNITYSDK_OFFSET(0xEED4DE0)
#define RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_GET_AREANAME_OFFSET UNITYSDK_OFFSET(0xEED6140)

namespace RPG::Client::PetDiy {
namespace offsets {
struct ParkPetDiyEditController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77871u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OccupiedPetIdentifierSet = 0x20u;
    static constexpr ::std::size_t kField_m_CurAreaInfo = 0x28u;
    static constexpr ::std::size_t kField_m_Owner = 0x30u;
    static constexpr ::std::size_t kField_m_PlacedPetDiyDataList = 0x38u;
    static constexpr ::std::size_t kField_m_SyncedPetDiyDataList = 0x40u;
    static constexpr ::std::size_t kField_m_SyncedPetDiyDataListByAreaID = 0x48u;
    static constexpr ::std::size_t kField_m_PlacedPetEntityDict = 0x50u;
    static constexpr ::std::size_t kField_m_EmptySlotIDList = 0x58u;
    static constexpr ::std::size_t kField_m_PlacedPetDiyDataListByAreaID = 0x60u;
    static constexpr ::std::size_t kField_m_IsInEditMode = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEED0ED0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xEED2C30u;
    static constexpr ::std::uintptr_t kRva_SwitchDiyArea = 0xEED2750u;
    static constexpr ::std::uintptr_t kRva_GetCurPlacedPetDiyDataList = 0xEED4300u;
    static constexpr ::std::uintptr_t kRva_EnterEditMode = 0xEED4340u;
    static constexpr ::std::uintptr_t kRva_ExitEditMode = 0xEED4420u;
    static constexpr ::std::uintptr_t kRva_ConfirmDiy = 0xEED4500u;
    static constexpr ::std::uintptr_t kRva_IsFull = 0xEED4D80u;
    static constexpr ::std::uintptr_t kRva_IsEmpty = 0xEED4E90u;
    static constexpr ::std::uintptr_t kRva_TryPlacePet = 0xEED4EE0u;
    static constexpr ::std::uintptr_t kRva_TryRemovePet = 0xEED57F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEED59F0u;
    static constexpr ::std::uintptr_t kRva_m_ClearLostPet = 0xEED3140u;
    static constexpr ::std::uintptr_t kRva_m_RemoveEntityOfEmptySlot = 0xEED33C0u;
    static constexpr ::std::uintptr_t kRva_m_RemovePetFromOtherAreas = 0xEED5300u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPetStatus = 0xEED3CF0u;
    static constexpr ::std::uintptr_t kRva_m_SendPetParkDiyCsReq = 0xEED46E0u;
    static constexpr ::std::uintptr_t kRva_m_IsDirty = 0xEED4570u;
    static constexpr ::std::uintptr_t kRva_m_MarkSynced = 0xEED4C90u;
    static constexpr ::std::uintptr_t kRva_GetPlacedPetDiyDataList = 0xEED3650u;
    static constexpr ::std::uintptr_t kRva_m_SpawnPet = 0xEED5560u;
    static constexpr ::std::uintptr_t kRva_m_InitAllPetEntity = 0xEED4190u;
    static constexpr ::std::uintptr_t kRva_m_DestroyAllEntity = 0xEED3FE0u;
    static constexpr ::std::uintptr_t kRva_m_RemovePetEntity = 0xEED5900u;
    static constexpr ::std::uintptr_t kRva_get_MaxPlacedCount = 0xEED60F0u;
    static constexpr ::std::uintptr_t kRva_get_CurPlacedCount = 0xEED4DE0u;
    static constexpr ::std::uintptr_t kRva_get_AreaName = 0xEED6140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkPetDiyEditController_TypeDefinitionIndex = 77871u;
#pragma pack(push, 1)
class ParkPetDiyEditController : public ::RPG::Client::PetDiy::PetDiyEditControllerBase {
public:
    ::Il2CppObject* m_OccupiedPetIdentifierSet; // 0x20
    ::RPG::Client::PetDiy::PetDiyAreaInfo* m_CurAreaInfo; // 0x28
    ::RPG::Client::PetDiy::ParkPetDiyController* m_Owner; // 0x30
    ::Il2CppList<::RPG::Client::PetDiy::PetDiyData*>* m_PlacedPetDiyDataList; // 0x38
    ::Il2CppList<::RPG::Client::PetDiy::PetDiyData*>* m_SyncedPetDiyDataList; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::PetDiy::PetDiyData*>*>* m_SyncedPetDiyDataListByAreaID; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameEntity*>* m_PlacedPetEntityDict; // 0x50
    ::Il2CppList<::System::UInt32>* m_EmptySlotIDList; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::PetDiy::PetDiyData*>*>* m_PlacedPetDiyDataListByAreaID; // 0x60
    ::System::Boolean m_IsInEditMode; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PetDiy::PetDiyAreaInfo*, ::RPG::Client::PetDiy::ParkPetDiyController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEED0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PetDiy::PetDiyAreaInfo* a1, ::RPG::Client::PetDiy::ParkPetDiyController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetDiy::PetDiyAreaInfo*, ::RPG::Client::PetDiy::ParkPetDiyController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xEED2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchDiyArea = ::System::Void (*)(void*, ::RPG::Client::PetDiy::PetDiyAreaInfo*, const ::MethodInfo*);
    struct Hook_SwitchDiyArea { static constexpr ::std::uintptr_t rva = 0xEED2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchDiyArea"; using Fn = Fn_SwitchDiyArea; };
    ::System::Void SwitchDiyArea(::RPG::Client::PetDiy::PetDiyAreaInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_SWITCHDIYAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetDiy::PetDiyAreaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_SWITCHDIYAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurPlacedPetDiyDataList = ::Il2CppList<::RPG::Client::PetDiy::PetDiyData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurPlacedPetDiyDataList { static constexpr ::std::uintptr_t rva = 0xEED4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurPlacedPetDiyDataList"; using Fn = Fn_GetCurPlacedPetDiyDataList; };
    ::Il2CppList<::RPG::Client::PetDiy::PetDiyData*>* GetCurPlacedPetDiyDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_GETCURPLACEDPETDIYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PetDiy::PetDiyData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_GETCURPLACEDPETDIYDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterEditMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterEditMode { static constexpr ::std::uintptr_t rva = 0xEED4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterEditMode"; using Fn = Fn_EnterEditMode; };
    ::System::Void EnterEditMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_ENTEREDITMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_ENTEREDITMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitEditMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitEditMode { static constexpr ::std::uintptr_t rva = 0xEED4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitEditMode"; using Fn = Fn_ExitEditMode; };
    ::System::Void ExitEditMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_EXITEDITMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_EXITEDITMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmDiy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmDiy { static constexpr ::std::uintptr_t rva = 0xEED4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmDiy"; using Fn = Fn_ConfirmDiy; };
    ::System::Void ConfirmDiy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_CONFIRMDIY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_CONFIRMDIY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFull { static constexpr ::std::uintptr_t rva = 0xEED4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFull"; using Fn = Fn_IsFull; };
    ::System::Boolean IsFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_ISFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_ISFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEmpty { static constexpr ::std::uintptr_t rva = 0xEED4E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmpty"; using Fn = Fn_IsEmpty; };
    ::System::Boolean IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryPlacePet = ::System::Boolean (*)(void*, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*);
    struct Hook_TryPlacePet { static constexpr ::std::uintptr_t rva = 0xEED4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPlacePet"; using Fn = Fn_TryPlacePet; };
    ::System::Boolean TryPlacePet(::RPG::Client::PetDiy::PetDiyData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_TRYPLACEPET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_TRYPLACEPET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryRemovePet = ::System::Boolean (*)(void*, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*);
    struct Hook_TryRemovePet { static constexpr ::std::uintptr_t rva = 0xEED57F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRemovePet"; using Fn = Fn_TryRemovePet; };
    ::System::Boolean TryRemovePet(::RPG::Client::PetDiy::PetDiyData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_TRYREMOVEPET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_TRYREMOVEPET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEED59F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Boolean Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_CLEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_CLEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearLostPet = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PetDiy::PetDiyData*>*, const ::MethodInfo*);
    struct Hook_m_ClearLostPet { static constexpr ::std::uintptr_t rva = 0xEED3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearLostPet"; using Fn = Fn_m_ClearLostPet; };
    ::System::Void m_ClearLostPet(::Il2CppList<::RPG::Client::PetDiy::PetDiyData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_CLEARLOSTPET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PetDiy::PetDiyData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_CLEARLOSTPET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveEntityOfEmptySlot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveEntityOfEmptySlot { static constexpr ::std::uintptr_t rva = 0xEED33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveEntityOfEmptySlot"; using Fn = Fn_m_RemoveEntityOfEmptySlot; };
    ::System::Void m_RemoveEntityOfEmptySlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_REMOVEENTITYOFEMPTYSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_REMOVEENTITYOFEMPTYSLOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemovePetFromOtherAreas = ::System::Void (*)(void*, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*);
    struct Hook_m_RemovePetFromOtherAreas { static constexpr ::std::uintptr_t rva = 0xEED5300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemovePetFromOtherAreas"; using Fn = Fn_m_RemovePetFromOtherAreas; };
    ::System::Void m_RemovePetFromOtherAreas(::RPG::Client::PetDiy::PetDiyData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_REMOVEPETFROMOTHERAREAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_REMOVEPETFROMOTHERAREAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshPetStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshPetStatus { static constexpr ::std::uintptr_t rva = 0xEED3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPetStatus"; using Fn = Fn_m_RefreshPetStatus; };
    ::System::Void m_RefreshPetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_REFRESHPETSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_REFRESHPETSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendPetParkDiyCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendPetParkDiyCsReq { static constexpr ::std::uintptr_t rva = 0xEED46E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendPetParkDiyCsReq"; using Fn = Fn_m_SendPetParkDiyCsReq; };
    ::System::Void m_SendPetParkDiyCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_SENDPETPARKDIYCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_SENDPETPARKDIYCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsDirty { static constexpr ::std::uintptr_t rva = 0xEED4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsDirty"; using Fn = Fn_m_IsDirty; };
    ::System::Boolean m_IsDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_ISDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_ISDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MarkSynced = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MarkSynced { static constexpr ::std::uintptr_t rva = 0xEED4C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MarkSynced"; using Fn = Fn_m_MarkSynced; };
    ::System::Void m_MarkSynced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_MARKSYNCED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_MARKSYNCED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPlacedPetDiyDataList = ::Il2CppList<::RPG::Client::PetDiy::PetDiyData*>* (*)(void*, ::RPG::Client::PetDiy::PetDiyAreaInfo*, const ::MethodInfo*);
    struct Hook_GetPlacedPetDiyDataList { static constexpr ::std::uintptr_t rva = 0xEED3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlacedPetDiyDataList"; using Fn = Fn_GetPlacedPetDiyDataList; };
    ::Il2CppList<::RPG::Client::PetDiy::PetDiyData*>* GetPlacedPetDiyDataList(::RPG::Client::PetDiy::PetDiyAreaInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_GETPLACEDPETDIYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PetDiy::PetDiyData*>* (*)(void*, ::RPG::Client::PetDiy::PetDiyAreaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_GETPLACEDPETDIYDATALIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SpawnPet = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::RPG::Client::PetDiy::PetDiyData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SpawnPet { static constexpr ::std::uintptr_t rva = 0xEED5560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SpawnPet"; using Fn = Fn_m_SpawnPet; };
    ::RPG::GameCore::GameEntity* m_SpawnPet(::System::UInt32 a1, ::RPG::Client::PetDiy::PetDiyData* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_SPAWNPET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::RPG::Client::PetDiy::PetDiyData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_SPAWNPET_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_InitAllPetEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllPetEntity { static constexpr ::std::uintptr_t rva = 0xEED4190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllPetEntity"; using Fn = Fn_m_InitAllPetEntity; };
    ::System::Void m_InitAllPetEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_INITALLPETENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_INITALLPETENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DestroyAllEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestroyAllEntity { static constexpr ::std::uintptr_t rva = 0xEED3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyAllEntity"; using Fn = Fn_m_DestroyAllEntity; };
    ::System::Void m_DestroyAllEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_DESTROYALLENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_DESTROYALLENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemovePetEntity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RemovePetEntity { static constexpr ::std::uintptr_t rva = 0xEED5900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemovePetEntity"; using Fn = Fn_m_RemovePetEntity; };
    ::System::Void m_RemovePetEntity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_REMOVEPETENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_REMOVEPETENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxPlacedCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPlacedCount { static constexpr ::std::uintptr_t rva = 0xEED60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPlacedCount"; using Fn = Fn_get_MaxPlacedCount; };
    ::System::UInt32 get_MaxPlacedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_GET_MAXPLACEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_GET_MAXPLACEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurPlacedCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPlacedCount { static constexpr ::std::uintptr_t rva = 0xEED4DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPlacedCount"; using Fn = Fn_get_CurPlacedCount; };
    ::System::Int32 get_CurPlacedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_GET_CURPLACEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_GET_CURPLACEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaName { static constexpr ::std::uintptr_t rva = 0xEED6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaName"; using Fn = Fn_get_AreaName; };
    ::RPG::Client::TextID get_AreaName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_GET_AREANAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYEDITCONTROLLER_GET_AREANAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkPetDiyEditController) == 0x70, "ParkPetDiyEditController size mismatch");
static_assert(offsetof(ParkPetDiyEditController, m_OccupiedPetIdentifierSet) == 0x20, "ParkPetDiyEditController.m_OccupiedPetIdentifierSet offset mismatch");
static_assert(offsetof(ParkPetDiyEditController, m_CurAreaInfo) == 0x28, "ParkPetDiyEditController.m_CurAreaInfo offset mismatch");
static_assert(offsetof(ParkPetDiyEditController, m_Owner) == 0x30, "ParkPetDiyEditController.m_Owner offset mismatch");
static_assert(offsetof(ParkPetDiyEditController, m_PlacedPetDiyDataList) == 0x38, "ParkPetDiyEditController.m_PlacedPetDiyDataList offset mismatch");
static_assert(offsetof(ParkPetDiyEditController, m_SyncedPetDiyDataList) == 0x40, "ParkPetDiyEditController.m_SyncedPetDiyDataList offset mismatch");
static_assert(offsetof(ParkPetDiyEditController, m_SyncedPetDiyDataListByAreaID) == 0x48, "ParkPetDiyEditController.m_SyncedPetDiyDataListByAreaID offset mismatch");
static_assert(offsetof(ParkPetDiyEditController, m_PlacedPetEntityDict) == 0x50, "ParkPetDiyEditController.m_PlacedPetEntityDict offset mismatch");
static_assert(offsetof(ParkPetDiyEditController, m_EmptySlotIDList) == 0x58, "ParkPetDiyEditController.m_EmptySlotIDList offset mismatch");
static_assert(offsetof(ParkPetDiyEditController, m_PlacedPetDiyDataListByAreaID) == 0x60, "ParkPetDiyEditController.m_PlacedPetDiyDataListByAreaID offset mismatch");
static_assert(offsetof(ParkPetDiyEditController, m_IsInEditMode) == 0x68, "ParkPetDiyEditController.m_IsInEditMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetDiy
