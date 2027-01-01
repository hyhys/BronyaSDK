#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPHOKKOOPGD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC580C00)
#define KPHOKKOOPGD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC580C40)
#define KPHOKKOOPGD_U_U_C_INIT_B_12_1_OFFSET UNITYSDK_OFFSET(0xC580C50)

namespace offsets {
struct KPHOKKOOPGD__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86663u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4F320u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_1 = 0x4F328u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC580C00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC580C40u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_12_1 = 0xC580C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPHOKKOOPGD__u_u_c_TypeDefinitionIndex = 86663u;
#pragma pack(push, 1)
class KPHOKKOOPGD__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KPHOKKOOPGD__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KPHOKKOOPGD__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KPHOKKOOPGD__u_u_c_TypeDefinitionIndex, 0x4F320u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KPHOKKOOPGD__u_u_c_TypeDefinitionIndex, 0x4F328u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC580C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHOKKOOPGD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHOKKOOPGD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC580C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHOKKOOPGD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHOKKOOPGD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_12_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_12_1 { static constexpr ::std::uintptr_t rva = 0xC580C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__12_1"; using Fn = Fn_u_u_Init_b_u_12_1; };
    ::System::Boolean u_u_Init_b_u_12_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHOKKOOPGD_U_U_C_INIT_B_12_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHOKKOOPGD_U_U_C_INIT_B_12_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPHOKKOOPGD__u_u_c) == 0x10, "KPHOKKOOPGD__u_u_c size mismatch");
UNITYSDK_DIAG_POP
