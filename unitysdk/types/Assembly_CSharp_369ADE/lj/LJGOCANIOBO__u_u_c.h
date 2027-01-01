#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJGOCANIOBO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC716340)
#define LJGOCANIOBO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC716370)
#define LJGOCANIOBO_U_U_C_CREATESECTIONS_B_0_0_OFFSET UNITYSDK_OFFSET(0xC716380)

namespace offsets {
struct LJGOCANIOBO__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87708u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x6CB60u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6CB68u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC716340u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC716370u;
    static constexpr ::std::uintptr_t kRva_m_CreateSections_b_u_0_0 = 0xC716380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJGOCANIOBO__u_u_c_TypeDefinitionIndex = 87708u;
#pragma pack(push, 1)
class LJGOCANIOBO__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LJGOCANIOBO__u_u_c_TypeDefinitionIndex, 0x6CB60u));
    }
    [[nodiscard]] static ::LJGOCANIOBO__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LJGOCANIOBO__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LJGOCANIOBO__u_u_c_TypeDefinitionIndex, 0x6CB68u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC716340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGOCANIOBO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGOCANIOBO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC716370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGOCANIOBO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGOCANIOBO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateSections_b_u_0_0 = ::System::Int32 (*)(void*, ::JPMBBGHLKGK*, ::JPMBBGHLKGK*, const ::MethodInfo*);
    struct Hook_m_CreateSections_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xC716380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateSections>b__0_0"; using Fn = Fn_m_CreateSections_b_u_0_0; };
    ::System::Int32 m_CreateSections_b_u_0_0(::JPMBBGHLKGK* a1, ::JPMBBGHLKGK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGOCANIOBO_U_U_C_CREATESECTIONS_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::JPMBBGHLKGK*, ::JPMBBGHLKGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGOCANIOBO_U_U_C_CREATESECTIONS_B_0_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJGOCANIOBO__u_u_c) == 0x10, "LJGOCANIOBO__u_u_c size mismatch");
UNITYSDK_DIAG_POP
