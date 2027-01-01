#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODGEOHLNBIP_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCEB6880)
#define ODGEOHLNBIP_U_U_C_U_DISPLAYCLASS4_0_WRAPDISPOSEDCHECK_B_0_OFFSET UNITYSDK_OFFSET(0xCEB68C0)

namespace offsets {
struct ODGEOHLNBIP__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70648u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_func = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEB6880u;
    static constexpr ::std::uintptr_t kRva_u_u_WrapDisposedCheck_b_u_0 = 0xCEB68C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODGEOHLNBIP__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 70648u;
#pragma pack(push, 1)
class ODGEOHLNBIP__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* func; // 0x10
    ::ODGEOHLNBIP* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEB6880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODGEOHLNBIP_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODGEOHLNBIP_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_WrapDisposedCheck_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_WrapDisposedCheck_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCEB68C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_WrapDisposedCheck>b__0"; using Fn = Fn_u_u_WrapDisposedCheck_b_u_0; };
    ::RPG::Client::Promises::IPromise* u_u_WrapDisposedCheck_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODGEOHLNBIP_U_U_C_U_DISPLAYCLASS4_0_WRAPDISPOSEDCHECK_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODGEOHLNBIP_U_U_C_U_DISPLAYCLASS4_0_WRAPDISPOSEDCHECK_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODGEOHLNBIP__u_u_c_u_DisplayClass4_0) == 0x20, "ODGEOHLNBIP__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(ODGEOHLNBIP__u_u_c_u_DisplayClass4_0, func) == 0x10, "ODGEOHLNBIP__u_u_c_u_DisplayClass4_0.func offset mismatch");
static_assert(offsetof(ODGEOHLNBIP__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x18, "ODGEOHLNBIP__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
