#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBNLPMIFHDA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC898A30)
#define MBNLPMIFHDA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC898A60)
#define MBNLPMIFHDA_U_U_C_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xC898A70)
#define MBNLPMIFHDA_U_U_C_CTOR_B_0_1_OFFSET UNITYSDK_OFFSET(0xC898A90)
#define MBNLPMIFHDA_U_U_C_CTOR_B_0_2_OFFSET UNITYSDK_OFFSET(0xC898AB0)
#define MBNLPMIFHDA_U_U_C_CTOR_B_0_3_OFFSET UNITYSDK_OFFSET(0xC898AD0)

namespace offsets {
struct MBNLPMIFHDA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85452u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x77870u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77878u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_3 = 0x77880u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_2 = 0x77888u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_1 = 0x77890u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC898A30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC898A60u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xC898A70u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_1 = 0xC898A90u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_2 = 0xC898AB0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_3 = 0xC898AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBNLPMIFHDA__u_u_c_TypeDefinitionIndex = 85452u;
#pragma pack(push, 1)
class MBNLPMIFHDA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MBNLPMIFHDA__u_u_c_TypeDefinitionIndex, 0x77870u));
    }
    [[nodiscard]] static ::MBNLPMIFHDA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MBNLPMIFHDA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MBNLPMIFHDA__u_u_c_TypeDefinitionIndex, 0x77878u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MBNLPMIFHDA__u_u_c_TypeDefinitionIndex, 0x77880u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MBNLPMIFHDA__u_u_c_TypeDefinitionIndex, 0x77888u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MBNLPMIFHDA__u_u_c_TypeDefinitionIndex, 0x77890u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC898A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBNLPMIFHDA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBNLPMIFHDA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC898A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBNLPMIFHDA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBNLPMIFHDA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::UInt32 (*)(void*, ::KLFHMLJJKLF*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xC898A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::UInt32 u_u_ctor_b_u_0_0(::KLFHMLJJKLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBNLPMIFHDA_U_U_C_CTOR_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::KLFHMLJJKLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBNLPMIFHDA_U_U_C_CTOR_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_1 = ::Il2CppObject* (*)(void*, ::KLFHMLJJKLF*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0xC898A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_1"; using Fn = Fn_u_u_ctor_b_u_0_1; };
    ::Il2CppObject* u_u_ctor_b_u_0_1(::KLFHMLJJKLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBNLPMIFHDA_U_U_C_CTOR_B_0_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::KLFHMLJJKLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBNLPMIFHDA_U_U_C_CTOR_B_0_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_2 = ::System::UInt32 (*)(void*, ::KKFMLPEPGKM*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_2 { static constexpr ::std::uintptr_t rva = 0xC898AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_2"; using Fn = Fn_u_u_ctor_b_u_0_2; };
    ::System::UInt32 u_u_ctor_b_u_0_2(::KKFMLPEPGKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBNLPMIFHDA_U_U_C_CTOR_B_0_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::KKFMLPEPGKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBNLPMIFHDA_U_U_C_CTOR_B_0_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_3 = ::System::UInt32 (*)(void*, ::KKFMLPEPGKM*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_3 { static constexpr ::std::uintptr_t rva = 0xC898AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_3"; using Fn = Fn_u_u_ctor_b_u_0_3; };
    ::System::UInt32 u_u_ctor_b_u_0_3(::KKFMLPEPGKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBNLPMIFHDA_U_U_C_CTOR_B_0_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::KKFMLPEPGKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBNLPMIFHDA_U_U_C_CTOR_B_0_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBNLPMIFHDA__u_u_c) == 0x10, "MBNLPMIFHDA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
