#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDPHMDDGGGL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x15D35B70)
#define EDPHMDDGGGL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x15D35BA0)
#define EDPHMDDGGGL_U_U_C_ONFINALEND_B_381_0_OFFSET UNITYSDK_OFFSET(0x15D35BB0)

namespace offsets {
struct EDPHMDDGGGL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63259u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6CB80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_381_0 = 0x6CB88u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x15D35B70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D35BA0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnFinalEnd_b_u_381_0 = 0x15D35BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDPHMDDGGGL__u_u_c_TypeDefinitionIndex = 63259u;
#pragma pack(push, 1)
class EDPHMDDGGGL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EDPHMDDGGGL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::EDPHMDDGGGL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EDPHMDDGGGL__u_u_c_TypeDefinitionIndex, 0x6CB80u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_381_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(EDPHMDDGGGL__u_u_c_TypeDefinitionIndex, 0x6CB88u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x15D35B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDPHMDDGGGL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDPHMDDGGGL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D35BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDPHMDDGGGL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDPHMDDGGGL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnFinalEnd_b_u_381_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnFinalEnd_b_u_381_0 { static constexpr ::std::uintptr_t rva = 0x15D35BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnFinalEnd>b__381_0"; using Fn = Fn_u_u_OnFinalEnd_b_u_381_0; };
    ::System::Void u_u_OnFinalEnd_b_u_381_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDPHMDDGGGL_U_U_C_ONFINALEND_B_381_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDPHMDDGGGL_U_U_C_ONFINALEND_B_381_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDPHMDDGGGL__u_u_c) == 0x10, "EDPHMDDGGGL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
