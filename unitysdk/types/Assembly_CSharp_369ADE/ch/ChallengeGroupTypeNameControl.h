#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChallengeGroupType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHALLENGE_CHALLENGEGROUPTYPENAMECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDBB60)
#define RPG_CLIENT_CHALLENGE_CHALLENGEGROUPTYPENAMECONTROL_GET_GROUPTYPE_OFFSET UNITYSDK_OFFSET(0xDBDB9C0)
#define RPG_CLIENT_CHALLENGE_CHALLENGEGROUPTYPENAMECONTROL_SET_GROUPTYPE_OFFSET UNITYSDK_OFFSET(0xDBDBA00)
#define RPG_CLIENT_CHALLENGE_CHALLENGEGROUPTYPENAMECONTROL_REFRESH_OFFSET UNITYSDK_OFFSET(0xDBDBA50)

namespace RPG::Client::Challenge {
namespace offsets {
struct ChallengeGroupTypeNameControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86857u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupType = 0x18u;
    static constexpr ::std::size_t kField_m_Text = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDBB60u;
    static constexpr ::std::uintptr_t kRva_get_GroupType = 0xDBDB9C0u;
    static constexpr ::std::uintptr_t kRva_set_GroupType = 0xDBDBA00u;
    static constexpr ::std::uintptr_t kRva_m_Refresh = 0xDBDBA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeGroupTypeNameControl_TypeDefinitionIndex = 86857u;
#pragma pack(push, 1)
class ChallengeGroupTypeNameControl : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::GameCore::ChallengeGroupType m_GroupType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::LocalizedText* m_Text; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDBB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEGROUPTYPENAMECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEGROUPTYPENAMECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupType = ::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupType { static constexpr ::std::uintptr_t rva = 0xDBDB9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupType"; using Fn = Fn_get_GroupType; };
    ::RPG::GameCore::ChallengeGroupType get_GroupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEGROUPTYPENAMECONTROL_GET_GROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEGROUPTYPENAMECONTROL_GET_GROUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupType = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_set_GroupType { static constexpr ::std::uintptr_t rva = 0xDBDBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupType"; using Fn = Fn_set_GroupType; };
    ::System::Void set_GroupType(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEGROUPTYPENAMECONTROL_SET_GROUPTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEGROUPTYPENAMECONTROL_SET_GROUPTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Refresh = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_m_Refresh { static constexpr ::std::uintptr_t rva = 0xDBDBA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Refresh"; using Fn = Fn_m_Refresh; };
    ::System::Void m_Refresh(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEGROUPTYPENAMECONTROL_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEGROUPTYPENAMECONTROL_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeGroupTypeNameControl) == 0x28, "ChallengeGroupTypeNameControl size mismatch");
static_assert(offsetof(ChallengeGroupTypeNameControl, m_GroupType) == 0x18, "ChallengeGroupTypeNameControl.m_GroupType offset mismatch");
static_assert(offsetof(ChallengeGroupTypeNameControl, m_Text) == 0x20, "ChallengeGroupTypeNameControl.m_Text offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge
