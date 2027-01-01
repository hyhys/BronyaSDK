#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOPPKCFNLM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E6108D0)
#define GOOPPKCFNLM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E610910)
#define GOOPPKCFNLM_U_U_C_STATSECTIONSETTLE_B_16_0_OFFSET UNITYSDK_OFFSET(0x1E610920)

namespace offsets {
struct GOOPPKCFNLM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38922u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0x51810u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x51818u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E6108D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E610910u;
    static constexpr ::std::uintptr_t kRva_m_StatSectionSettle_b_u_16_0 = 0x1E610920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOOPPKCFNLM__u_u_c_TypeDefinitionIndex = 38922u;
#pragma pack(push, 1)
class GOOPPKCFNLM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GOOPPKCFNLM__u_u_c_TypeDefinitionIndex, 0x51810u));
    }
    [[nodiscard]] static ::GOOPPKCFNLM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GOOPPKCFNLM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GOOPPKCFNLM__u_u_c_TypeDefinitionIndex, 0x51818u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E6108D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E610910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StatSectionSettle_b_u_16_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::CakeRaceRegionTag, const ::MethodInfo*);
    struct Hook_m_StatSectionSettle_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0x1E610920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StatSectionSettle>b__16_0"; using Fn = Fn_m_StatSectionSettle_b_u_16_0; };
    ::System::UInt32 m_StatSectionSettle_b_u_16_0(::RPG::GameCore::CakeRaceRegionTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_U_U_C_STATSECTIONSETTLE_B_16_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::CakeRaceRegionTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_U_U_C_STATSECTIONSETTLE_B_16_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOOPPKCFNLM__u_u_c) == 0x10, "GOOPPKCFNLM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
