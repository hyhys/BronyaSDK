#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGOJNKPNAPA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBD790A0)
#define IGOJNKPNAPA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBD790D0)
#define IGOJNKPNAPA_U_U_C_HANDLEPOSTPROCESS_B_0_0_OFFSET UNITYSDK_OFFSET(0xBD790E0)
#define IGOJNKPNAPA_U_U_C_HANDLEPOSTPROCESS_B_0_1_OFFSET UNITYSDK_OFFSET(0xBD79440)

namespace offsets {
struct IGOJNKPNAPA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70291u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_1 = 0x6CA90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x6CA98u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6CAA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBD790A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD790D0u;
    static constexpr ::std::uintptr_t kRva_m_HandlePostProcess_b_u_0_0 = 0xBD790E0u;
    static constexpr ::std::uintptr_t kRva_m_HandlePostProcess_b_u_0_1 = 0xBD79440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGOJNKPNAPA__u_u_c_TypeDefinitionIndex = 70291u;
#pragma pack(push, 1)
class IGOJNKPNAPA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IGOJNKPNAPA__u_u_c_TypeDefinitionIndex, 0x6CA90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IGOJNKPNAPA__u_u_c_TypeDefinitionIndex, 0x6CA98u));
    }
    [[nodiscard]] static ::IGOJNKPNAPA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::IGOJNKPNAPA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IGOJNKPNAPA__u_u_c_TypeDefinitionIndex, 0x6CAA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBD790A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGOJNKPNAPA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGOJNKPNAPA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD790D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGOJNKPNAPA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGOJNKPNAPA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandlePostProcess_b_u_0_0 = ::FNNIFBHNPDI* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_HandlePostProcess_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xBD790E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandlePostProcess>b__0_0"; using Fn = Fn_m_HandlePostProcess_b_u_0_0; };
    ::FNNIFBHNPDI* m_HandlePostProcess_b_u_0_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGOJNKPNAPA_U_U_C_HANDLEPOSTPROCESS_B_0_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FNNIFBHNPDI* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGOJNKPNAPA_U_U_C_HANDLEPOSTPROCESS_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePostProcess_b_u_0_1 = ::System::UInt32 (*)(void*, ::IEIIGGKKALK*, const ::MethodInfo*);
    struct Hook_m_HandlePostProcess_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0xBD79440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandlePostProcess>b__0_1"; using Fn = Fn_m_HandlePostProcess_b_u_0_1; };
    ::System::UInt32 m_HandlePostProcess_b_u_0_1(::IEIIGGKKALK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGOJNKPNAPA_U_U_C_HANDLEPOSTPROCESS_B_0_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::IEIIGGKKALK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGOJNKPNAPA_U_U_C_HANDLEPOSTPROCESS_B_0_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGOJNKPNAPA__u_u_c) == 0x10, "IGOJNKPNAPA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
