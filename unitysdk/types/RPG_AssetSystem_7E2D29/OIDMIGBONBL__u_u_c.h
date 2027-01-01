#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OIDMIGBONBL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E495D60)
#define OIDMIGBONBL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E495DA0)
#define OIDMIGBONBL_U_U_C_LOAD_B_4_0_OFFSET UNITYSDK_OFFSET(0x1E495DB0)

namespace offsets {
struct OIDMIGBONBL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43153u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x4FDE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4FDE8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E495D60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E495DA0u;
    static constexpr ::std::uintptr_t kRva_m_Load_b_u_4_0 = 0x1E495DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIDMIGBONBL__u_u_c_TypeDefinitionIndex = 43153u;
#pragma pack(push, 1)
class OIDMIGBONBL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OIDMIGBONBL__u_u_c_TypeDefinitionIndex, 0x4FDE0u));
    }
    [[nodiscard]] static ::OIDMIGBONBL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OIDMIGBONBL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OIDMIGBONBL__u_u_c_TypeDefinitionIndex, 0x4FDE8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E495D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIDMIGBONBL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIDMIGBONBL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E495DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIDMIGBONBL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIDMIGBONBL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Load_b_u_4_0 = ::System::Int32 (*)(void*, ::LFCKLPMBGGI*, ::LFCKLPMBGGI*, const ::MethodInfo*);
    struct Hook_m_Load_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x1E495DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Load>b__4_0"; using Fn = Fn_m_Load_b_u_4_0; };
    ::System::Int32 m_Load_b_u_4_0(::LFCKLPMBGGI* a1, ::LFCKLPMBGGI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIDMIGBONBL_U_U_C_LOAD_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::LFCKLPMBGGI*, ::LFCKLPMBGGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIDMIGBONBL_U_U_C_LOAD_B_4_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIDMIGBONBL__u_u_c) == 0x10, "OIDMIGBONBL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
