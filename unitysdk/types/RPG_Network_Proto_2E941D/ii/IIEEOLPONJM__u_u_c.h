#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIEEOLPONJM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20862530)
#define IIEEOLPONJM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20862570)
#define IIEEOLPONJM_U_U_C_CCTOR_B_38_0_OFFSET UNITYSDK_OFFSET(0x20862580)
#define IIEEOLPONJM_U_U_C_CCTOR_B_38_1_OFFSET UNITYSDK_OFFSET(0x208625D0)
#define IIEEOLPONJM_U_U_C_CCTOR_B_38_2_OFFSET UNITYSDK_OFFSET(0x208625E0)

namespace offsets {
struct IIEEOLPONJM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27562u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x35540u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20862530u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20862570u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_38_0 = 0x20862580u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_38_1 = 0x208625D0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_38_2 = 0x208625E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIEEOLPONJM__u_u_c_TypeDefinitionIndex = 27562u;
#pragma pack(push, 1)
class IIEEOLPONJM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IIEEOLPONJM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::IIEEOLPONJM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IIEEOLPONJM__u_u_c_TypeDefinitionIndex, 0x35540u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20862530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIEEOLPONJM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIEEOLPONJM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20862570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIEEOLPONJM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIEEOLPONJM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_38_0 = ::IIEEOLPONJM* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_38_0 { static constexpr ::std::uintptr_t rva = 0x20862580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__38_0"; using Fn = Fn_u_u_cctor_b_u_38_0; };
    ::IIEEOLPONJM* u_u_cctor_b_u_38_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIEEOLPONJM_U_U_C_CCTOR_B_38_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IIEEOLPONJM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIEEOLPONJM_U_U_C_CCTOR_B_38_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_38_1 = ::System::Int32 (*)(void*, ::CFMDKNCDDAL, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_38_1 { static constexpr ::std::uintptr_t rva = 0x208625D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__38_1"; using Fn = Fn_u_u_cctor_b_u_38_1; };
    ::System::Int32 u_u_cctor_b_u_38_1(::CFMDKNCDDAL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIEEOLPONJM_U_U_C_CCTOR_B_38_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CFMDKNCDDAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIEEOLPONJM_U_U_C_CCTOR_B_38_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_38_2 = ::CFMDKNCDDAL (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_38_2 { static constexpr ::std::uintptr_t rva = 0x208625E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__38_2"; using Fn = Fn_u_u_cctor_b_u_38_2; };
    ::CFMDKNCDDAL u_u_cctor_b_u_38_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIEEOLPONJM_U_U_C_CCTOR_B_38_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CFMDKNCDDAL (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIEEOLPONJM_U_U_C_CCTOR_B_38_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIEEOLPONJM__u_u_c) == 0x10, "IIEEOLPONJM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
