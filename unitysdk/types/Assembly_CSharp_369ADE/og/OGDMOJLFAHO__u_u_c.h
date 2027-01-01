#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OGDMOJLFAHO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCF36E20)
#define OGDMOJLFAHO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCF36E60)
#define OGDMOJLFAHO_U_U_C_SETVISIBILITY_B_32_0_OFFSET UNITYSDK_OFFSET(0xCF36E70)

namespace offsets {
struct OGDMOJLFAHO__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74947u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x62830u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_32_0 = 0x62838u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCF36E20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF36E60u;
    static constexpr ::std::uintptr_t kRva_m_SetVisibility_b_u_32_0 = 0xCF36E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGDMOJLFAHO__u_u_c_TypeDefinitionIndex = 74947u;
#pragma pack(push, 1)
class OGDMOJLFAHO__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OGDMOJLFAHO__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OGDMOJLFAHO__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OGDMOJLFAHO__u_u_c_TypeDefinitionIndex, 0x62830u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_32_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OGDMOJLFAHO__u_u_c_TypeDefinitionIndex, 0x62838u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCF36E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGDMOJLFAHO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGDMOJLFAHO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF36E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGDMOJLFAHO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGDMOJLFAHO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetVisibility_b_u_32_0 = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetVisibility_b_u_32_0 { static constexpr ::std::uintptr_t rva = 0xCF36E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetVisibility>b__32_0"; using Fn = Fn_m_SetVisibility_b_u_32_0; };
    ::System::Boolean m_SetVisibility_b_u_32_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGDMOJLFAHO_U_U_C_SETVISIBILITY_B_32_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGDMOJLFAHO_U_U_C_SETVISIBILITY_B_32_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGDMOJLFAHO__u_u_c) == 0x10, "OGDMOJLFAHO__u_u_c size mismatch");
UNITYSDK_DIAG_POP
