#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGGELBFHJIM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC688BB0)
#define LGGELBFHJIM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC688BF0)
#define LGGELBFHJIM_U_U_C_GET_PVECOMPLETE_B_24_0_OFFSET UNITYSDK_OFFSET(0xC688C00)

namespace offsets {
struct LGGELBFHJIM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83717u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_0 = 0x678F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x678F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC688BB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC688BF0u;
    static constexpr ::std::uintptr_t kRva__get_PveComplete_b_u_24_0 = 0xC688C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGGELBFHJIM__u_u_c_TypeDefinitionIndex = 83717u;
#pragma pack(push, 1)
class LGGELBFHJIM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LGGELBFHJIM__u_u_c_TypeDefinitionIndex, 0x678F0u));
    }
    [[nodiscard]] static ::LGGELBFHJIM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LGGELBFHJIM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LGGELBFHJIM__u_u_c_TypeDefinitionIndex, 0x678F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC688BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGELBFHJIM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGELBFHJIM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC688BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGELBFHJIM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGELBFHJIM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_PveComplete_b_u_24_0 = ::System::Boolean (*)(void*, ::RPG::Client::TeamTowers::TeamTowersDepartmentData*, const ::MethodInfo*);
    struct Hook__get_PveComplete_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xC688C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_PveComplete>b__24_0"; using Fn = Fn__get_PveComplete_b_u_24_0; };
    ::System::Boolean _get_PveComplete_b_u_24_0(::RPG::Client::TeamTowers::TeamTowersDepartmentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGELBFHJIM_U_U_C_GET_PVECOMPLETE_B_24_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TeamTowers::TeamTowersDepartmentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGELBFHJIM_U_U_C_GET_PVECOMPLETE_B_24_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGGELBFHJIM__u_u_c) == 0x10, "LGGELBFHJIM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
