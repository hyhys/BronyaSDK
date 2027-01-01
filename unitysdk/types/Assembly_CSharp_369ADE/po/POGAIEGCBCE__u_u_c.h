#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define POGAIEGCBCE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD4BEB00)
#define POGAIEGCBCE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD4BEB40)
#define POGAIEGCBCE_U_U_C_CTOR_B_27_1_OFFSET UNITYSDK_OFFSET(0xD4BEB50)

namespace offsets {
struct POGAIEGCBCE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88067u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x11D10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_1 = 0x11D18u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD4BEB00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4BEB40u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_27_1 = 0xD4BEB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POGAIEGCBCE__u_u_c_TypeDefinitionIndex = 88067u;
#pragma pack(push, 1)
class POGAIEGCBCE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::POGAIEGCBCE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::POGAIEGCBCE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(POGAIEGCBCE__u_u_c_TypeDefinitionIndex, 0x11D10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(POGAIEGCBCE__u_u_c_TypeDefinitionIndex, 0x11D18u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD4BEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGAIEGCBCE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGAIEGCBCE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4BEB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGAIEGCBCE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGAIEGCBCE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_27_1 = ::R3::Unit (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_27_1 { static constexpr ::std::uintptr_t rva = 0xD4BEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__27_1"; using Fn = Fn_u_u_ctor_b_u_27_1; };
    ::R3::Unit u_u_ctor_b_u_27_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGAIEGCBCE_U_U_C_CTOR_B_27_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::R3::Unit (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGAIEGCBCE_U_U_C_CTOR_B_27_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POGAIEGCBCE__u_u_c) == 0x10, "POGAIEGCBCE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
