#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2E4A00)
#define RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_ISENTERPANELFULLCOMPLETED_OFFSET UNITYSDK_OFFSET(0xF2E4D80)
#define RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E4EA0)
#define RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E5020)
#define RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E5070)
#define RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E4EF0)
#define RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_ISNEW_OFFSET UNITYSDK_OFFSET(0xF2E5280)
#define RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_GET_ENTERPANELREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E52C0)

namespace RPG::Client {
namespace offsets {
struct ResidentBoxingClubResonanceActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64343u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ResidentQuestList = 0xA0u;
    static constexpr ::std::size_t kField_UnlockMissionList = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2E4A00u;
    static constexpr ::std::uintptr_t kRva_IsEnterPanelFullCompleted = 0xF2E4D80u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF2E4EA0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowNoPassNormalRedDot = 0xF2E5020u;
    static constexpr int kSlot_IsShowNoPassNormalRedDot = 42;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoNewContentRedDot = 0xF2E5070u;
    static constexpr int kSlot_IsShowMappingInfoNewContentRedDot = 43;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xF2E4EF0u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
    static constexpr ::std::uintptr_t kRva_IsNew = 0xF2E5280u;
    static constexpr int kSlot_IsNew = 50;
    static constexpr ::std::uintptr_t kRva_get_EnterPanelRedDot = 0xF2E52C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResidentBoxingClubResonanceActivityData_TypeDefinitionIndex = 64343u;
#pragma pack(push, 1)
class ResidentBoxingClubResonanceActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::Il2CppList<::System::UInt32>* ResidentQuestList; // 0xA0
    ::Il2CppList<::System::UInt32>* UnlockMissionList; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2E4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEnterPanelFullCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEnterPanelFullCompleted { static constexpr ::std::uintptr_t rva = 0xF2E4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnterPanelFullCompleted"; using Fn = Fn_IsEnterPanelFullCompleted; };
    ::System::Boolean IsEnterPanelFullCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_ISENTERPANELFULLCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_ISENTERPANELFULLCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF2E4EA0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowNoPassNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNoPassNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF2E5020u; static constexpr int slot = 42; static constexpr ::std::string_view name = "IsShowNoPassNormalRedDot"; using Fn = Fn_IsShowNoPassNormalRedDot; };
    ::System::Boolean IsShowNoPassNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNoPassNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_IsShowMappingInfoNewContentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoNewContentRedDot { static constexpr ::std::uintptr_t rva = 0xF2E5070u; static constexpr int slot = 43; static constexpr ::std::string_view name = "IsShowMappingInfoNewContentRedDot"; using Fn = Fn_IsShowMappingInfoNewContentRedDot; };
    ::System::Boolean IsShowMappingInfoNewContentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoNewContentRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xF2E4EF0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNew { static constexpr ::std::uintptr_t rva = 0xF2E5280u; static constexpr int slot = 50; static constexpr ::std::string_view name = "IsNew"; using Fn = Fn_IsNew; };
    ::System::Boolean IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsNew() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 50);
    }
    using Fn_get_EnterPanelRedDot = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnterPanelRedDot { static constexpr ::std::uintptr_t rva = 0xF2E52C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnterPanelRedDot"; using Fn = Fn_get_EnterPanelRedDot; };
    ::System::String* get_EnterPanelRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_GET_ENTERPANELREDDOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTBOXINGCLUBRESONANCEACTIVITYDATA_GET_ENTERPANELREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResidentBoxingClubResonanceActivityData) == 0xB0, "ResidentBoxingClubResonanceActivityData size mismatch");
static_assert(offsetof(ResidentBoxingClubResonanceActivityData, ResidentQuestList) == 0xA0, "ResidentBoxingClubResonanceActivityData.ResidentQuestList offset mismatch");
static_assert(offsetof(ResidentBoxingClubResonanceActivityData, UnlockMissionList) == 0xA8, "ResidentBoxingClubResonanceActivityData.UnlockMissionList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
