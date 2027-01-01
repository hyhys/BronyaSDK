#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_NOVICEQUESTACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE283D0)
#define RPG_CLIENT_NOVICEQUESTACTIVITYDATA_REFRESHDATAS_OFFSET UNITYSDK_OFFSET(0xEE28420)
#define RPG_CLIENT_NOVICEQUESTACTIVITYDATA_UPDATEFULLCOMPLETESTATUS_OFFSET UNITYSDK_OFFSET(0xEE28660)
#define RPG_CLIENT_NOVICEQUESTACTIVITYDATA_GETSORTEDDATAS_OFFSET UNITYSDK_OFFSET(0xEE28880)

namespace RPG::Client {
namespace offsets {
struct NoviceQuestActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64222u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PromotionDatas = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE283D0u;
    static constexpr ::std::uintptr_t kRva_RefreshDatas = 0xEE28420u;
    static constexpr ::std::uintptr_t kRva_UpdateFullCompleteStatus = 0xEE28660u;
    static constexpr int kSlot_UpdateFullCompleteStatus = 22;
    static constexpr ::std::uintptr_t kRva_GetSortedDatas = 0xEE28880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoviceQuestActivityData_TypeDefinitionIndex = 64222u;
#pragma pack(push, 1)
class NoviceQuestActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::Il2CppList<::RPG::Client::NoviceQuestSingleData*>* m_PromotionDatas; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE283D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVICEQUESTACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVICEQUESTACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshDatas { static constexpr ::std::uintptr_t rva = 0xEE28420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshDatas"; using Fn = Fn_RefreshDatas; };
    ::System::Void RefreshDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVICEQUESTACTIVITYDATA_REFRESHDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVICEQUESTACTIVITYDATA_REFRESHDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateFullCompleteStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateFullCompleteStatus { static constexpr ::std::uintptr_t rva = 0xEE28660u; static constexpr int slot = 22; static constexpr ::std::string_view name = "UpdateFullCompleteStatus"; using Fn = Fn_UpdateFullCompleteStatus; };
    ::System::Void UpdateFullCompleteStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVICEQUESTACTIVITYDATA_UPDATEFULLCOMPLETESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVICEQUESTACTIVITYDATA_UPDATEFULLCOMPLETESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateFullCompleteStatus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_GetSortedDatas = ::Il2CppList<::RPG::Client::NoviceQuestSingleData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedDatas { static constexpr ::std::uintptr_t rva = 0xEE28880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedDatas"; using Fn = Fn_GetSortedDatas; };
    ::Il2CppList<::RPG::Client::NoviceQuestSingleData*>* GetSortedDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVICEQUESTACTIVITYDATA_GETSORTEDDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::NoviceQuestSingleData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVICEQUESTACTIVITYDATA_GETSORTEDDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoviceQuestActivityData) == 0xA8, "NoviceQuestActivityData size mismatch");
static_assert(offsetof(NoviceQuestActivityData, m_PromotionDatas) == 0xA0, "NoviceQuestActivityData.m_PromotionDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
