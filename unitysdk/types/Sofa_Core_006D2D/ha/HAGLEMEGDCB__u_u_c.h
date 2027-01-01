#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Result.h"

#define HAGLEMEGDCB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E09840)
#define HAGLEMEGDCB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20E09880)
#define HAGLEMEGDCB_U_U_C_CCTOR_B_10_0_OFFSET UNITYSDK_OFFSET(0x20E09890)

namespace offsets {
struct HAGLEMEGDCB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46140u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3AF30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E09840u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E09880u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_10_0 = 0x20E09890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAGLEMEGDCB__u_u_c_TypeDefinitionIndex = 46140u;
#pragma pack(push, 1)
class HAGLEMEGDCB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HAGLEMEGDCB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HAGLEMEGDCB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HAGLEMEGDCB__u_u_c_TypeDefinitionIndex, 0x3AF30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E09840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGLEMEGDCB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGLEMEGDCB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E09880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGLEMEGDCB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGLEMEGDCB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_10_0 = ::System::Void (*)(void*, ::R3::Result, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0x20E09890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__10_0"; using Fn = Fn_u_u_cctor_b_u_10_0; };
    ::System::Void u_u_cctor_b_u_10_0(::R3::Result a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGLEMEGDCB_U_U_C_CCTOR_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Result, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGLEMEGDCB_U_U_C_CCTOR_B_10_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAGLEMEGDCB__u_u_c) == 0x10, "HAGLEMEGDCB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
