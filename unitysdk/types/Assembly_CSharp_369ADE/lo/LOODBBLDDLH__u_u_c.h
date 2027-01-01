#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOODBBLDDLH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC7E19D0)
#define LOODBBLDDLH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC7E1A10)
#define LOODBBLDDLH_U_U_C_CTOR_B_32_0_OFFSET UNITYSDK_OFFSET(0xC7E1A20)

namespace offsets {
struct LOODBBLDDLH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87969u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_32_0 = 0x76F90u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76F98u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC7E19D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7E1A10u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_32_0 = 0xC7E1A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOODBBLDDLH__u_u_c_TypeDefinitionIndex = 87969u;
#pragma pack(push, 1)
class LOODBBLDDLH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_32_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LOODBBLDDLH__u_u_c_TypeDefinitionIndex, 0x76F90u));
    }
    [[nodiscard]] static ::LOODBBLDDLH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LOODBBLDDLH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LOODBBLDDLH__u_u_c_TypeDefinitionIndex, 0x76F98u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC7E19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7E1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_32_0 = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_32_0 { static constexpr ::std::uintptr_t rva = 0xC7E1A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__32_0"; using Fn = Fn_u_u_ctor_b_u_32_0; };
    ::Il2CppObject* u_u_ctor_b_u_32_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_U_U_C_CTOR_B_32_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_U_U_C_CTOR_B_32_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOODBBLDDLH__u_u_c) == 0x10, "LOODBBLDDLH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
