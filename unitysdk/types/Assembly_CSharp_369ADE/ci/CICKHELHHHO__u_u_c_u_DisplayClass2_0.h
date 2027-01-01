#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CICKHELHHHO_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2C15A0)
#define CICKHELHHHO_U_U_C_U_DISPLAYCLASS2_0_REQUESTSETTLEMENT_B_0_OFFSET UNITYSDK_OFFSET(0xE2C44D0)
#define CICKHELHHHO_U_U_C_U_DISPLAYCLASS2_0_REQUESTSETTLEMENT_B_1_OFFSET UNITYSDK_OFFSET(0xE2C4510)
#define CICKHELHHHO_U_U_C_U_DISPLAYCLASS2_0_REQUESTSETTLEMENT_B_2_OFFSET UNITYSDK_OFFSET(0xE2C4540)
#define CICKHELHHHO_U_U_C_U_DISPLAYCLASS2_0_REQUESTSETTLEMENT_B_3_OFFSET UNITYSDK_OFFSET(0xE2C4580)

namespace offsets {
struct CICKHELHHHO__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78383u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_result = 0x10u;
    static constexpr ::std::size_t kField_session = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_skipSettlement = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2C15A0u;
    static constexpr ::std::uintptr_t kRva_m_RequestSettlement_b_u_0 = 0xE2C44D0u;
    static constexpr ::std::uintptr_t kRva_m_RequestSettlement_b_u_1 = 0xE2C4510u;
    static constexpr ::std::uintptr_t kRva_m_RequestSettlement_b_u_2 = 0xE2C4540u;
    static constexpr ::std::uintptr_t kRva_m_RequestSettlement_b_u_3 = 0xE2C4580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CICKHELHHHO__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 78383u;
#pragma pack(push, 1)
class CICKHELHHHO__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::LGFMGCDDBGM* result; // 0x10
    ::JFCFNCPPFKI* session; // 0x18
    ::CICKHELHHHO* u_u_4_u_this; // 0x20
    ::System::Boolean skipSettlement; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2C15A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKHELHHHO_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKHELHHHO_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestSettlement_b_u_0 = ::System::Void (*)(void*, ::CMHFBLDNPGB*, const ::MethodInfo*);
    struct Hook_m_RequestSettlement_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE2C44D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestSettlement>b__0"; using Fn = Fn_m_RequestSettlement_b_u_0; };
    ::System::Void m_RequestSettlement_b_u_0(::CMHFBLDNPGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKHELHHHO_U_U_C_U_DISPLAYCLASS2_0_REQUESTSETTLEMENT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMHFBLDNPGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKHELHHHO_U_U_C_U_DISPLAYCLASS2_0_REQUESTSETTLEMENT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestSettlement_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_RequestSettlement_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE2C4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestSettlement>b__1"; using Fn = Fn_m_RequestSettlement_b_u_1; };
    ::System::Void m_RequestSettlement_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKHELHHHO_U_U_C_U_DISPLAYCLASS2_0_REQUESTSETTLEMENT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKHELHHHO_U_U_C_U_DISPLAYCLASS2_0_REQUESTSETTLEMENT_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestSettlement_b_u_2 = ::System::Void (*)(void*, ::PEFBGOANFHP*, const ::MethodInfo*);
    struct Hook_m_RequestSettlement_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE2C4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestSettlement>b__2"; using Fn = Fn_m_RequestSettlement_b_u_2; };
    ::System::Void m_RequestSettlement_b_u_2(::PEFBGOANFHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKHELHHHO_U_U_C_U_DISPLAYCLASS2_0_REQUESTSETTLEMENT_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEFBGOANFHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKHELHHHO_U_U_C_U_DISPLAYCLASS2_0_REQUESTSETTLEMENT_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestSettlement_b_u_3 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_RequestSettlement_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE2C4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestSettlement>b__3"; using Fn = Fn_m_RequestSettlement_b_u_3; };
    ::System::Void m_RequestSettlement_b_u_3(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKHELHHHO_U_U_C_U_DISPLAYCLASS2_0_REQUESTSETTLEMENT_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKHELHHHO_U_U_C_U_DISPLAYCLASS2_0_REQUESTSETTLEMENT_B_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CICKHELHHHO__u_u_c_u_DisplayClass2_0) == 0x30, "CICKHELHHHO__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(CICKHELHHHO__u_u_c_u_DisplayClass2_0, result) == 0x10, "CICKHELHHHO__u_u_c_u_DisplayClass2_0.result offset mismatch");
static_assert(offsetof(CICKHELHHHO__u_u_c_u_DisplayClass2_0, session) == 0x18, "CICKHELHHHO__u_u_c_u_DisplayClass2_0.session offset mismatch");
static_assert(offsetof(CICKHELHHHO__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x20, "CICKHELHHHO__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CICKHELHHHO__u_u_c_u_DisplayClass2_0, skipSettlement) == 0x28, "CICKHELHHHO__u_u_c_u_DisplayClass2_0.skipSettlement offset mismatch");
UNITYSDK_DIAG_POP
