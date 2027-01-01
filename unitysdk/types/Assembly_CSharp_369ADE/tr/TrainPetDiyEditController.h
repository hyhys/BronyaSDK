#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetDiyEditControllerBase.h"

#define RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEEDA920)
#define RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_CONFIRMDIY_OFFSET UNITYSDK_OFFSET(0xEEDAC70)
#define RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_SETSELECTEDSLOT_OFFSET UNITYSDK_OFFSET(0xEEDB7C0)
#define RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_GETPETSLOTINFOLIST_OFFSET UNITYSDK_OFFSET(0xEEDBA80)
#define RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_TRYPLACEPET_OFFSET UNITYSDK_OFFSET(0xEEDBE80)
#define RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_TRYREMOVEPET_OFFSET UNITYSDK_OFFSET(0xEEDC520)
#define RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_CLEAR_OFFSET UNITYSDK_OFFSET(0xEEDC680)
#define RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_HIGHLIGHTSLOT_OFFSET UNITYSDK_OFFSET(0xEEDCB50)
#define RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_CANCELHIGHLIGHTSLOT_OFFSET UNITYSDK_OFFSET(0xEEDCC10)
#define RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_GETPETDIYCAMERACONTROLLER_OFFSET UNITYSDK_OFFSET(0xEEDCCE0)
#define RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_ISCURSLOTHASPET_OFFSET UNITYSDK_OFFSET(0xEEDCD60)
#define RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_SENDTRAINPETDIYCSREQ_OFFSET UNITYSDK_OFFSET(0xEEDB1C0)
#define RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_ISDIRTY_OFFSET UNITYSDK_OFFSET(0xEEDACE0)
#define RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_REFRESHPETSTATUS_OFFSET UNITYSDK_OFFSET(0xEEDB810)
#define RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_SETSLOT_OFFSET UNITYSDK_OFFSET(0xEEDC2E0)
#define RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_FINDSLOTINFOBYSLOTID_OFFSET UNITYSDK_OFFSET(0xEEDCDC0)
#define RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_FINDSLOTINFOBYPET_OFFSET UNITYSDK_OFFSET(0xEEDC170)
#define RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_GET_MAXPLACEDCOUNT_OFFSET UNITYSDK_OFFSET(0xEEDBE30)
#define RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_GET_CURPLACEDCOUNT_OFFSET UNITYSDK_OFFSET(0xEEDCA10)

