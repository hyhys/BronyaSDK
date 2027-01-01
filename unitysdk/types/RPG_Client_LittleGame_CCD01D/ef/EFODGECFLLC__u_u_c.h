#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFODGECFLLC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EA842B0)
#define EFODGECFLLC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA842E0)
#define EFODGECFLLC_U_U_C_CTOR_B_197_0_OFFSET UNITYSDK_OFFSET(0x1EA842F0)
#define EFODGECFLLC_U_U_C_CTOR_B_197_1_OFFSET UNITYSDK_OFFSET(0x1EA84320)

namespace offsets {
struct EFODGECFLLC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44209u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x63440u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_197_1 = 0x63448u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_197_0 = 0x63450u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EA842B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA842E0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_197_0 = 0x1EA842F0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_197_1 = 0x1EA84320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFODGECFLLC__u_u_c_TypeDefinitionIndex = 44209u;
#pragma pack(push, 1)
class EFODGECFLLC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EFODGECFLLC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::EFODGECFLLC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EFODGECFLLC__u_u_c_TypeDefinitionIndex, 0x63440u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_197_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EFODGECFLLC__u_u_c_TypeDefinitionIndex, 0x63448u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_197_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EFODGECFLLC__u_u_c_TypeDefinitionIndex, 0x63450u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EA842B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFODGECFLLC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFODGECFLLC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA842E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFODGECFLLC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFODGECFLLC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_197_0 = ::Entitas::IAERC* (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_197_0 { static constexpr ::std::uintptr_t rva = 0x1EA842F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__197_0"; using Fn = Fn_u_u_ctor_b_u_197_0; };
    ::Entitas::IAERC* u_u_ctor_b_u_197_0(::Entitas::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFODGECFLLC_U_U_C_CTOR_B_197_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IAERC* (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFODGECFLLC_U_U_C_CTOR_B_197_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_197_1 = ::HIOEAKHGILF* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_197_1 { static constexpr ::std::uintptr_t rva = 0x1EA84320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__197_1"; using Fn = Fn_u_u_ctor_b_u_197_1; };
    ::HIOEAKHGILF* u_u_ctor_b_u_197_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFODGECFLLC_U_U_C_CTOR_B_197_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFODGECFLLC_U_U_C_CTOR_B_197_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFODGECFLLC__u_u_c) == 0x10, "EFODGECFLLC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
