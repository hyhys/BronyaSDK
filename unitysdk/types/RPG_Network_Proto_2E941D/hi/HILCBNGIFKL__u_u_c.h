#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HILCBNGIFKL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20769540)
#define HILCBNGIFKL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20769570)
#define HILCBNGIFKL_U_U_C_CCTOR_B_38_0_OFFSET UNITYSDK_OFFSET(0x20769580)

namespace offsets {
struct HILCBNGIFKL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26442u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1DD30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20769540u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20769570u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_38_0 = 0x20769580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HILCBNGIFKL__u_u_c_TypeDefinitionIndex = 26442u;
#pragma pack(push, 1)
class HILCBNGIFKL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HILCBNGIFKL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HILCBNGIFKL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HILCBNGIFKL__u_u_c_TypeDefinitionIndex, 0x1DD30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20769540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILCBNGIFKL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILCBNGIFKL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20769570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILCBNGIFKL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILCBNGIFKL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_38_0 = ::HILCBNGIFKL* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_38_0 { static constexpr ::std::uintptr_t rva = 0x20769580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__38_0"; using Fn = Fn_u_u_cctor_b_u_38_0; };
    ::HILCBNGIFKL* u_u_cctor_b_u_38_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILCBNGIFKL_U_U_C_CCTOR_B_38_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HILCBNGIFKL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILCBNGIFKL_U_U_C_CCTOR_B_38_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HILCBNGIFKL__u_u_c) == 0x10, "HILCBNGIFKL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