namespace RPG::Client::PetDiy {
namespace offsets {
struct TrainPetDiyEditController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77883u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiyGameModule = 0x20u;
    static constexpr ::std::size_t kField_m_CurAreaInfo = 0x28u;
    static constexpr ::std::size_t kField_m_PetSlotInfoList = 0x30u;
    static constexpr ::std::size_t kField_m_SlotID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEDA920u;
    static constexpr ::std::uintptr_t kRva_ConfirmDiy = 0xEEDAC70u;
    static constexpr ::std::uintptr_t kRva_SetSelectedSlot = 0xEEDB7C0u;
    static constexpr ::std::uintptr_t kRva_GetPetSlotInfoList = 0xEEDBA80u;
    static constexpr ::std::uintptr_t kRva_TryPlacePet = 0xEEDBE80u;
    static constexpr ::std::uintptr_t kRva_TryRemovePet = 0xEEDC520u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEEDC680u;
    static constexpr ::std::uintptr_t kRva_HighlightSlot = 0xEEDCB50u;
    static constexpr ::std::uintptr_t kRva_CancelHighlightSlot = 0xEEDCC10u;
    static constexpr ::std::uintptr_t kRva_GetPetDiyCameraController = 0xEEDCCE0u;
    static constexpr ::std::uintptr_t kRva_IsCurSlotHasPet = 0xEEDCD60u;
    static constexpr ::std::uintptr_t kRva_m_SendTrainPetDiyCsReq = 0xEEDB1C0u;
    static constexpr ::std::uintptr_t kRva_m_IsDirty = 0xEEDACE0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPetStatus = 0xEEDB810u;
    static constexpr ::std::uintptr_t kRva_m_SetSlot = 0xEEDC2E0u;
    static constexpr ::std::uintptr_t kRva_m_FindSlotInfoBySlotID = 0xEEDCDC0u;
    static constexpr ::std::uintptr_t kRva_m_FindSlotInfoByPet = 0xEEDC170u;
    static constexpr ::std::uintptr_t kRva_get_MaxPlacedCount = 0xEEDBE30u;
    static constexpr ::std::uintptr_t kRva_get_CurPlacedCount = 0xEEDCA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPetDiyEditController_TypeDefinitionIndex = 77883u;
#pragma pack(push, 1)
class TrainPetDiyEditController : public ::RPG::Client::PetDiy::PetDiyEditControllerBase {
public:
    ::MDNGGPDFFIE* m_DiyGameModule; // 0x20
    ::RPG::Client::PetDiy::PetDiyAreaInfo* m_CurAreaInfo; // 0x28
    ::Il2CppList<::RPG::Client::PetDiy::PetEditSlotInfo*>* m_PetSlotInfoList; // 0x30
    ::System::UInt32 m_SlotID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PetDiy::TrainPetDiyController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEDA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PetDiy::TrainPetDiyController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetDiy::TrainPetDiyController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConfirmDiy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmDiy { static constexpr ::std::uintptr_t rva = 0xEEDAC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmDiy"; using Fn = Fn_ConfirmDiy; };
    ::System::Void ConfirmDiy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_CONFIRMDIY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_CONFIRMDIY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSelectedSlot = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetSelectedSlot { static constexpr ::std::uintptr_t rva = 0xEEDB7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectedSlot"; using Fn = Fn_SetSelectedSlot; };
    ::System::Void SetSelectedSlot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_SETSELECTEDSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_SETSELECTEDSLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPetSlotInfoList = ::Il2CppList<::RPG::Client::PetDiy::PetEditSlotInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPetSlotInfoList { static constexpr ::std::uintptr_t rva = 0xEEDBA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPetSlotInfoList"; using Fn = Fn_GetPetSlotInfoList; };
    ::Il2CppList<::RPG::Client::PetDiy::PetEditSlotInfo*>* GetPetSlotInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_GETPETSLOTINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PetDiy::PetEditSlotInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_GETPETSLOTINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryPlacePet = ::System::Boolean (*)(void*, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*);
    struct Hook_TryPlacePet { static constexpr ::std::uintptr_t rva = 0xEEDBE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPlacePet"; using Fn = Fn_TryPlacePet; };
    ::System::Boolean TryPlacePet(::RPG::Client::PetDiy::PetDiyData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_TRYPLACEPET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_TRYPLACEPET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryRemovePet = ::System::Boolean (*)(void*, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*);
    struct Hook_TryRemovePet { static constexpr ::std::uintptr_t rva = 0xEEDC520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRemovePet"; using Fn = Fn_TryRemovePet; };
    ::System::Boolean TryRemovePet(::RPG::Client::PetDiy::PetDiyData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_TRYREMOVEPET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_TRYREMOVEPET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEEDC680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Boolean Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_CLEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_CLEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HighlightSlot = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HighlightSlot { static constexpr ::std::uintptr_t rva = 0xEEDCB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HighlightSlot"; using Fn = Fn_HighlightSlot; };
    ::System::Void HighlightSlot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_HIGHLIGHTSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_HIGHLIGHTSLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelHighlightSlot = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CancelHighlightSlot { static constexpr ::std::uintptr_t rva = 0xEEDCC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelHighlightSlot"; using Fn = Fn_CancelHighlightSlot; };
    ::System::Void CancelHighlightSlot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_CANCELHIGHLIGHTSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_CANCELHIGHLIGHTSLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPetDiyCameraController = ::RPG::Client::PetDiy::PetDiyCameraController* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPetDiyCameraController { static constexpr ::std::uintptr_t rva = 0xEEDCCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPetDiyCameraController"; using Fn = Fn_GetPetDiyCameraController; };
    ::RPG::Client::PetDiy::PetDiyCameraController* GetPetDiyCameraController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_GETPETDIYCAMERACONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetDiy::PetDiyCameraController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_GETPETDIYCAMERACONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCurSlotHasPet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCurSlotHasPet { static constexpr ::std::uintptr_t rva = 0xEEDCD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurSlotHasPet"; using Fn = Fn_IsCurSlotHasPet; };
    ::System::Boolean IsCurSlotHasPet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_ISCURSLOTHASPET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_ISCURSLOTHASPET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendTrainPetDiyCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendTrainPetDiyCsReq { static constexpr ::std::uintptr_t rva = 0xEEDB1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendTrainPetDiyCsReq"; using Fn = Fn_m_SendTrainPetDiyCsReq; };
    ::System::Void m_SendTrainPetDiyCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_SENDTRAINPETDIYCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_SENDTRAINPETDIYCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsDirty { static constexpr ::std::uintptr_t rva = 0xEEDACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsDirty"; using Fn = Fn_m_IsDirty; };
    ::System::Boolean m_IsDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_ISDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_ISDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshPetStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshPetStatus { static constexpr ::std::uintptr_t rva = 0xEEDB810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPetStatus"; using Fn = Fn_m_RefreshPetStatus; };
    ::System::Void m_RefreshPetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_REFRESHPETSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_REFRESHPETSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetSlot = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*);
    struct Hook_m_SetSlot { static constexpr ::std::uintptr_t rva = 0xEEDC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetSlot"; using Fn = Fn_m_SetSlot; };
    ::System::Void m_SetSlot(::System::UInt32 a1, ::RPG::Client::PetDiy::PetDiyData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_SETSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_SETSLOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FindSlotInfoBySlotID = ::RPG::Client::PetDiy::PetEditSlotInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FindSlotInfoBySlotID { static constexpr ::std::uintptr_t rva = 0xEEDCDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindSlotInfoBySlotID"; using Fn = Fn_m_FindSlotInfoBySlotID; };
    ::RPG::Client::PetDiy::PetEditSlotInfo* m_FindSlotInfoBySlotID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_FINDSLOTINFOBYSLOTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetDiy::PetEditSlotInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_FINDSLOTINFOBYSLOTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindSlotInfoByPet = ::RPG::Client::PetDiy::PetEditSlotInfo* (*)(void*, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*);
    struct Hook_m_FindSlotInfoByPet { static constexpr ::std::uintptr_t rva = 0xEEDC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindSlotInfoByPet"; using Fn = Fn_m_FindSlotInfoByPet; };
    ::RPG::Client::PetDiy::PetEditSlotInfo* m_FindSlotInfoByPet(::RPG::Client::PetDiy::PetDiyData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_FINDSLOTINFOBYPET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetDiy::PetEditSlotInfo* (*)(void*, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_FINDSLOTINFOBYPET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxPlacedCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPlacedCount { static constexpr ::std::uintptr_t rva = 0xEEDBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPlacedCount"; using Fn = Fn_get_MaxPlacedCount; };
    ::System::UInt32 get_MaxPlacedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_GET_MAXPLACEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_GET_MAXPLACEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurPlacedCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPlacedCount { static constexpr ::std::uintptr_t rva = 0xEEDCA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPlacedCount"; using Fn = Fn_get_CurPlacedCount; };
    ::System::Int32 get_CurPlacedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_GET_CURPLACEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYEDITCONTROLLER_GET_CURPLACEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPetDiyEditController) == 0x40, "TrainPetDiyEditController size mismatch");
static_assert(offsetof(TrainPetDiyEditController, m_DiyGameModule) == 0x20, "TrainPetDiyEditController.m_DiyGameModule offset mismatch");
static_assert(offsetof(TrainPetDiyEditController, m_CurAreaInfo) == 0x28, "TrainPetDiyEditController.m_CurAreaInfo offset mismatch");
static_assert(offsetof(TrainPetDiyEditController, m_PetSlotInfoList) == 0x30, "TrainPetDiyEditController.m_PetSlotInfoList offset mismatch");
static_assert(offsetof(TrainPetDiyEditController, m_SlotID) == 0x38, "TrainPetDiyEditController.m_SlotID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetDiy
