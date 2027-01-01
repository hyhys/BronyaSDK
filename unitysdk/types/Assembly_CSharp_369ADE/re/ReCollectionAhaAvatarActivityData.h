#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF270020)
#define RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF270030)
#define RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xF2701F0)
#define RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GET_ISDISPLAY_OFFSET UNITYSDK_OFFSET(0xF270250)
#define RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_ISCHOOSED_OFFSET UNITYSDK_OFFSET(0xF270290)
#define RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GETOPTIONALAVATARINFOLIST_OFFSET UNITYSDK_OFFSET(0xF2702E0)
#define RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_SENDCHOOSE_OFFSET UNITYSDK_OFFSET(0xF270C90)
#define RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_ISCHOOSED_OFFSET_2 UNITYSDK_OFFSET(0xF270080)
#define RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GETPREVIEWREWARDITEMLIST_OFFSET UNITYSDK_OFFSET(0xF270840)
#define RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GET_CHOOSEDELIVERYID_OFFSET UNITYSDK_OFFSET(0xF270E10)
#define RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GET_COLLECTIONITEMDATA_OFFSET UNITYSDK_OFFSET(0xF270EB0)
#define RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GET_CHOOSEDELIVERYID_OFFSET_2 UNITYSDK_OFFSET(0xF2707C0)
#define RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xF271000)
#define RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GET_CHOOSEDELIVERYMODULE_OFFSET UNITYSDK_OFFSET(0xF270730)

