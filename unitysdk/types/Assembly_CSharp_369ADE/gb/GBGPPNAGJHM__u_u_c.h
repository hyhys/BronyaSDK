#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBGPPNAGJHM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x173C8380)
#define GBGPPNAGJHM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x173C83B0)
#define GBGPPNAGJHM_U_U_C_RUNTEMPLATES_B_5_1_OFFSET UNITYSDK_OFFSET(0x173C83C0)

namespace offsets {
struct GBGPPNAGJHM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58092u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x50400u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x50408u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x173C8380u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173C83B0u;
    static constexpr ::std::uintptr_t kRva_u_u_RunTemplates_b_u_5_1 = 0x173C83C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBGPPNAGJHM__u_u_c_TypeDefinitionIndex = 58092u;
#pragma pack(push, 1)
class GBGPPNAGJHM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GBGPPNAGJHM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GBGPPNAGJHM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GBGPPNAGJHM__u_u_c_TypeDefinitionIndex, 0x50400u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GBGPPNAGJHM__u_u_c_TypeDefinitionIndex, 0x50408u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x173C8380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBGPPNAGJHM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBGPPNAGJHM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173C83B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBGPPNAGJHM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBGPPNAGJHM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RunTemplates_b_u_5_1 = ::System::Int32 (*)(void*, ::OAPPKGLPNHA*, ::OAPPKGLPNHA*, const ::MethodInfo*);
    struct Hook_u_u_RunTemplates_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0x173C83C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RunTemplates>b__5_1"; using Fn = Fn_u_u_RunTemplates_b_u_5_1; };
    ::System::Int32 u_u_RunTemplates_b_u_5_1(::OAPPKGLPNHA* a1, ::OAPPKGLPNHA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBGPPNAGJHM_U_U_C_RUNTEMPLATES_B_5_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::OAPPKGLPNHA*, ::OAPPKGLPNHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBGPPNAGJHM_U_U_C_RUNTEMPLATES_B_5_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBGPPNAGJHM__u_u_c) == 0x10, "GBGPPNAGJHM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
