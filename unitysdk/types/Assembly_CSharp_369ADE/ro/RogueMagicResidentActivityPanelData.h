#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueResidentActivityPanelData.h"

#define RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF39AB70)
#define RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_CREATEBYROW_OFFSET UNITYSDK_OFFSET(0xF39AB80)
#define RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF39AC70)
#define RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF39B280)
#define RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xF39B2C0)
#define RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISHIDEALLREDDOT_OFFSET UNITYSDK_OFFSET(0xF39B300)
#define RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISSHOWQUESTREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xF39AD80)
#define RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISSHOWHANDBOOKREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xF39AE20)
#define RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISSHOWSTORYARCHIVEREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xF39B1B0)
#define RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_GET_LOCKEDREASON_OFFSET UNITYSDK_OFFSET(0xF39B340)

namespace RPG::Client {
namespace offsets {
struct RogueMagicResidentActivityPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64362u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF39AB70u;
    static constexpr ::std::uintptr_t kRva_CreateByRow = 0xF39AB80u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF39AC70u;
    static constexpr int kSlot_IsShowNormalRedDot = 28;
    static constexpr ::std::uintptr_t kRva_IsShowNoPassNormalRedDot = 0xF39B280u;
    static constexpr int kSlot_IsShowNoPassNormalRedDot = 29;
    static constexpr ::std::uintptr_t kRva_IsShowNewRedDot = 0xF39B2C0u;
    static constexpr int kSlot_IsShowNewRedDot = 30;
    static constexpr ::std::uintptr_t kRva_IsHideAllRedDot = 0xF39B300u;
    static constexpr int kSlot_IsHideAllRedDot = 31;
    static constexpr ::std::uintptr_t kRva_m_IsShowQuestRewardRedDot = 0xF39AD80u;
    static constexpr ::std::uintptr_t kRva_m_IsShowHandbookRewardRedDot = 0xF39AE20u;
    static constexpr ::std::uintptr_t kRva_m_IsShowStoryArchiveRewardRedDot = 0xF39B1B0u;
    static constexpr ::std::uintptr_t kRva_get_LockedReason = 0xF39B340u;
    static constexpr int kSlot_get_LockedReason = 37;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicResidentActivityPanelData_TypeDefinitionIndex = 64362u;
#pragma pack(push, 1)
class RogueMagicResidentActivityPanelData : public ::RPG::Client::RogueResidentActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF39AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateByRow = ::RPG::Client::RogueMagicResidentActivityPanelData* (*)(::RPG::GameCore::RogueActivityResidentConfigRow*, ::RPG::GameCore::IntroDataRow*, ::PHOPKKBKAID*, ::AKPCNJCFFCI*, const ::MethodInfo*);
    struct Hook_CreateByRow { static constexpr ::std::uintptr_t rva = 0xF39AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByRow"; using Fn = Fn_CreateByRow; };
    static ::RPG::Client::RogueMagicResidentActivityPanelData* CreateByRow(::RPG::GameCore::RogueActivityResidentConfigRow* a1, ::RPG::GameCore::IntroDataRow* a2, ::PHOPKKBKAID* a3, ::AKPCNJCFFCI* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_CREATEBYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicResidentActivityPanelData* (*)(::RPG::GameCore::RogueActivityResidentConfigRow*, ::RPG::GameCore::IntroDataRow*, ::PHOPKKBKAID*, ::AKPCNJCFFCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_CREATEBYROW_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF39AC70u; static constexpr int slot = 28; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_IsShowNoPassNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNoPassNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF39B280u; static constexpr int slot = 29; static constexpr ::std::string_view name = "IsShowNoPassNormalRedDot"; using Fn = Fn_IsShowNoPassNormalRedDot; };
    ::System::Boolean IsShowNoPassNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNoPassNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_IsShowNewRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNewRedDot { static constexpr ::std::uintptr_t rva = 0xF39B2C0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "IsShowNewRedDot"; using Fn = Fn_IsShowNewRedDot; };
    ::System::Boolean IsShowNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISSHOWNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISSHOWNEWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNewRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_IsHideAllRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHideAllRedDot { static constexpr ::std::uintptr_t rva = 0xF39B300u; static constexpr int slot = 31; static constexpr ::std::string_view name = "IsHideAllRedDot"; using Fn = Fn_IsHideAllRedDot; };
    ::System::Boolean IsHideAllRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISHIDEALLREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISHIDEALLREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsHideAllRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_m_IsShowQuestRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowQuestRewardRedDot { static constexpr ::std::uintptr_t rva = 0xF39AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowQuestRewardRedDot"; using Fn = Fn_m_IsShowQuestRewardRedDot; };
    ::System::Boolean m_IsShowQuestRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISSHOWQUESTREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISSHOWQUESTREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsShowHandbookRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowHandbookRewardRedDot { static constexpr ::std::uintptr_t rva = 0xF39AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowHandbookRewardRedDot"; using Fn = Fn_m_IsShowHandbookRewardRedDot; };
    ::System::Boolean m_IsShowHandbookRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISSHOWHANDBOOKREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISSHOWHANDBOOKREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsShowStoryArchiveRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowStoryArchiveRewardRedDot { static constexpr ::std::uintptr_t rva = 0xF39B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowStoryArchiveRewardRedDot"; using Fn = Fn_m_IsShowStoryArchiveRewardRedDot; };
    ::System::Boolean m_IsShowStoryArchiveRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISSHOWSTORYARCHIVEREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_ISSHOWSTORYARCHIVEREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockedReason = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedReason { static constexpr ::std::uintptr_t rva = 0xF39B340u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_LockedReason"; using Fn = Fn_get_LockedReason; };
    ::System::String* get_LockedReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_GET_LOCKEDREASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICRESIDENTACTIVITYPANELDATA_GET_LOCKEDREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LockedReason() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicResidentActivityPanelData) == 0xB0, "RogueMagicResidentActivityPanelData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
