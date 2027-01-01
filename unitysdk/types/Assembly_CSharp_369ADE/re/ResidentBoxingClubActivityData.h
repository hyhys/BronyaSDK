#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_RESIDENTBOXINGCLUBACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2E46D0)
#define RPG_CLIENT_RESIDENTBOXINGCLUBACTIVITYDATA_ISENTERPANELFULLCOMPLETED_OFFSET UNITYSDK_OFFSET(0xF2E48B0)
#define RPG_CLIENT_RESIDENTBOXINGCLUBACTIVITYDATA_GETPREMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xF2E4900)
#define RPG_CLIENT_RESIDENTBOXINGCLUBACTIVITYDATA_GET_ENTERPANELREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E4990)

namespace RPG::Client {
namespace offsets {
struct ResidentBoxingClubActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64342u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockMissionList = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2E46D0u;
    static constexpr ::std::uintptr_t kRva_IsEnterPanelFullCompleted = 0xF2E48B0u;
    static constexpr ::std::uintptr_t kRva_GetPremissionList = 0xF2E4900u;
    static constexpr ::std::uintptr_t kRva_get_EnterPanelRedDot = 0xF2E4990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResidentBoxingClubActivityData_TypeDefinitionIndex = 64342u;
#pragma pack(push, 1)
class ResidentBoxingClubActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::Il2CppList<::System::UInt32>* UnlockMissionList; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2E46D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTBOXINGCLUBACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTBOXINGCLUBACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEnterPanelFullCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEnterPanelFullCompleted { static constexpr ::std::uintptr_t rva = 0xF2E48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnterPanelFullCompleted"; using Fn = Fn_IsEnterPanelFullCompleted; };
    ::System::Boolean IsEnterPanelFullCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTBOXINGCLUBACTIVITYDATA_ISENTERPANELFULLCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTBOXINGCLUBACTIVITYDATA_ISENTERPANELFULLCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPremissionList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPremissionList { static constexpr ::std::uintptr_t rva = 0xF2E4900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPremissionList"; using Fn = Fn_GetPremissionList; };
    ::Il2CppList<::System::UInt32>* GetPremissionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTBOXINGCLUBACTIVITYDATA_GETPREMISSIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTBOXINGCLUBACTIVITYDATA_GETPREMISSIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnterPanelRedDot = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnterPanelRedDot { static constexpr ::std::uintptr_t rva = 0xF2E4990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnterPanelRedDot"; using Fn = Fn_get_EnterPanelRedDot; };
    ::System::String* get_EnterPanelRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTBOXINGCLUBACTIVITYDATA_GET_ENTERPANELREDDOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTBOXINGCLUBACTIVITYDATA_GET_ENTERPANELREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResidentBoxingClubActivityData) == 0xA8, "ResidentBoxingClubActivityData size mismatch");
static_assert(offsetof(ResidentBoxingClubActivityData, UnlockMissionList) == 0xA0, "ResidentBoxingClubActivityData.UnlockMissionList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
