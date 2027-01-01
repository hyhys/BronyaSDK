#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDJOLGFOHLM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BDF420)
#define BDJOLGFOHLM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20BDF460)
#define BDJOLGFOHLM_U_U_C_CCTOR_B_33_0_OFFSET UNITYSDK_OFFSET(0x20BDF470)

namespace offsets {
struct BDJOLGFOHLM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33136u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3BAB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20BDF420u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20BDF460u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_33_0 = 0x20BDF470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDJOLGFOHLM__u_u_c_TypeDefinitionIndex = 33136u;
#pragma pack(push, 1)
class BDJOLGFOHLM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BDJOLGFOHLM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BDJOLGFOHLM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BDJOLGFOHLM__u_u_c_TypeDefinitionIndex, 0x3BAB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20BDF420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDJOLGFOHLM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDJOLGFOHLM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20BDF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDJOLGFOHLM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDJOLGFOHLM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_33_0 = ::BDJOLGFOHLM* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0x20BDF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__33_0"; using Fn = Fn_u_u_cctor_b_u_33_0; };
    ::BDJOLGFOHLM* u_u_cctor_b_u_33_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDJOLGFOHLM_U_U_C_CCTOR_B_33_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDJOLGFOHLM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDJOLGFOHLM_U_U_C_CCTOR_B_33_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDJOLGFOHLM__u_u_c) == 0x10, "BDJOLGFOHLM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
