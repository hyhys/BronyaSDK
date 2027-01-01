#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ag/AGNDOBLEOLK.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DCLMPIGAOFP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF872AC0)
#define DCLMPIGAOFP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF872B00)
#define DCLMPIGAOFP_U_U_C_CTOR_B_27_0_OFFSET UNITYSDK_OFFSET(0xF872B10)
#define DCLMPIGAOFP_U_U_C_CTOR_B_27_1_OFFSET UNITYSDK_OFFSET(0xF872C30)
#define DCLMPIGAOFP_U_U_C_CTOR_B_27_2_OFFSET UNITYSDK_OFFSET(0xF872C40)
#define DCLMPIGAOFP_U_U_C_CTOR_B_27_3_OFFSET UNITYSDK_OFFSET(0xF872C50)

namespace offsets {
struct DCLMPIGAOFP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88044u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_3 = 0x241F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x241F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_2 = 0x24200u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_1 = 0x24208u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0x24210u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF872AC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF872B00u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_27_0 = 0xF872B10u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_27_1 = 0xF872C30u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_27_2 = 0xF872C40u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_27_3 = 0xF872C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCLMPIGAOFP__u_u_c_TypeDefinitionIndex = 88044u;
#pragma pack(push, 1)
class DCLMPIGAOFP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DCLMPIGAOFP__u_u_c_TypeDefinitionIndex, 0x241F0u));
    }
    [[nodiscard]] static ::DCLMPIGAOFP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DCLMPIGAOFP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DCLMPIGAOFP__u_u_c_TypeDefinitionIndex, 0x241F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DCLMPIGAOFP__u_u_c_TypeDefinitionIndex, 0x24200u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DCLMPIGAOFP__u_u_c_TypeDefinitionIndex, 0x24208u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DCLMPIGAOFP__u_u_c_TypeDefinitionIndex, 0x24210u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF872AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF872B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_27_0 = ::AGNDOBLEOLK (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xF872B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__27_0"; using Fn = Fn_u_u_ctor_b_u_27_0; };
    ::AGNDOBLEOLK u_u_ctor_b_u_27_0(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_U_U_C_CTOR_B_27_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AGNDOBLEOLK (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_U_U_C_CTOR_B_27_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_27_1 = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_27_1 { static constexpr ::std::uintptr_t rva = 0xF872C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__27_1"; using Fn = Fn_u_u_ctor_b_u_27_1; };
    ::System::UInt32 u_u_ctor_b_u_27_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_U_U_C_CTOR_B_27_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_U_U_C_CTOR_B_27_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_27_2 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_27_2 { static constexpr ::std::uintptr_t rva = 0xF872C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__27_2"; using Fn = Fn_u_u_ctor_b_u_27_2; };
    ::System::Boolean u_u_ctor_b_u_27_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_U_U_C_CTOR_B_27_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_U_U_C_CTOR_B_27_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_27_3 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_27_3 { static constexpr ::std::uintptr_t rva = 0xF872C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__27_3"; using Fn = Fn_u_u_ctor_b_u_27_3; };
    ::System::Boolean u_u_ctor_b_u_27_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_U_U_C_CTOR_B_27_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_U_U_C_CTOR_B_27_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCLMPIGAOFP__u_u_c) == 0x10, "DCLMPIGAOFP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
