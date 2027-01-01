#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CAELMBLOLIM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD526EC0)
#define CAELMBLOLIM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD526EF0)
#define CAELMBLOLIM_U_U_C_ONGAMEFINALLEAVE_B_41_0_OFFSET UNITYSDK_OFFSET(0xD526F00)
#define CAELMBLOLIM_U_U_C_OPENSCREENTRANSFER_B_79_2_OFFSET UNITYSDK_OFFSET(0xD527010)

namespace offsets {
struct CAELMBLOLIM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63004u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_41_0 = 0x6D460u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6D468u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_79_2 = 0x6D470u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD526EC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD526EF0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnGameFinalLeave_b_u_41_0 = 0xD526F00u;
    static constexpr ::std::uintptr_t kRva_m_OpenScreenTransfer_b_u_79_2 = 0xD527010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAELMBLOLIM__u_u_c_TypeDefinitionIndex = 63004u;
#pragma pack(push, 1)
class CAELMBLOLIM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_41_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(CAELMBLOLIM__u_u_c_TypeDefinitionIndex, 0x6D460u));
    }
    [[nodiscard]] static ::CAELMBLOLIM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CAELMBLOLIM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CAELMBLOLIM__u_u_c_TypeDefinitionIndex, 0x6D468u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_79_2() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(CAELMBLOLIM__u_u_c_TypeDefinitionIndex, 0x6D470u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD526EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAELMBLOLIM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAELMBLOLIM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD526EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAELMBLOLIM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAELMBLOLIM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnGameFinalLeave_b_u_41_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnGameFinalLeave_b_u_41_0 { static constexpr ::std::uintptr_t rva = 0xD526F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnGameFinalLeave>b__41_0"; using Fn = Fn_u_u_OnGameFinalLeave_b_u_41_0; };
    ::System::Void u_u_OnGameFinalLeave_b_u_41_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAELMBLOLIM_U_U_C_ONGAMEFINALLEAVE_B_41_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAELMBLOLIM_U_U_C_ONGAMEFINALLEAVE_B_41_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenScreenTransfer_b_u_79_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OpenScreenTransfer_b_u_79_2 { static constexpr ::std::uintptr_t rva = 0xD527010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenScreenTransfer>b__79_2"; using Fn = Fn_m_OpenScreenTransfer_b_u_79_2; };
    ::System::Void m_OpenScreenTransfer_b_u_79_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAELMBLOLIM_U_U_C_OPENSCREENTRANSFER_B_79_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAELMBLOLIM_U_U_C_OPENSCREENTRANSFER_B_79_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAELMBLOLIM__u_u_c) == 0x10, "CAELMBLOLIM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
