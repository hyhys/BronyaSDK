#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGOLMOBLNCN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x171BD710)
#define FGOLMOBLNCN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x171BD750)
#define FGOLMOBLNCN_U_U_C_GETRECOMMENDMAINAFFIXS_B_4_0_OFFSET UNITYSDK_OFFSET(0x171BD760)

namespace offsets {
struct FGOLMOBLNCN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70009u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x2E920u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2E928u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x171BD710u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171BD750u;
    static constexpr ::std::uintptr_t kRva_m_GetRecommendMainAffixs_b_u_4_0 = 0x171BD760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGOLMOBLNCN__u_u_c_TypeDefinitionIndex = 70009u;
#pragma pack(push, 1)
class FGOLMOBLNCN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FGOLMOBLNCN__u_u_c_TypeDefinitionIndex, 0x2E920u));
    }
    [[nodiscard]] static ::FGOLMOBLNCN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FGOLMOBLNCN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FGOLMOBLNCN__u_u_c_TypeDefinitionIndex, 0x2E928u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x171BD710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGOLMOBLNCN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGOLMOBLNCN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171BD750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGOLMOBLNCN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGOLMOBLNCN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRecommendMainAffixs_b_u_4_0 = ::RPG::GameCore::AvatarPropertyType (*)(void*, ::RPG::GameCore::RelicRecommendProperty*, const ::MethodInfo*);
    struct Hook_m_GetRecommendMainAffixs_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x171BD760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRecommendMainAffixs>b__4_0"; using Fn = Fn_m_GetRecommendMainAffixs_b_u_4_0; };
    ::RPG::GameCore::AvatarPropertyType m_GetRecommendMainAffixs_b_u_4_0(::RPG::GameCore::RelicRecommendProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGOLMOBLNCN_U_U_C_GETRECOMMENDMAINAFFIXS_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, ::RPG::GameCore::RelicRecommendProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGOLMOBLNCN_U_U_C_GETRECOMMENDMAINAFFIXS_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGOLMOBLNCN__u_u_c) == 0x10, "FGOLMOBLNCN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
