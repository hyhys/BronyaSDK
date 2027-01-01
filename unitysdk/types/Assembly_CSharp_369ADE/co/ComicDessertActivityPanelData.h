#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_COMICDESSERTACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE4B6C0)
#define RPG_CLIENT_COMICDESSERTACTIVITYPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET UNITYSDK_OFFSET(0xDE4B6D0)
#define RPG_CLIENT_COMICDESSERTACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xDE4BCC0)
#define RPG_CLIENT_COMICDESSERTACTIVITYPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xDE4BE60)
#define RPG_CLIENT_COMICDESSERTACTIVITYPANELDATA_HASANYCLAIMABLEREWARD_OFFSET UNITYSDK_OFFSET(0xDE4BDB0)
#define RPG_CLIENT_COMICDESSERTACTIVITYPANELDATA_HASRESIDENTCLAIMABLEREWARD_OFFSET UNITYSDK_OFFSET(0xDE4B730)

namespace RPG::Client {
namespace offsets {
struct ComicDessertActivityPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64181u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE4B6C0u;
    static constexpr ::std::uintptr_t kRva_IsShowGotoBtnRedDot = 0xDE4B6D0u;
    static constexpr int kSlot_IsShowGotoBtnRedDot = 46;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xDE4BCC0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xDE4BE60u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
    static constexpr ::std::uintptr_t kRva_m_HasAnyClaimableReward = 0xDE4BDB0u;
    static constexpr ::std::uintptr_t kRva_m_HasResidentClaimableReward = 0xDE4B730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertActivityPanelData_TypeDefinitionIndex = 64181u;
#pragma pack(push, 1)
class ComicDessertActivityPanelData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE4B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERTACTIVITYPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERTACTIVITYPANELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowGotoBtnRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowGotoBtnRedDot { static constexpr ::std::uintptr_t rva = 0xDE4B6D0u; static constexpr int slot = 46; static constexpr ::std::string_view name = "IsShowGotoBtnRedDot"; using Fn = Fn_IsShowGotoBtnRedDot; };
    ::System::Boolean IsShowGotoBtnRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERTACTIVITYPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERTACTIVITYPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowGotoBtnRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xDE4BCC0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERTACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERTACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xDE4BE60u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERTACTIVITYPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERTACTIVITYPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_m_HasAnyClaimableReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasAnyClaimableReward { static constexpr ::std::uintptr_t rva = 0xDE4BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasAnyClaimableReward"; using Fn = Fn_m_HasAnyClaimableReward; };
    ::System::Boolean m_HasAnyClaimableReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERTACTIVITYPANELDATA_HASANYCLAIMABLEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERTACTIVITYPANELDATA_HASANYCLAIMABLEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasResidentClaimableReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasResidentClaimableReward { static constexpr ::std::uintptr_t rva = 0xDE4B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasResidentClaimableReward"; using Fn = Fn_m_HasResidentClaimableReward; };
    ::System::Boolean m_HasResidentClaimableReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERTACTIVITYPANELDATA_HASRESIDENTCLAIMABLEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERTACTIVITYPANELDATA_HASRESIDENTCLAIMABLEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertActivityPanelData) == 0xA0, "ComicDessertActivityPanelData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
