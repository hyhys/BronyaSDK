#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EGLMGCKMJDM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16BECBF0)
#define EGLMGCKMJDM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x16BECC30)
#define EGLMGCKMJDM_U_U_C_ENSUREBLENDCONFIGSLOADED_B_13_0_OFFSET UNITYSDK_OFFSET(0x16BECC40)
#define EGLMGCKMJDM_U_U_C_ENSUREBLENDCONFIGSLOADED_B_13_1_OFFSET UNITYSDK_OFFSET(0x16BECC60)

namespace offsets {
struct EGLMGCKMJDM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87216u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x6E850u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_1 = 0x6E858u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6E860u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16BECBF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BECC30u;
    static constexpr ::std::uintptr_t kRva_u_u_EnsureBlendConfigsLoaded_b_u_13_0 = 0x16BECC40u;
    static constexpr ::std::uintptr_t kRva_u_u_EnsureBlendConfigsLoaded_b_u_13_1 = 0x16BECC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGLMGCKMJDM__u_u_c_TypeDefinitionIndex = 87216u;
#pragma pack(push, 1)
class EGLMGCKMJDM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EGLMGCKMJDM__u_u_c_TypeDefinitionIndex, 0x6E850u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EGLMGCKMJDM__u_u_c_TypeDefinitionIndex, 0x6E858u));
    }
    [[nodiscard]] static ::EGLMGCKMJDM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::EGLMGCKMJDM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EGLMGCKMJDM__u_u_c_TypeDefinitionIndex, 0x6E860u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16BECBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLMGCKMJDM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLMGCKMJDM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BECC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLMGCKMJDM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLMGCKMJDM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EnsureBlendConfigsLoaded_b_u_13_0 = ::System::String* (*)(void*, ::RPG::Client::BlendConfig*, const ::MethodInfo*);
    struct Hook_u_u_EnsureBlendConfigsLoaded_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0x16BECC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnsureBlendConfigsLoaded>b__13_0"; using Fn = Fn_u_u_EnsureBlendConfigsLoaded_b_u_13_0; };
    ::System::String* u_u_EnsureBlendConfigsLoaded_b_u_13_0(::RPG::Client::BlendConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLMGCKMJDM_U_U_C_ENSUREBLENDCONFIGSLOADED_B_13_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::BlendConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLMGCKMJDM_U_U_C_ENSUREBLENDCONFIGSLOADED_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_EnsureBlendConfigsLoaded_b_u_13_1 = ::RPG::Client::BlendConfig* (*)(void*, ::RPG::Client::BlendConfig*, const ::MethodInfo*);
    struct Hook_u_u_EnsureBlendConfigsLoaded_b_u_13_1 { static constexpr ::std::uintptr_t rva = 0x16BECC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnsureBlendConfigsLoaded>b__13_1"; using Fn = Fn_u_u_EnsureBlendConfigsLoaded_b_u_13_1; };
    ::RPG::Client::BlendConfig* u_u_EnsureBlendConfigsLoaded_b_u_13_1(::RPG::Client::BlendConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLMGCKMJDM_U_U_C_ENSUREBLENDCONFIGSLOADED_B_13_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlendConfig* (*)(void*, ::RPG::Client::BlendConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLMGCKMJDM_U_U_C_ENSUREBLENDCONFIGSLOADED_B_13_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGLMGCKMJDM__u_u_c) == 0x10, "EGLMGCKMJDM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
