#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7996E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENEVIEWMODEL_GETCURPHASEDESKS_OFFSET UNITYSDK_OFFSET(0xE798DC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENEVIEWMODEL_GETCURPHASEPOINTIDS_OFFSET UNITYSDK_OFFSET(0xE798E70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENEVIEWMODEL_GETSHOWLIMAODATAS_OFFSET UNITYSDK_OFFSET(0xE798F20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENEVIEWMODEL_GETEXCLUDELIMAOIDS_OFFSET UNITYSDK_OFFSET(0xE799730)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsMainEntranceSceneViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85109u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LimaoService = 0x20u;
    static constexpr ::std::size_t kField_m_EventService = 0x28u;
    static constexpr ::std::size_t kField_m_EmployeeCheckService = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7996E0u;
    static constexpr ::std::uintptr_t kRva_GetCurPhaseDesks = 0xE798DC0u;
    static constexpr ::std::uintptr_t kRva_GetCurPhasePointIDs = 0xE798E70u;
    static constexpr ::std::uintptr_t kRva_GetShowLimaoDatas = 0xE798F20u;
    static constexpr ::std::uintptr_t kRva_m_GetExcludeLimaoIDs = 0xE799730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsMainEntranceSceneViewModel_TypeDefinitionIndex = 85109u;
#pragma pack(push, 1)
class LimaoNewsMainEntranceSceneViewModel : public ::Sofa::BaseViewModel {
public:
    ::GKEEBJNJDMP* m_LimaoService; // 0x20
    ::GJEKKFJDCAJ* m_EventService; // 0x28
    ::KFBPMGMFPLG* m_EmployeeCheckService; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GKEEBJNJDMP*, ::GJEKKFJDCAJ*, ::KFBPMGMFPLG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7996E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GKEEBJNJDMP* a1, ::GJEKKFJDCAJ* a2, ::KFBPMGMFPLG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKEEBJNJDMP*, ::GJEKKFJDCAJ*, ::KFBPMGMFPLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCurPhaseDesks = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurPhaseDesks { static constexpr ::std::uintptr_t rva = 0xE798DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurPhaseDesks"; using Fn = Fn_GetCurPhaseDesks; };
    ::Il2CppArray<::System::UInt32>* GetCurPhaseDesks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENEVIEWMODEL_GETCURPHASEDESKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENEVIEWMODEL_GETCURPHASEDESKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurPhasePointIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurPhasePointIDs { static constexpr ::std::uintptr_t rva = 0xE798E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurPhasePointIDs"; using Fn = Fn_GetCurPhasePointIDs; };
    ::Il2CppArray<::System::UInt32>* GetCurPhasePointIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENEVIEWMODEL_GETCURPHASEPOINTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENEVIEWMODEL_GETCURPHASEPOINTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowLimaoDatas = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsLimaoData*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShowLimaoDatas { static constexpr ::std::uintptr_t rva = 0xE798F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowLimaoDatas"; using Fn = Fn_GetShowLimaoDatas; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsLimaoData*>* GetShowLimaoDatas(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENEVIEWMODEL_GETSHOWLIMAODATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsLimaoData*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENEVIEWMODEL_GETSHOWLIMAODATAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetExcludeLimaoIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetExcludeLimaoIDs { static constexpr ::std::uintptr_t rva = 0xE799730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetExcludeLimaoIDs"; using Fn = Fn_m_GetExcludeLimaoIDs; };
    ::Il2CppObject* m_GetExcludeLimaoIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENEVIEWMODEL_GETEXCLUDELIMAOIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENEVIEWMODEL_GETEXCLUDELIMAOIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsMainEntranceSceneViewModel) == 0x38, "LimaoNewsMainEntranceSceneViewModel size mismatch");
static_assert(offsetof(LimaoNewsMainEntranceSceneViewModel, m_LimaoService) == 0x20, "LimaoNewsMainEntranceSceneViewModel.m_LimaoService offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceSceneViewModel, m_EventService) == 0x28, "LimaoNewsMainEntranceSceneViewModel.m_EventService offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceSceneViewModel, m_EmployeeCheckService) == 0x30, "LimaoNewsMainEntranceSceneViewModel.m_EmployeeCheckService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
