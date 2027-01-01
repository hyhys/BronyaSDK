#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMPCBEMPJOH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC4C9710)
#define KMPCBEMPJOH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC4C9750)
#define KMPCBEMPJOH_U_U_C_GET_STATUSTEXT_B_10_0_OFFSET UNITYSDK_OFFSET(0xC4C9760)

namespace offsets {
struct KMPCBEMPJOH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76830u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x47220u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x47228u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC4C9710u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4C9750u;
    static constexpr ::std::uintptr_t kRva__get_StatusText_b_u_10_0 = 0xC4C9760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMPCBEMPJOH__u_u_c_TypeDefinitionIndex = 76830u;
#pragma pack(push, 1)
class KMPCBEMPJOH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KMPCBEMPJOH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KMPCBEMPJOH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KMPCBEMPJOH__u_u_c_TypeDefinitionIndex, 0x47220u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KMPCBEMPJOH__u_u_c_TypeDefinitionIndex, 0x47228u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC4C9710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMPCBEMPJOH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMPCBEMPJOH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4C9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMPCBEMPJOH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMPCBEMPJOH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_StatusText_b_u_10_0 = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__get_StatusText_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xC4C9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_StatusText>b__10_0"; using Fn = Fn__get_StatusText_b_u_10_0; };
    ::System::String* _get_StatusText_b_u_10_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMPCBEMPJOH_U_U_C_GET_STATUSTEXT_B_10_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMPCBEMPJOH_U_U_C_GET_STATUSTEXT_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMPCBEMPJOH__u_u_c) == 0x10, "KMPCBEMPJOH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
