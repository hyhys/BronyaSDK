#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFAILGUIDESERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xD6A8B20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFAILGUIDESERVICE_INITCHAIN_OFFSET UNITYSDK_OFFSET(0xD6A8B90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFAILGUIDESERVICE_GETACTIVEFAILGUIDE_OFFSET UNITYSDK_OFFSET(0xD6A9080)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFAILGUIDESERVICE_ISCATCHUPGUIDE_OFFSET UNITYSDK_OFFSET(0xD6A92E0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveFailGuideService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78961u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__failGuideChain = 0x10u;
    static constexpr ::std::size_t kField_m_Node = 0x18u;
    static constexpr ::std::size_t kField_m_TotalGotCrystalNum = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6A8B20u;
    static constexpr ::std::uintptr_t kRva_m_InitChain = 0xD6A8B90u;
    static constexpr ::std::uintptr_t kRva_GetActiveFailGuide = 0xD6A9080u;
    static constexpr ::std::uintptr_t kRva_IsCatchUpGuide = 0xD6A92E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveFailGuideService_TypeDefinitionIndex = 78961u;
#pragma pack(push, 1)
class IdleLiveFailGuideService : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ActivityIdleLive::FailGuide*>* _failGuideChain; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveNode* m_Node; // 0x18
    ::System::UInt64 m_TotalGotCrystalNum; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6A8B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, ::RPG::Client::ActivityIdleLive::IdleLiveNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFAILGUIDESERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFAILGUIDESERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitChain = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitChain { static constexpr ::std::uintptr_t rva = 0xD6A8B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitChain"; using Fn = Fn_m_InitChain; };
    ::System::Void m_InitChain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFAILGUIDESERVICE_INITCHAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFAILGUIDESERVICE_INITCHAIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActiveFailGuide = ::RPG::Client::ActivityIdleLive::FailGuide* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveFailGuide { static constexpr ::std::uintptr_t rva = 0xD6A9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveFailGuide"; using Fn = Fn_GetActiveFailGuide; };
    ::RPG::Client::ActivityIdleLive::FailGuide* GetActiveFailGuide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFAILGUIDESERVICE_GETACTIVEFAILGUIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::FailGuide* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFAILGUIDESERVICE_GETACTIVEFAILGUIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCatchUpGuide = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCatchUpGuide { static constexpr ::std::uintptr_t rva = 0xD6A92E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCatchUpGuide"; using Fn = Fn_IsCatchUpGuide; };
    ::System::Boolean IsCatchUpGuide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFAILGUIDESERVICE_ISCATCHUPGUIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFAILGUIDESERVICE_ISCATCHUPGUIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveFailGuideService) == 0x28, "IdleLiveFailGuideService size mismatch");
static_assert(offsetof(IdleLiveFailGuideService, _failGuideChain) == 0x10, "IdleLiveFailGuideService._failGuideChain offset mismatch");
static_assert(offsetof(IdleLiveFailGuideService, m_Node) == 0x18, "IdleLiveFailGuideService.m_Node offset mismatch");
static_assert(offsetof(IdleLiveFailGuideService, m_TotalGotCrystalNum) == 0x20, "IdleLiveFailGuideService.m_TotalGotCrystalNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
