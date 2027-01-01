#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOBONCLPPLM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x204AD450)
#define EOBONCLPPLM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x204AD480)
#define EOBONCLPPLM_U_U_C_CCTOR_B_28_0_OFFSET UNITYSDK_OFFSET(0x204AD490)
#define EOBONCLPPLM_U_U_C_CCTOR_B_28_1_OFFSET UNITYSDK_OFFSET(0x204AD4E0)
#define EOBONCLPPLM_U_U_C_CCTOR_B_28_2_OFFSET UNITYSDK_OFFSET(0x204AD4F0)

namespace offsets {
struct EOBONCLPPLM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32041u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3EDF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x204AD450u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204AD480u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_28_0 = 0x204AD490u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_28_1 = 0x204AD4E0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_28_2 = 0x204AD4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOBONCLPPLM__u_u_c_TypeDefinitionIndex = 32041u;
#pragma pack(push, 1)
class EOBONCLPPLM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EOBONCLPPLM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::EOBONCLPPLM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EOBONCLPPLM__u_u_c_TypeDefinitionIndex, 0x3EDF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x204AD450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204AD480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_28_0 = ::EOBONCLPPLM* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x204AD490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__28_0"; using Fn = Fn_u_u_cctor_b_u_28_0; };
    ::EOBONCLPPLM* u_u_cctor_b_u_28_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_U_U_C_CCTOR_B_28_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOBONCLPPLM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_U_U_C_CCTOR_B_28_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_28_1 = ::System::Int32 (*)(void*, ::OAJOCEIKAGK, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_28_1 { static constexpr ::std::uintptr_t rva = 0x204AD4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__28_1"; using Fn = Fn_u_u_cctor_b_u_28_1; };
    ::System::Int32 u_u_cctor_b_u_28_1(::OAJOCEIKAGK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_U_U_C_CCTOR_B_28_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::OAJOCEIKAGK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_U_U_C_CCTOR_B_28_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_28_2 = ::OAJOCEIKAGK (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_28_2 { static constexpr ::std::uintptr_t rva = 0x204AD4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__28_2"; using Fn = Fn_u_u_cctor_b_u_28_2; };
    ::OAJOCEIKAGK u_u_cctor_b_u_28_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_U_U_C_CCTOR_B_28_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OAJOCEIKAGK (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_U_U_C_CCTOR_B_28_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOBONCLPPLM__u_u_c) == 0x10, "EOBONCLPPLM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
