#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKVIEWMODELFACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xE267670)
#define RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKVIEWMODELFACTORY_CREATEBYDAY_OFFSET UNITYSDK_OFFSET(0xE267680)
#define RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKVIEWMODELFACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xE2677C0)

namespace RPG::Client::FateRin::Day {
namespace offsets {
struct SwitchDayTalkViewModelFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85780u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Service = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarService = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE267670u;
    static constexpr ::std::uintptr_t kRva_CreateByDay = 0xE267680u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE2677C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchDayTalkViewModelFactory_TypeDefinitionIndex = 85780u;
#pragma pack(push, 1)
class SwitchDayTalkViewModelFactory : public ::Il2CppObject {
public:
    ::LHOBHBJNMEL* m_Service; // 0x10
    ::FEIPLKMMIOI* m_AvatarService; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LHOBHBJNMEL*, ::FEIPLKMMIOI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE267670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LHOBHBJNMEL* a1, ::FEIPLKMMIOI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKVIEWMODELFACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHOBHBJNMEL*, ::FEIPLKMMIOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKVIEWMODELFACTORY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateByDay = ::RPG::Client::FateRin::Day::SwitchDayTalkViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateByDay { static constexpr ::std::uintptr_t rva = 0xE267680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByDay"; using Fn = Fn_CreateByDay; };
    ::RPG::Client::FateRin::Day::SwitchDayTalkViewModel* CreateByDay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKVIEWMODELFACTORY_CREATEBYDAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Day::SwitchDayTalkViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKVIEWMODELFACTORY_CREATEBYDAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FateRin::Day::SwitchDayTalkViewModel* (*)(void*, ::GBDIKBFIMIM*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE2677C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::RPG::Client::FateRin::Day::SwitchDayTalkViewModel* Create(::GBDIKBFIMIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKVIEWMODELFACTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Day::SwitchDayTalkViewModel* (*)(void*, ::GBDIKBFIMIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_DAY_SWITCHDAYTALKVIEWMODELFACTORY_CREATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchDayTalkViewModelFactory) == 0x20, "SwitchDayTalkViewModelFactory size mismatch");
static_assert(offsetof(SwitchDayTalkViewModelFactory, m_Service) == 0x10, "SwitchDayTalkViewModelFactory.m_Service offset mismatch");
static_assert(offsetof(SwitchDayTalkViewModelFactory, m_AvatarService) == 0x18, "SwitchDayTalkViewModelFactory.m_AvatarService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Day
