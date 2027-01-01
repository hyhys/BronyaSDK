#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueResidentActivityPanelData.h"

#define RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF3C9B10)
#define RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_CREATEBYROW_OFFSET UNITYSDK_OFFSET(0xF3C9B20)
#define RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF3C9C10)
#define RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF3CA560)
#define RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xF3CA5A0)
#define RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISHIDEALLREDDOT_OFFSET UNITYSDK_OFFSET(0xF3CA5E0)
#define RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_REFRESHGUIDESTATUS_OFFSET UNITYSDK_OFFSET(0xF3C9DE0)
#define RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISDICEHANDBOOKREWARDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF3C9E40)
#define RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISQUESTREWARDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF3CA080)
#define RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISSTORYUNLOCKREWARDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF3CA100)
#define RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISSUBSTORYREWARDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF3CA180)
#define RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISMAINSTORYREWARDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF3CA370)
#define RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_GET_LOCKEDREASON_OFFSET UNITYSDK_OFFSET(0xF3CA620)

namespace RPG::Client {
namespace offsets {
struct RogueNousResidentActivityPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64363u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsGuideOneFinished = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3C9B10u;
    static constexpr ::std::uintptr_t kRva_CreateByRow = 0xF3C9B20u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF3C9C10u;
    static constexpr int kSlot_IsShowNormalRedDot = 28;
    static constexpr ::std::uintptr_t kRva_IsShowNoPassNormalRedDot = 0xF3CA560u;
    static constexpr int kSlot_IsShowNoPassNormalRedDot = 29;
    static constexpr ::std::uintptr_t kRva_IsShowNewRedDot = 0xF3CA5A0u;
    static constexpr int kSlot_IsShowNewRedDot = 30;
    static constexpr ::std::uintptr_t kRva_IsHideAllRedDot = 0xF3CA5E0u;
    static constexpr int kSlot_IsHideAllRedDot = 31;
    static constexpr ::std::uintptr_t kRva_m_RefreshGuideStatus = 0xF3C9DE0u;
    static constexpr ::std::uintptr_t kRva_m_IsDiceHandbookRewardAvailable = 0xF3C9E40u;
    static constexpr ::std::uintptr_t kRva_m_IsQuestRewardAvailable = 0xF3CA080u;
    static constexpr ::std::uintptr_t kRva_m_IsStoryUnlockRewardAvailable = 0xF3CA100u;
    static constexpr ::std::uintptr_t kRva_m_IsSubStoryRewardAvailable = 0xF3CA180u;
    static constexpr ::std::uintptr_t kRva_m_IsMainStoryRewardAvailable = 0xF3CA370u;
    static constexpr ::std::uintptr_t kRva_get_LockedReason = 0xF3CA620u;
    static constexpr int kSlot_get_LockedReason = 37;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousResidentActivityPanelData_TypeDefinitionIndex = 64363u;
#pragma pack(push, 1)
class RogueNousResidentActivityPanelData : public ::RPG::Client::RogueResidentActivityPanelData {
public:
    ::System::Boolean m_IsGuideOneFinished; // 0xB0
    ::std::uint8_t _tail_pad_0xB1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3C9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateByRow = ::RPG::Client::RogueNousResidentActivityPanelData* (*)(::RPG::GameCore::RogueActivityResidentConfigRow*, ::RPG::GameCore::IntroDataRow*, ::PHOPKKBKAID*, ::AKPCNJCFFCI*, const ::MethodInfo*);
    struct Hook_CreateByRow { static constexpr ::std::uintptr_t rva = 0xF3C9B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByRow"; using Fn = Fn_CreateByRow; };
    static ::RPG::Client::RogueNousResidentActivityPanelData* CreateByRow(::RPG::GameCore::RogueActivityResidentConfigRow* a1, ::RPG::GameCore::IntroDataRow* a2, ::PHOPKKBKAID* a3, ::AKPCNJCFFCI* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_CREATEBYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueNousResidentActivityPanelData* (*)(::RPG::GameCore::RogueActivityResidentConfigRow*, ::RPG::GameCore::IntroDataRow*, ::PHOPKKBKAID*, ::AKPCNJCFFCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_CREATEBYROW_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF3C9C10u; static constexpr int slot = 28; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_IsShowNoPassNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNoPassNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF3CA560u; static constexpr int slot = 29; static constexpr ::std::string_view name = "IsShowNoPassNormalRedDot"; using Fn = Fn_IsShowNoPassNormalRedDot; };
    ::System::Boolean IsShowNoPassNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNoPassNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_IsShowNewRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNewRedDot { static constexpr ::std::uintptr_t rva = 0xF3CA5A0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "IsShowNewRedDot"; using Fn = Fn_IsShowNewRedDot; };
    ::System::Boolean IsShowNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISSHOWNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISSHOWNEWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNewRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_IsHideAllRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHideAllRedDot { static constexpr ::std::uintptr_t rva = 0xF3CA5E0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "IsHideAllRedDot"; using Fn = Fn_IsHideAllRedDot; };
    ::System::Boolean IsHideAllRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISHIDEALLREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISHIDEALLREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsHideAllRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_m_RefreshGuideStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshGuideStatus { static constexpr ::std::uintptr_t rva = 0xF3C9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshGuideStatus"; using Fn = Fn_m_RefreshGuideStatus; };
    ::System::Void m_RefreshGuideStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_REFRESHGUIDESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_REFRESHGUIDESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsDiceHandbookRewardAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsDiceHandbookRewardAvailable { static constexpr ::std::uintptr_t rva = 0xF3C9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsDiceHandbookRewardAvailable"; using Fn = Fn_m_IsDiceHandbookRewardAvailable; };
    ::System::Boolean m_IsDiceHandbookRewardAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISDICEHANDBOOKREWARDAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISDICEHANDBOOKREWARDAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsQuestRewardAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsQuestRewardAvailable { static constexpr ::std::uintptr_t rva = 0xF3CA080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsQuestRewardAvailable"; using Fn = Fn_m_IsQuestRewardAvailable; };
    ::System::Boolean m_IsQuestRewardAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISQUESTREWARDAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISQUESTREWARDAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsStoryUnlockRewardAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsStoryUnlockRewardAvailable { static constexpr ::std::uintptr_t rva = 0xF3CA100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsStoryUnlockRewardAvailable"; using Fn = Fn_m_IsStoryUnlockRewardAvailable; };
    ::System::Boolean m_IsStoryUnlockRewardAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISSTORYUNLOCKREWARDAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISSTORYUNLOCKREWARDAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsSubStoryRewardAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsSubStoryRewardAvailable { static constexpr ::std::uintptr_t rva = 0xF3CA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsSubStoryRewardAvailable"; using Fn = Fn_m_IsSubStoryRewardAvailable; };
    ::System::Boolean m_IsSubStoryRewardAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISSUBSTORYREWARDAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISSUBSTORYREWARDAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsMainStoryRewardAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsMainStoryRewardAvailable { static constexpr ::std::uintptr_t rva = 0xF3CA370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMainStoryRewardAvailable"; using Fn = Fn_m_IsMainStoryRewardAvailable; };
    ::System::Boolean m_IsMainStoryRewardAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISMAINSTORYREWARDAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_ISMAINSTORYREWARDAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockedReason = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedReason { static constexpr ::std::uintptr_t rva = 0xF3CA620u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_LockedReason"; using Fn = Fn_get_LockedReason; };
    ::System::String* get_LockedReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_GET_LOCKEDREASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSRESIDENTACTIVITYPANELDATA_GET_LOCKEDREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LockedReason() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousResidentActivityPanelData) == 0xB8, "RogueNousResidentActivityPanelData size mismatch");
static_assert(offsetof(RogueNousResidentActivityPanelData, m_IsGuideOneFinished) == 0xB0, "RogueNousResidentActivityPanelData.m_IsGuideOneFinished offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
