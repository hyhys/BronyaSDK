#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONIJDACKGJG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E7A8730)
#define ONIJDACKGJG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7A8770)
#define ONIJDACKGJG_U_U_C_LOADTITLECONFIG_B_14_0_OFFSET UNITYSDK_OFFSET(0x1E7A8780)

namespace offsets {
struct ONIJDACKGJG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38817u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x69470u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x69478u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E7A8730u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7A8770u;
    static constexpr ::std::uintptr_t kRva_m_LoadTitleConfig_b_u_14_0 = 0x1E7A8780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONIJDACKGJG__u_u_c_TypeDefinitionIndex = 38817u;
#pragma pack(push, 1)
class ONIJDACKGJG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ONIJDACKGJG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ONIJDACKGJG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ONIJDACKGJG__u_u_c_TypeDefinitionIndex, 0x69470u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ONIJDACKGJG__u_u_c_TypeDefinitionIndex, 0x69478u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E7A8730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONIJDACKGJG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONIJDACKGJG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7A8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONIJDACKGJG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONIJDACKGJG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadTitleConfig_b_u_14_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::CakeRaceTitleRow*, ::RPG::GameCore::CakeRaceTitleRow*, const ::MethodInfo*);
    struct Hook_m_LoadTitleConfig_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0x1E7A8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadTitleConfig>b__14_0"; using Fn = Fn_m_LoadTitleConfig_b_u_14_0; };
    ::System::Int32 m_LoadTitleConfig_b_u_14_0(::RPG::GameCore::CakeRaceTitleRow* a1, ::RPG::GameCore::CakeRaceTitleRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONIJDACKGJG_U_U_C_LOADTITLECONFIG_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::CakeRaceTitleRow*, ::RPG::GameCore::CakeRaceTitleRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONIJDACKGJG_U_U_C_LOADTITLECONFIG_B_14_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONIJDACKGJG__u_u_c) == 0x10, "ONIJDACKGJG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
