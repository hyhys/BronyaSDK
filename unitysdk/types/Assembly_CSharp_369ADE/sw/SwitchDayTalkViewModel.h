#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE267080)
#define RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKVIEWMODEL_GET_ENTRIES_OFFSET UNITYSDK_OFFSET(0xE267630)

namespace RPG::Client::FateRin::Day {
namespace offsets {
struct SwitchDayTalkViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85779u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entries = 0x20u;
    static constexpr ::std::size_t kField_m_Entries_ReadOnly = 0x28u;
    static constexpr ::std::size_t kField_m_Model = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE267080u;
    static constexpr ::std::uintptr_t kRva_get_Entries = 0xE267630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchDayTalkViewModel_TypeDefinitionIndex = 85779u;
#pragma pack(push, 1)
class SwitchDayTalkViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::Il2CppList<::RPG::Client::FateRin::Day::SwitchDayTalkEntryViewModel*>* m_Entries; // 0x20
    ::Il2CppObject* m_Entries_ReadOnly; // 0x28
    ::GBDIKBFIMIM* m_Model; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GBDIKBFIMIM*, ::FEIPLKMMIOI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE267080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GBDIKBFIMIM* a1, ::FEIPLKMMIOI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBDIKBFIMIM*, ::FEIPLKMMIOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Entries = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entries { static constexpr ::std::uintptr_t rva = 0xE267630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entries"; using Fn = Fn_get_Entries; };
    ::Il2CppObject* get_Entries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKVIEWMODEL_GET_ENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKVIEWMODEL_GET_ENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchDayTalkViewModel) == 0x38, "SwitchDayTalkViewModel size mismatch");
static_assert(offsetof(SwitchDayTalkViewModel, m_Entries) == 0x20, "SwitchDayTalkViewModel.m_Entries offset mismatch");
static_assert(offsetof(SwitchDayTalkViewModel, m_Entries_ReadOnly) == 0x28, "SwitchDayTalkViewModel.m_Entries_ReadOnly offset mismatch");
static_assert(offsetof(SwitchDayTalkViewModel, m_Model) == 0x30, "SwitchDayTalkViewModel.m_Model offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Day