namespace RPG::Client {
namespace offsets {
struct ReCollectionAhaAvatarActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64231u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF270020u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF270030u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsFinishConditionsCompleted = 0xF2701F0u;
    static constexpr int kSlot_IsFinishConditionsCompleted = 33;
    static constexpr ::std::uintptr_t kRva_get_IsDisplay = 0xF270250u;
    static constexpr int kSlot_get_IsDisplay = 20;
    static constexpr ::std::uintptr_t kRva_IsChoosed = 0xF270290u;
    static constexpr ::std::uintptr_t kRva_GetOptionalAvatarInfoList = 0xF2702E0u;
    static constexpr ::std::uintptr_t kRva_SendChoose = 0xF270C90u;
    static constexpr ::std::uintptr_t kRva_m_IsChoosed = 0xF270080u;
    static constexpr ::std::uintptr_t kRva_m_GetPreviewRewardItemList = 0xF270840u;
    static constexpr ::std::uintptr_t kRva_get_ChooseDeliveryID = 0xF270E10u;
    static constexpr ::std::uintptr_t kRva_get_u_CollectionItemData = 0xF270EB0u;
    static constexpr ::std::uintptr_t kRva_get_u_ChooseDeliveryID = 0xF2707C0u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xF271000u;
    static constexpr ::std::uintptr_t kRva_get_u_ChooseDeliveryModule = 0xF270730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReCollectionAhaAvatarActivityData_TypeDefinitionIndex = 64231u;
#pragma pack(push, 1)
class ReCollectionAhaAvatarActivityData : public ::RPG::Client::ActivityPanelData {
public:
    using ReCollectionAvatarItemInfo = ::RPG::Client::ReCollectionAhaAvatarActivityData__ReCollectionAvatarItemInfo;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF270020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF270030u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xF2701F0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsFinishConditionsCompleted"; using Fn = Fn_IsFinishConditionsCompleted; };
    ::System::Boolean IsFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFinishConditionsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_IsDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisplay { static constexpr ::std::uintptr_t rva = 0xF270250u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_IsDisplay"; using Fn = Fn_get_IsDisplay; };
    ::System::Boolean get_IsDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GET_ISDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GET_ISDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisplay() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_IsChoosed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsChoosed { static constexpr ::std::uintptr_t rva = 0xF270290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChoosed"; using Fn = Fn_IsChoosed; };
    ::System::Boolean IsChoosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_ISCHOOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_ISCHOOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOptionalAvatarInfoList = ::Il2CppList<::RPG::Client::ReCollectionAhaAvatarActivityData__ReCollectionAvatarItemInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOptionalAvatarInfoList { static constexpr ::std::uintptr_t rva = 0xF2702E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOptionalAvatarInfoList"; using Fn = Fn_GetOptionalAvatarInfoList; };
    ::Il2CppList<::RPG::Client::ReCollectionAhaAvatarActivityData__ReCollectionAvatarItemInfo*>* GetOptionalAvatarInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GETOPTIONALAVATARINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ReCollectionAhaAvatarActivityData__ReCollectionAvatarItemInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GETOPTIONALAVATARINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendChoose = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendChoose { static constexpr ::std::uintptr_t rva = 0xF270C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendChoose"; using Fn = Fn_SendChoose; };
    ::System::Void SendChoose(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_SENDCHOOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_SENDCHOOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsChoosed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsChoosed { static constexpr ::std::uintptr_t rva = 0xF270080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsChoosed"; using Fn = Fn_m_IsChoosed; };
    ::System::Boolean m_IsChoosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_ISCHOOSED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_ISCHOOSED_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPreviewRewardItemList = ::Il2CppList<::RPG::Client::ReCollectionAhaAvatarActivityData__ReCollectionAvatarItemInfo*>* (*)(void*, ::RPG::Client::ChooseDeliveryGroup*, const ::MethodInfo*);
    struct Hook_m_GetPreviewRewardItemList { static constexpr ::std::uintptr_t rva = 0xF270840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPreviewRewardItemList"; using Fn = Fn_m_GetPreviewRewardItemList; };
    ::Il2CppList<::RPG::Client::ReCollectionAhaAvatarActivityData__ReCollectionAvatarItemInfo*>* m_GetPreviewRewardItemList(::RPG::Client::ChooseDeliveryGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GETPREVIEWREWARDITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ReCollectionAhaAvatarActivityData__ReCollectionAvatarItemInfo*>* (*)(void*, ::RPG::Client::ChooseDeliveryGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GETPREVIEWREWARDITEMLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChooseDeliveryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChooseDeliveryID { static constexpr ::std::uintptr_t rva = 0xF270E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChooseDeliveryID"; using Fn = Fn_get_ChooseDeliveryID; };
    ::System::UInt32 get_ChooseDeliveryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GET_CHOOSEDELIVERYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GET_CHOOSEDELIVERYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CollectionItemData = ::RPG::Client::ActivityReCollectionItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CollectionItemData { static constexpr ::std::uintptr_t rva = 0xF270EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CollectionItemData"; using Fn = Fn_get_u_CollectionItemData; };
    ::RPG::Client::ActivityReCollectionItemData* get_u_CollectionItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GET_COLLECTIONITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityReCollectionItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GET_COLLECTIONITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ChooseDeliveryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ChooseDeliveryID { static constexpr ::std::uintptr_t rva = 0xF2707C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ChooseDeliveryID"; using Fn = Fn_get_u_ChooseDeliveryID; };
    ::System::UInt32 get_u_ChooseDeliveryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GET_CHOOSEDELIVERYID_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GET_CHOOSEDELIVERYID_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::ActivityReCollectionModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xF271000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    ::RPG::Client::ActivityReCollectionModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityReCollectionModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ChooseDeliveryModule = ::RPG::Client::ChooseDeliveryModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ChooseDeliveryModule { static constexpr ::std::uintptr_t rva = 0xF270730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ChooseDeliveryModule"; using Fn = Fn_get_u_ChooseDeliveryModule; };
    ::RPG::Client::ChooseDeliveryModule* get_u_ChooseDeliveryModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GET_CHOOSEDELIVERYMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChooseDeliveryModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_GET_CHOOSEDELIVERYMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReCollectionAhaAvatarActivityData) == 0xA0, "ReCollectionAhaAvatarActivityData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
