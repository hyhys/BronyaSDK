#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_ROGUENOUSACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF3C2020)
#define RPG_CLIENT_ROGUENOUSACTIVITYDATA_REFRESHGUIDESTATUS_OFFSET UNITYSDK_OFFSET(0xF3C2030)
#define RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF3C2190)
#define RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISBTNGOFIRSTTIMESHOW_OFFSET UNITYSDK_OFFSET(0xF3C2360)
#define RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISDICEHANDBOOKREWARDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF3C2510)
#define RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISQUESTREWARDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF3C2750)
#define RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISSTORYUNLOCKREWARDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF3C27D0)
#define RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISSUBSTORYREWARDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF3C2850)
#define RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISMAINSTORYREWARDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF3C2A40)

namespace RPG::Client {
namespace offsets {
struct RogueNousActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64242u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsGuideOneFinished = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3C2020u;
    static constexpr ::std::uintptr_t kRva_m_RefreshGuideStatus = 0xF3C2030u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF3C2190u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_m_IsBtnGoFirstTimeShow = 0xF3C2360u;
    static constexpr ::std::uintptr_t kRva_m_IsDiceHandbookRewardAvailable = 0xF3C2510u;
    static constexpr ::std::uintptr_t kRva_m_IsQuestRewardAvailable = 0xF3C2750u;
    static constexpr ::std::uintptr_t kRva_m_IsStoryUnlockRewardAvailable = 0xF3C27D0u;
    static constexpr ::std::uintptr_t kRva_m_IsSubStoryRewardAvailable = 0xF3C2850u;
    static constexpr ::std::uintptr_t kRva_m_IsMainStoryRewardAvailable = 0xF3C2A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousActivityData_TypeDefinitionIndex = 64242u;
#pragma pack(push, 1)
class RogueNousActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::System::Boolean m_IsGuideOneFinished; // 0xA0
    ::std::uint8_t _tail_pad_0xA1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3C2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshGuideStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshGuideStatus { static constexpr ::std::uintptr_t rva = 0xF3C2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshGuideStatus"; using Fn = Fn_m_RefreshGuideStatus; };
    ::System::Void m_RefreshGuideStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSACTIVITYDATA_REFRESHGUIDESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSACTIVITYDATA_REFRESHGUIDESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF3C2190u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_m_IsBtnGoFirstTimeShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsBtnGoFirstTimeShow { static constexpr ::std::uintptr_t rva = 0xF3C2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsBtnGoFirstTimeShow"; using Fn = Fn_m_IsBtnGoFirstTimeShow; };
    ::System::Boolean m_IsBtnGoFirstTimeShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISBTNGOFIRSTTIMESHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISBTNGOFIRSTTIMESHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsDiceHandbookRewardAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsDiceHandbookRewardAvailable { static constexpr ::std::uintptr_t rva = 0xF3C2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsDiceHandbookRewardAvailable"; using Fn = Fn_m_IsDiceHandbookRewardAvailable; };
    ::System::Boolean m_IsDiceHandbookRewardAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISDICEHANDBOOKREWARDAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISDICEHANDBOOKREWARDAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsQuestRewardAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsQuestRewardAvailable { static constexpr ::std::uintptr_t rva = 0xF3C2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsQuestRewardAvailable"; using Fn = Fn_m_IsQuestRewardAvailable; };
    ::System::Boolean m_IsQuestRewardAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISQUESTREWARDAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISQUESTREWARDAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsStoryUnlockRewardAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsStoryUnlockRewardAvailable { static constexpr ::std::uintptr_t rva = 0xF3C27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsStoryUnlockRewardAvailable"; using Fn = Fn_m_IsStoryUnlockRewardAvailable; };
    ::System::Boolean m_IsStoryUnlockRewardAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISSTORYUNLOCKREWARDAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISSTORYUNLOCKREWARDAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsSubStoryRewardAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsSubStoryRewardAvailable { static constexpr ::std::uintptr_t rva = 0xF3C2850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsSubStoryRewardAvailable"; using Fn = Fn_m_IsSubStoryRewardAvailable; };
    ::System::Boolean m_IsSubStoryRewardAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISSUBSTORYREWARDAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISSUBSTORYREWARDAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsMainStoryRewardAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsMainStoryRewardAvailable { static constexpr ::std::uintptr_t rva = 0xF3C2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMainStoryRewardAvailable"; using Fn = Fn_m_IsMainStoryRewardAvailable; };
    ::System::Boolean m_IsMainStoryRewardAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISMAINSTORYREWARDAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSACTIVITYDATA_ISMAINSTORYREWARDAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousActivityData) == 0xA8, "RogueNousActivityData size mismatch");
static_assert(offsetof(RogueNousActivityData, m_IsGuideOneFinished) == 0xA0, "RogueNousActivityData.m_IsGuideOneFinished offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
