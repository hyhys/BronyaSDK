#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOEEHJICMHD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x173119D0)
#define FOEEHJICMHD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17311A10)
#define FOEEHJICMHD_U_U_C_BUILDVIEWMODEL_B_0_0_OFFSET UNITYSDK_OFFSET(0x17311A20)
#define FOEEHJICMHD_U_U_C_GETPLAYERRANK_B_3_0_OFFSET UNITYSDK_OFFSET(0x17311A90)

namespace offsets {
struct FOEEHJICMHD__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87424u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x47C60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x47C68u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x47C70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x173119D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17311A10u;
    static constexpr ::std::uintptr_t kRva_m_BuildViewModel_b_u_0_0 = 0x17311A20u;
    static constexpr ::std::uintptr_t kRva_u_u_GetPlayerRank_b_u_3_0 = 0x17311A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOEEHJICMHD__u_u_c_TypeDefinitionIndex = 87424u;
#pragma pack(push, 1)
class FOEEHJICMHD__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FOEEHJICMHD__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FOEEHJICMHD__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FOEEHJICMHD__u_u_c_TypeDefinitionIndex, 0x47C60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FOEEHJICMHD__u_u_c_TypeDefinitionIndex, 0x47C68u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FOEEHJICMHD__u_u_c_TypeDefinitionIndex, 0x47C70u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x173119D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEEHJICMHD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEEHJICMHD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17311A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEEHJICMHD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEEHJICMHD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildViewModel_b_u_0_0 = ::System::Int32 (*)(void*, ::AFNPIPBLFJM*, ::AFNPIPBLFJM*, const ::MethodInfo*);
    struct Hook_m_BuildViewModel_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x17311A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildViewModel>b__0_0"; using Fn = Fn_m_BuildViewModel_b_u_0_0; };
    ::System::Int32 m_BuildViewModel_b_u_0_0(::AFNPIPBLFJM* a1, ::AFNPIPBLFJM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEEHJICMHD_U_U_C_BUILDVIEWMODEL_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::AFNPIPBLFJM*, ::AFNPIPBLFJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEEHJICMHD_U_U_C_BUILDVIEWMODEL_B_0_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_GetPlayerRank_b_u_3_0 = ::System::Int32 (*)(void*, ::AFNPIPBLFJM*, ::AFNPIPBLFJM*, const ::MethodInfo*);
    struct Hook_u_u_GetPlayerRank_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x17311A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetPlayerRank>b__3_0"; using Fn = Fn_u_u_GetPlayerRank_b_u_3_0; };
    ::System::Int32 u_u_GetPlayerRank_b_u_3_0(::AFNPIPBLFJM* a1, ::AFNPIPBLFJM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEEHJICMHD_U_U_C_GETPLAYERRANK_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::AFNPIPBLFJM*, ::AFNPIPBLFJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEEHJICMHD_U_U_C_GETPLAYERRANK_B_3_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOEEHJICMHD__u_u_c) == 0x10, "FOEEHJICMHD__u_u_c size mismatch");
UNITYSDK_DIAG_POP
