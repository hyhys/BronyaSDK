#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNKPCBPPCHG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x172E5AD0)
#define FNKPCBPPCHG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x172E5B00)
#define FNKPCBPPCHG_U_U_C_SETUPMONSTERINFO_B_6_0_OFFSET UNITYSDK_OFFSET(0x172E5B10)

namespace offsets {
struct FNKPCBPPCHG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61360u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x44EA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x44EA8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x172E5AD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172E5B00u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupMonsterInfo_b_u_6_0 = 0x172E5B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNKPCBPPCHG__u_u_c_TypeDefinitionIndex = 61360u;
#pragma pack(push, 1)
class FNKPCBPPCHG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FNKPCBPPCHG__u_u_c_TypeDefinitionIndex, 0x44EA0u));
    }
    [[nodiscard]] static ::FNKPCBPPCHG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FNKPCBPPCHG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FNKPCBPPCHG__u_u_c_TypeDefinitionIndex, 0x44EA8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x172E5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKPCBPPCHG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKPCBPPCHG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172E5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKPCBPPCHG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKPCBPPCHG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetupMonsterInfo_b_u_6_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_SetupMonsterInfo_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x172E5B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupMonsterInfo>b__6_0"; using Fn = Fn_u_u_SetupMonsterInfo_b_u_6_0; };
    ::System::Boolean u_u_SetupMonsterInfo_b_u_6_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKPCBPPCHG_U_U_C_SETUPMONSTERINFO_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKPCBPPCHG_U_U_C_SETUPMONSTERINFO_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNKPCBPPCHG__u_u_c) == 0x10, "FNKPCBPPCHG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
