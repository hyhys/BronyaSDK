#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DMPKDJKCHIL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x11CD2A70)
#define DMPKDJKCHIL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x11CD2AB0)
#define DMPKDJKCHIL_U_U_C_GETTEAMSPEEDSUM_B_2_0_OFFSET UNITYSDK_OFFSET(0x11CD2AC0)
#define DMPKDJKCHIL_U_U_C_GETTEAMSPEEDSUM_B_2_1_OFFSET UNITYSDK_OFFSET(0x11CD2B20)

namespace offsets {
struct DMPKDJKCHIL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68386u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x46F00u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x46F08u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_1 = 0x46F10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x11CD2A70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CD2AB0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetTeamSpeedSum_b_u_2_0 = 0x11CD2AC0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetTeamSpeedSum_b_u_2_1 = 0x11CD2B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMPKDJKCHIL__u_u_c_TypeDefinitionIndex = 68386u;
#pragma pack(push, 1)
class DMPKDJKCHIL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DMPKDJKCHIL__u_u_c_TypeDefinitionIndex, 0x46F00u));
    }
    [[nodiscard]] static ::DMPKDJKCHIL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DMPKDJKCHIL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DMPKDJKCHIL__u_u_c_TypeDefinitionIndex, 0x46F08u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DMPKDJKCHIL__u_u_c_TypeDefinitionIndex, 0x46F10u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x11CD2A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPKDJKCHIL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPKDJKCHIL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CD2AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPKDJKCHIL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPKDJKCHIL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetTeamSpeedSum_b_u_2_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_u_u_GetTeamSpeedSum_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x11CD2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetTeamSpeedSum>b__2_0"; using Fn = Fn_u_u_GetTeamSpeedSum_b_u_2_0; };
    ::System::Boolean u_u_GetTeamSpeedSum_b_u_2_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPKDJKCHIL_U_U_C_GETTEAMSPEEDSUM_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPKDJKCHIL_U_U_C_GETTEAMSPEEDSUM_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetTeamSpeedSum_b_u_2_1 = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_u_u_GetTeamSpeedSum_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0x11CD2B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetTeamSpeedSum>b__2_1"; using Fn = Fn_u_u_GetTeamSpeedSum_b_u_2_1; };
    ::RPG::GameCore::FixPoint u_u_GetTeamSpeedSum_b_u_2_1(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPKDJKCHIL_U_U_C_GETTEAMSPEEDSUM_B_2_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPKDJKCHIL_U_U_C_GETTEAMSPEEDSUM_B_2_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMPKDJKCHIL__u_u_c) == 0x10, "DMPKDJKCHIL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
