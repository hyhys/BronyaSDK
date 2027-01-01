#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWTIERCECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDD990)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWTIERCECONTROL_CDDAHAJGDPJ_OFFSET UNITYSDK_OFFSET(0xDBDD8F0)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWTIERCECONTROL_MJGPOPBGAEH_OFFSET UNITYSDK_OFFSET(0xDBDD930)

namespace RPG::Client::Challenge {
namespace offsets {
struct ChallengeTargetInfoRowTierceControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86862u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NodeHint = 0x18u;
    static constexpr ::std::size_t kField_OMPIDCOBEEF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDD990u;
    static constexpr ::std::uintptr_t kRva_CDDAHAJGDPJ = 0xDBDD8F0u;
    static constexpr ::std::uintptr_t kRva_MJGPOPBGAEH = 0xDBDD930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTargetInfoRowTierceControl_TypeDefinitionIndex = 86862u;
#pragma pack(push, 1)
class ChallengeTargetInfoRowTierceControl : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* m_NodeHint; // 0x18
    ::System::Boolean OMPIDCOBEEF; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDD990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWTIERCECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWTIERCECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDDAHAJGDPJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CDDAHAJGDPJ { static constexpr ::std::uintptr_t rva = 0xDBDD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDDAHAJGDPJ"; using Fn = Fn_CDDAHAJGDPJ; };
    ::System::Boolean CDDAHAJGDPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWTIERCECONTROL_CDDAHAJGDPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWTIERCECONTROL_CDDAHAJGDPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJGPOPBGAEH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MJGPOPBGAEH { static constexpr ::std::uintptr_t rva = 0xDBDD930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGPOPBGAEH"; using Fn = Fn_MJGPOPBGAEH; };
    ::System::Void MJGPOPBGAEH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWTIERCECONTROL_MJGPOPBGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWTIERCECONTROL_MJGPOPBGAEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTargetInfoRowTierceControl) == 0x28, "ChallengeTargetInfoRowTierceControl size mismatch");
static_assert(offsetof(ChallengeTargetInfoRowTierceControl, m_NodeHint) == 0x18, "ChallengeTargetInfoRowTierceControl.m_NodeHint offset mismatch");
static_assert(offsetof(ChallengeTargetInfoRowTierceControl, OMPIDCOBEEF) == 0x20, "ChallengeTargetInfoRowTierceControl.OMPIDCOBEEF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge
