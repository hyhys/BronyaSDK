#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC26F00)
#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC26F40)
#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_U_U_C_SIGNCOMBOBODY_B_16_0_OFFSET UNITYSDK_OFFSET(0x1DC26F50)
#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_U_U_C_REQUESTREDPOINT_B_21_0_OFFSET UNITYSDK_OFFSET(0x1DC26FA0)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct ComboManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9086u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x40850u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0x40858u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0x40860u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC26F00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC26F40u;
    static constexpr ::std::uintptr_t kRva_m_SignComboBody_b_u_16_0 = 0x1DC26F50u;
    static constexpr ::std::uintptr_t kRva_m_RequestRedPoint_b_u_21_0 = 0x1DC26FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComboManager__u_u_c_TypeDefinitionIndex = 9086u;
#pragma pack(push, 1)
class ComboManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::ComboManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::ComboManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ComboManager__u_u_c_TypeDefinitionIndex, 0x40850u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ComboManager__u_u_c_TypeDefinitionIndex, 0x40858u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ComboManager__u_u_c_TypeDefinitionIndex, 0x40860u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC26F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC26F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SignComboBody_b_u_16_0 = ::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SignComboBody_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0x1DC26F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SignComboBody>b__16_0"; using Fn = Fn_m_SignComboBody_b_u_16_0; };
    ::System::Int32 m_SignComboBody_b_u_16_0(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_U_U_C_SIGNCOMBOBODY_B_16_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_U_U_C_SIGNCOMBOBODY_B_16_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RequestRedPoint_b_u_21_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestRedPoint_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0x1DC26FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestRedPoint>b__21_0"; using Fn = Fn_m_RequestRedPoint_b_u_21_0; };
    ::System::Void m_RequestRedPoint_b_u_21_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_U_U_C_REQUESTREDPOINT_B_21_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_U_U_C_REQUESTREDPOINT_B_21_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComboManager__u_u_c) == 0x10, "ComboManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
