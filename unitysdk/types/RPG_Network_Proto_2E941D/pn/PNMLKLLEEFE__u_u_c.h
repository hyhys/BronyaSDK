#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNMLKLLEEFE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20139390)
#define PNMLKLLEEFE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x201393C0)
#define PNMLKLLEEFE_U_U_C_CCTOR_B_28_0_OFFSET UNITYSDK_OFFSET(0x201393D0)

namespace offsets {
struct PNMLKLLEEFE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36296u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x27680u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20139390u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x201393C0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_28_0 = 0x201393D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNMLKLLEEFE__u_u_c_TypeDefinitionIndex = 36296u;
#pragma pack(push, 1)
class PNMLKLLEEFE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PNMLKLLEEFE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::PNMLKLLEEFE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PNMLKLLEEFE__u_u_c_TypeDefinitionIndex, 0x27680u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20139390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNMLKLLEEFE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNMLKLLEEFE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x201393C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNMLKLLEEFE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNMLKLLEEFE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_28_0 = ::PNMLKLLEEFE* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x201393D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__28_0"; using Fn = Fn_u_u_cctor_b_u_28_0; };
    ::PNMLKLLEEFE* u_u_cctor_b_u_28_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNMLKLLEEFE_U_U_C_CCTOR_B_28_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNMLKLLEEFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNMLKLLEEFE_U_U_C_CCTOR_B_28_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNMLKLLEEFE__u_u_c) == 0x10, "PNMLKLLEEFE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
