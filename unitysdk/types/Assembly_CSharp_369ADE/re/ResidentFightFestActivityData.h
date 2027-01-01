#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_RESIDENTFIGHTFESTACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2E5A70)
#define RPG_CLIENT_RESIDENTFIGHTFESTACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E5A80)
#define RPG_CLIENT_RESIDENTFIGHTFESTACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E5BC0)
#define RPG_CLIENT_RESIDENTFIGHTFESTACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E5CE0)

namespace RPG::Client {
namespace offsets {
struct ResidentFightFestActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66830u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2E5A70u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF2E5A80u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xF2E5BC0u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoNewContentRedDot = 0xF2E5CE0u;
    static constexpr int kSlot_IsShowMappingInfoNewContentRedDot = 43;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResidentFightFestActivityData_TypeDefinitionIndex = 66830u;
#pragma pack(push, 1)
class ResidentFightFestActivityData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2E5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTFIGHTFESTACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTFIGHTFESTACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF2E5A80u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTFIGHTFESTACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTFIGHTFESTACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xF2E5BC0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTFIGHTFESTACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTFIGHTFESTACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_IsShowMappingInfoNewContentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoNewContentRedDot { static constexpr ::std::uintptr_t rva = 0xF2E5CE0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "IsShowMappingInfoNewContentRedDot"; using Fn = Fn_IsShowMappingInfoNewContentRedDot; };
    ::System::Boolean IsShowMappingInfoNewContentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTFIGHTFESTACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTFIGHTFESTACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoNewContentRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResidentFightFestActivityData) == 0xA0, "ResidentFightFestActivityData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
