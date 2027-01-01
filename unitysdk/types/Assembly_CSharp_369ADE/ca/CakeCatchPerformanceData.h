#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB88890)
#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDB86F80)
#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDB888A0)
#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_SETUNLOCK_OFFSET UNITYSDK_OFFSET(0xDB871A0)
#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GETACTORCATDATALIST_OFFSET UNITYSDK_OFFSET(0xDB888E0)
#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GETLOCALAVAILABLECATDATALIST_OFFSET UNITYSDK_OFFSET(0xDB88A60)
#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GETREWARDITEMDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xDB88D40)
#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_TRYTAKEREWARD_OFFSET UNITYSDK_OFFSET(0xDB88E70)
#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_ISUNLOCKSTATUSSEEN_OFFSET UNITYSDK_OFFSET(0xDB854D0)
#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_SETUNLOCKSTATUSSEEN_OFFSET UNITYSDK_OFFSET(0xDB88F50)
#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xDB890A0)
#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xDB89220)
#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDB89230)
#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDB89240)
#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_ACTORIDS_OFFSET UNITYSDK_OFFSET(0xDB89250)
#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_PERFORMANCEID_OFFSET UNITYSDK_OFFSET(0xDB89360)
#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_PERFORMANCEIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDB89400)
#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_PERFORMANCENAME_OFFSET UNITYSDK_OFFSET(0xDB894B0)
#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_QUESTDATA_OFFSET UNITYSDK_OFFSET(0xDB89590)
#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_CANTAKEREWARD_OFFSET UNITYSDK_OFFSET(0xDB896A0)
#define RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDB89300)

namespace RPG::Client {
namespace offsets {
struct CakeCatchPerformanceData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65605u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB88890u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDB86F80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDB888A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SetUnlock = 0xDB871A0u;
    static constexpr ::std::uintptr_t kRva_GetActorCatDataList = 0xDB888E0u;
    static constexpr ::std::uintptr_t kRva_GetLocalAvailableCatDataList = 0xDB88A60u;
    static constexpr ::std::uintptr_t kRva_GetRewardItemDisplayData = 0xDB88D40u;
    static constexpr ::std::uintptr_t kRva_TryTakeReward = 0xDB88E70u;
    static constexpr ::std::uintptr_t kRva_IsUnlockStatusSeen = 0xDB854D0u;
    static constexpr ::std::uintptr_t kRva_SetUnlockStatusSeen = 0xDB88F50u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDB890A0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xDB89220u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xDB89230u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xDB89240u;
    static constexpr ::std::uintptr_t kRva_get_ActorIDs = 0xDB89250u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceID = 0xDB89360u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceImagePath = 0xDB89400u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceName = 0xDB894B0u;
    static constexpr ::std::uintptr_t kRva_get_QuestData = 0xDB89590u;
    static constexpr ::std::uintptr_t kRva_get_CanTakeReward = 0xDB896A0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDB89300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchPerformanceData_TypeDefinitionIndex = 65605u;
#pragma pack(push, 1)
class CakeCatchPerformanceData : public ::Il2CppObject {
public:
    ::System::UInt32 m_ID_k_u_BackingField; // 0x10
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB88890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeCatchPerformanceData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDB86F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeCatchPerformanceData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeCatchPerformanceData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDB888A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUnlock { static constexpr ::std::uintptr_t rva = 0xDB871A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnlock"; using Fn = Fn_SetUnlock; };
    ::System::Void SetUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_SETUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_SETUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActorCatDataList = ::Il2CppList<::RPG::Client::CakeCatchCatData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActorCatDataList { static constexpr ::std::uintptr_t rva = 0xDB888E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActorCatDataList"; using Fn = Fn_GetActorCatDataList; };
    ::Il2CppList<::RPG::Client::CakeCatchCatData*>* GetActorCatDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GETACTORCATDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeCatchCatData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GETACTORCATDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLocalAvailableCatDataList = ::Il2CppList<::RPG::Client::CakeCatchCatData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLocalAvailableCatDataList { static constexpr ::std::uintptr_t rva = 0xDB88A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalAvailableCatDataList"; using Fn = Fn_GetLocalAvailableCatDataList; };
    ::Il2CppList<::RPG::Client::CakeCatchCatData*>* GetLocalAvailableCatDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GETLOCALAVAILABLECATDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeCatchCatData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GETLOCALAVAILABLECATDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardItemDisplayData = ::RPG::Client::ItemDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRewardItemDisplayData { static constexpr ::std::uintptr_t rva = 0xDB88D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardItemDisplayData"; using Fn = Fn_GetRewardItemDisplayData; };
    ::RPG::Client::ItemDisplayData* GetRewardItemDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GETREWARDITEMDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GETREWARDITEMDISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryTakeReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryTakeReward { static constexpr ::std::uintptr_t rva = 0xDB88E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTakeReward"; using Fn = Fn_TryTakeReward; };
    ::System::Void TryTakeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_TRYTAKEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_TRYTAKEREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUnlockStatusSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUnlockStatusSeen { static constexpr ::std::uintptr_t rva = 0xDB854D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlockStatusSeen"; using Fn = Fn_IsUnlockStatusSeen; };
    ::System::Boolean IsUnlockStatusSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_ISUNLOCKSTATUSSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_ISUNLOCKSTATUSSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUnlockStatusSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetUnlockStatusSeen { static constexpr ::std::uintptr_t rva = 0xDB88F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnlockStatusSeen"; using Fn = Fn_SetUnlockStatusSeen; };
    ::System::Void SetUnlockStatusSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_SETUNLOCKSTATUSSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_SETUNLOCKSTATUSSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDB890A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xDB89220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xDB89230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xDB89240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActorIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActorIDs { static constexpr ::std::uintptr_t rva = 0xDB89250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActorIDs"; using Fn = Fn_get_ActorIDs; };
    ::Il2CppArray<::System::UInt32>* get_ActorIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_ACTORIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_ACTORIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PerformanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceID { static constexpr ::std::uintptr_t rva = 0xDB89360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceID"; using Fn = Fn_get_PerformanceID; };
    ::System::UInt32 get_PerformanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_PERFORMANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_PERFORMANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PerformanceImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceImagePath { static constexpr ::std::uintptr_t rva = 0xDB89400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceImagePath"; using Fn = Fn_get_PerformanceImagePath; };
    ::System::String* get_PerformanceImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_PERFORMANCEIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_PERFORMANCEIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PerformanceName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceName { static constexpr ::std::uintptr_t rva = 0xDB894B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceName"; using Fn = Fn_get_PerformanceName; };
    ::RPG::Client::TextID get_PerformanceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_PERFORMANCENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_PERFORMANCENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestData = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestData { static constexpr ::std::uintptr_t rva = 0xDB89590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestData"; using Fn = Fn_get_QuestData; };
    ::RPG::Client::QuestData* get_QuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_QUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_QUESTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanTakeReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanTakeReward { static constexpr ::std::uintptr_t rva = 0xDB896A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanTakeReward"; using Fn = Fn_get_CanTakeReward; };
    ::System::Boolean get_CanTakeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_CANTAKEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_CANTAKEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::CakePerformanceConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDB89300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::CakePerformanceConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakePerformanceConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHPERFORMANCEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchPerformanceData) == 0x18, "CakeCatchPerformanceData size mismatch");
static_assert(offsetof(CakeCatchPerformanceData, m_ID_k_u_BackingField) == 0x10, "CakeCatchPerformanceData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeCatchPerformanceData, m_IsUnlocked_k_u_BackingField) == 0x14, "CakeCatchPerformanceData.m_IsUnlocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
