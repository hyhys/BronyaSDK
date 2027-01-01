#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHALLENGEPEAKTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xDC52220)
#define RPG_CLIENT_CHALLENGEPEAKTARGET_GET_ID_OFFSET UNITYSDK_OFFSET(0xDC3B620)
#define RPG_CLIENT_CHALLENGEPEAKTARGET_GET_TARGETNAME_OFFSET UNITYSDK_OFFSET(0xDC52160)
#define RPG_CLIENT_CHALLENGEPEAKTARGET_GET_TARGETPARAM_OFFSET UNITYSDK_OFFSET(0xDC521D0)
#define RPG_CLIENT_CHALLENGEPEAKTARGET_GET_ISPASSED_OFFSET UNITYSDK_OFFSET(0xDC3B720)
#define RPG_CLIENT_CHALLENGEPEAKTARGET_CREATE_OFFSET UNITYSDK_OFFSET(0xDC3B420)

namespace RPG::Client {
namespace offsets {
struct ChallengePeakTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65813u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::size_t kField_m_CheckIsPassed = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC52220u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDC3B620u;
    static constexpr ::std::uintptr_t kRva_get_TargetName = 0xDC52160u;
    static constexpr ::std::uintptr_t kRva_get_TargetParam = 0xDC521D0u;
    static constexpr ::std::uintptr_t kRva_get_IsPassed = 0xDC3B720u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC3B420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakTarget_TypeDefinitionIndex = 65813u;
#pragma pack(push, 1)
class ChallengePeakTarget : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleTargetConfigRow* m_Meta; // 0x10
    ::Il2CppObject* m_CheckIsPassed; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BattleTargetConfigRow*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC52220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BattleTargetConfigRow* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleTargetConfigRow*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTARGET_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDC3B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTARGET_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTARGET_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetName { static constexpr ::std::uintptr_t rva = 0xDC52160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetName"; using Fn = Fn_get_TargetName; };
    ::RPG::Client::TextID get_TargetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTARGET_GET_TARGETNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTARGET_GET_TARGETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetParam { static constexpr ::std::uintptr_t rva = 0xDC521D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetParam"; using Fn = Fn_get_TargetParam; };
    ::System::UInt32 get_TargetParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTARGET_GET_TARGETPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTARGET_GET_TARGETPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPassed { static constexpr ::std::uintptr_t rva = 0xDC3B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPassed"; using Fn = Fn_get_IsPassed; };
    ::System::Boolean get_IsPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTARGET_GET_ISPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTARGET_GET_ISPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChallengePeakTarget* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC3B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChallengePeakTarget* Create(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTARGET_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakTarget* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTARGET_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakTarget) == 0x20, "ChallengePeakTarget size mismatch");
static_assert(offsetof(ChallengePeakTarget, m_Meta) == 0x10, "ChallengePeakTarget.m_Meta offset mismatch");
static_assert(offsetof(ChallengePeakTarget, m_CheckIsPassed) == 0x18, "ChallengePeakTarget.m_CheckIsPassed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
