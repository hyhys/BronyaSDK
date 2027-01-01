#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CICKHELHHHO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE2C3FD0)
#define CICKHELHHHO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE2C4010)
#define CICKHELHHHO_U_U_C_REQUESTABANDON_B_3_0_OFFSET UNITYSDK_OFFSET(0xE2C4020)
#define CICKHELHHHO_U_U_C_REQUESTABANDON_B_3_1_OFFSET UNITYSDK_OFFSET(0xE2C4150)
#define CICKHELHHHO_U_U_C_EXITTOWORLD_B_24_0_OFFSET UNITYSDK_OFFSET(0xE2C4280)

namespace offsets {
struct CICKHELHHHO__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78380u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x77E60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x77E68u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77E70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_0 = 0x77E78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE2C3FD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2C4010u;
    static constexpr ::std::uintptr_t kRva_m_RequestAbandon_b_u_3_0 = 0xE2C4020u;
    static constexpr ::std::uintptr_t kRva_m_RequestAbandon_b_u_3_1 = 0xE2C4150u;
    static constexpr ::std::uintptr_t kRva_u_u_ExitToWorld_b_u_24_0 = 0xE2C4280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CICKHELHHHO__u_u_c_TypeDefinitionIndex = 78380u;
#pragma pack(push, 1)
class CICKHELHHHO__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CICKHELHHHO__u_u_c_TypeDefinitionIndex, 0x77E60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CICKHELHHHO__u_u_c_TypeDefinitionIndex, 0x77E68u));
    }
    [[nodiscard]] static ::CICKHELHHHO__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CICKHELHHHO__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CICKHELHHHO__u_u_c_TypeDefinitionIndex, 0x77E70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CICKHELHHHO__u_u_c_TypeDefinitionIndex, 0x77E78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE2C3FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKHELHHHO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKHELHHHO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2C4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKHELHHHO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKHELHHHO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestAbandon_b_u_3_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_RequestAbandon_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xE2C4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestAbandon>b__3_0"; using Fn = Fn_m_RequestAbandon_b_u_3_0; };
    ::System::Void m_RequestAbandon_b_u_3_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKHELHHHO_U_U_C_REQUESTABANDON_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKHELHHHO_U_U_C_REQUESTABANDON_B_3_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestAbandon_b_u_3_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_RequestAbandon_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xE2C4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestAbandon>b__3_1"; using Fn = Fn_m_RequestAbandon_b_u_3_1; };
    ::System::Void m_RequestAbandon_b_u_3_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKHELHHHO_U_U_C_REQUESTABANDON_B_3_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKHELHHHO_U_U_C_REQUESTABANDON_B_3_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ExitToWorld_b_u_24_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_ExitToWorld_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xE2C4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ExitToWorld>b__24_0"; using Fn = Fn_u_u_ExitToWorld_b_u_24_0; };
    ::System::Void u_u_ExitToWorld_b_u_24_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKHELHHHO_U_U_C_EXITTOWORLD_B_24_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKHELHHHO_U_U_C_EXITTOWORLD_B_24_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CICKHELHHHO__u_u_c) == 0x10, "CICKHELHHHO__u_u_c size mismatch");
UNITYSDK_DIAG_POP
