#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMCMKKFLJBM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2079DCE0)
#define HMCMKKFLJBM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x2079DD20)
#define HMCMKKFLJBM_U_U_C_CCTOR_B_23_0_OFFSET UNITYSDK_OFFSET(0x2079DD30)
#define HMCMKKFLJBM_U_U_C_CCTOR_B_23_1_OFFSET UNITYSDK_OFFSET(0x2079DD90)
#define HMCMKKFLJBM_U_U_C_CCTOR_B_23_2_OFFSET UNITYSDK_OFFSET(0x2079DDA0)

namespace offsets {
struct HMCMKKFLJBM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27586u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x239E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2079DCE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2079DD20u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_23_0 = 0x2079DD30u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_23_1 = 0x2079DD90u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_23_2 = 0x2079DDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMCMKKFLJBM__u_u_c_TypeDefinitionIndex = 27586u;
#pragma pack(push, 1)
class HMCMKKFLJBM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HMCMKKFLJBM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HMCMKKFLJBM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HMCMKKFLJBM__u_u_c_TypeDefinitionIndex, 0x239E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2079DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCMKKFLJBM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCMKKFLJBM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2079DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCMKKFLJBM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCMKKFLJBM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_23_0 = ::HMCMKKFLJBM* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0x2079DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__23_0"; using Fn = Fn_u_u_cctor_b_u_23_0; };
    ::HMCMKKFLJBM* u_u_cctor_b_u_23_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCMKKFLJBM_U_U_C_CCTOR_B_23_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HMCMKKFLJBM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCMKKFLJBM_U_U_C_CCTOR_B_23_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_23_1 = ::System::Int32 (*)(void*, ::HNOHHOEPFHC, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0x2079DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__23_1"; using Fn = Fn_u_u_cctor_b_u_23_1; };
    ::System::Int32 u_u_cctor_b_u_23_1(::HNOHHOEPFHC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCMKKFLJBM_U_U_C_CCTOR_B_23_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HNOHHOEPFHC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCMKKFLJBM_U_U_C_CCTOR_B_23_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_23_2 = ::HNOHHOEPFHC (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_23_2 { static constexpr ::std::uintptr_t rva = 0x2079DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__23_2"; using Fn = Fn_u_u_cctor_b_u_23_2; };
    ::HNOHHOEPFHC u_u_cctor_b_u_23_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCMKKFLJBM_U_U_C_CCTOR_B_23_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HNOHHOEPFHC (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCMKKFLJBM_U_U_C_CCTOR_B_23_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMCMKKFLJBM__u_u_c) == 0x10, "HMCMKKFLJBM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
