#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGESTORYDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC5A4B0)
#define RPG_CLIENT_CHALLENGESTORYDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDC5A4F0)
#define RPG_CLIENT_CHALLENGESTORYDATA_U_U_C_GETVORACITYINVASIONLEVEL_B_7_0_OFFSET UNITYSDK_OFFSET(0xDC5A500)

namespace RPG::Client {
namespace offsets {
struct ChallengeStoryData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65770u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x771A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x771A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC5A4B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC5A4F0u;
    static constexpr ::std::uintptr_t kRva_m_GetVoracityInvasionLevel_b_u_7_0 = 0xDC5A500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeStoryData__u_u_c_TypeDefinitionIndex = 65770u;
#pragma pack(push, 1)
class ChallengeStoryData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ChallengeStoryData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChallengeStoryData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeStoryData__u_u_c_TypeDefinitionIndex, 0x771A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeStoryData__u_u_c_TypeDefinitionIndex, 0x771A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC5A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC5A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetVoracityInvasionLevel_b_u_7_0 = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetVoracityInvasionLevel_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xDC5A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetVoracityInvasionLevel>b__7_0"; using Fn = Fn_m_GetVoracityInvasionLevel_b_u_7_0; };
    ::System::UInt32 m_GetVoracityInvasionLevel_b_u_7_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYDATA_U_U_C_GETVORACITYINVASIONLEVEL_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYDATA_U_U_C_GETVORACITYINVASIONLEVEL_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeStoryData__u_u_c) == 0x10, "ChallengeStoryData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
