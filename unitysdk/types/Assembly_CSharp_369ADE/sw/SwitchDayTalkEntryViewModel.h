#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKENTRYVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE266F50)
#define RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKENTRYVIEWMODEL_GET_TALKERICONPATH_OFFSET UNITYSDK_OFFSET(0xE266FA0)
#define RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKENTRYVIEWMODEL_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xE267020)

namespace RPG::Client::FateRin::Day {
namespace offsets {
struct SwitchDayTalkEntryViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85778u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Model = 0x20u;
    static constexpr ::std::size_t kField_m_TalkerAvatarModel = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE266F50u;
    static constexpr ::std::uintptr_t kRva_get_TalkerIconPath = 0xE266FA0u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0xE267020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchDayTalkEntryViewModel_TypeDefinitionIndex = 85778u;
#pragma pack(push, 1)
class SwitchDayTalkEntryViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::PMOJJIAKPPG* m_Model; // 0x20
    ::RPG::AvatarSystem::IAvatar* m_TalkerAvatarModel; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PMOJJIAKPPG*, ::FEIPLKMMIOI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE266F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PMOJJIAKPPG* a1, ::FEIPLKMMIOI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKENTRYVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMOJJIAKPPG*, ::FEIPLKMMIOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKENTRYVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TalkerIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkerIconPath { static constexpr ::std::uintptr_t rva = 0xE266FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkerIconPath"; using Fn = Fn_get_TalkerIconPath; };
    ::System::String* get_TalkerIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKENTRYVIEWMODEL_GET_TALKERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKENTRYVIEWMODEL_GET_TALKERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Text = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0xE267020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::RPG::Client::TextID get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKENTRYVIEWMODEL_GET_TEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKENTRYVIEWMODEL_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchDayTalkEntryViewModel) == 0x30, "SwitchDayTalkEntryViewModel size mismatch");
static_assert(offsetof(SwitchDayTalkEntryViewModel, m_Model) == 0x20, "SwitchDayTalkEntryViewModel.m_Model offset mismatch");
static_assert(offsetof(SwitchDayTalkEntryViewModel, m_TalkerAvatarModel) == 0x28, "SwitchDayTalkEntryViewModel.m_TalkerAvatarModel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Day
