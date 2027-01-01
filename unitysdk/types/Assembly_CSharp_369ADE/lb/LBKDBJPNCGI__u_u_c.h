#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBKDBJPNCGI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC5D78C0)
#define LBKDBJPNCGI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC5D7900)
#define LBKDBJPNCGI_U_U_C_HANDLESHOWMAINPAGE_B_5_0_OFFSET UNITYSDK_OFFSET(0xC5D7910)
#define LBKDBJPNCGI_U_U_C_HANDLESHOWBEFOREACTIVITYMAINPAGE_B_7_0_OFFSET UNITYSDK_OFFSET(0xC5D7980)
#define LBKDBJPNCGI_U_U_C_ONPVEPROGRESSPAGEEXIT_B_34_0_OFFSET UNITYSDK_OFFSET(0xC5D79F0)
#define LBKDBJPNCGI_U_U_C_EXITGAMERESULT_B_41_0_OFFSET UNITYSDK_OFFSET(0xC5D7A80)
#define LBKDBJPNCGI_U_U_C_EXITGAMERESULT_B_41_1_OFFSET UNITYSDK_OFFSET(0xC5D7B10)

namespace offsets {
struct LBKDBJPNCGI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79682u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_0 = 0x576F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x576F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x57700u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_41_0 = 0x57708u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x57710u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_41_1 = 0x57718u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC5D78C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5D7900u;
    static constexpr ::std::uintptr_t kRva_m_HandleShowMainPage_b_u_5_0 = 0xC5D7910u;
    static constexpr ::std::uintptr_t kRva_m_HandleShowBeforeActivityMainPage_b_u_7_0 = 0xC5D7980u;
    static constexpr ::std::uintptr_t kRva_m_OnPVEProgressPageExit_b_u_34_0 = 0xC5D79F0u;
    static constexpr ::std::uintptr_t kRva_m_ExitGameResult_b_u_41_0 = 0xC5D7A80u;
    static constexpr ::std::uintptr_t kRva_m_ExitGameResult_b_u_41_1 = 0xC5D7B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBKDBJPNCGI__u_u_c_TypeDefinitionIndex = 79682u;
#pragma pack(push, 1)
class LBKDBJPNCGI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_34_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(LBKDBJPNCGI__u_u_c_TypeDefinitionIndex, 0x576F0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(LBKDBJPNCGI__u_u_c_TypeDefinitionIndex, 0x576F8u));
    }
    [[nodiscard]] static ::LBKDBJPNCGI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LBKDBJPNCGI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LBKDBJPNCGI__u_u_c_TypeDefinitionIndex, 0x57700u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_41_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(LBKDBJPNCGI__u_u_c_TypeDefinitionIndex, 0x57708u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(LBKDBJPNCGI__u_u_c_TypeDefinitionIndex, 0x57710u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_41_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(LBKDBJPNCGI__u_u_c_TypeDefinitionIndex, 0x57718u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC5D78C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBKDBJPNCGI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBKDBJPNCGI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5D7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBKDBJPNCGI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBKDBJPNCGI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleShowMainPage_b_u_5_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleShowMainPage_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xC5D7910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandleShowMainPage>b__5_0"; using Fn = Fn_m_HandleShowMainPage_b_u_5_0; };
    ::System::Void m_HandleShowMainPage_b_u_5_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBKDBJPNCGI_U_U_C_HANDLESHOWMAINPAGE_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBKDBJPNCGI_U_U_C_HANDLESHOWMAINPAGE_B_5_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleShowBeforeActivityMainPage_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleShowBeforeActivityMainPage_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xC5D7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandleShowBeforeActivityMainPage>b__7_0"; using Fn = Fn_m_HandleShowBeforeActivityMainPage_b_u_7_0; };
    ::System::Void m_HandleShowBeforeActivityMainPage_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBKDBJPNCGI_U_U_C_HANDLESHOWBEFOREACTIVITYMAINPAGE_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBKDBJPNCGI_U_U_C_HANDLESHOWBEFOREACTIVITYMAINPAGE_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPVEProgressPageExit_b_u_34_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPVEProgressPageExit_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xC5D79F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnPVEProgressPageExit>b__34_0"; using Fn = Fn_m_OnPVEProgressPageExit_b_u_34_0; };
    ::System::Void m_OnPVEProgressPageExit_b_u_34_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBKDBJPNCGI_U_U_C_ONPVEPROGRESSPAGEEXIT_B_34_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBKDBJPNCGI_U_U_C_ONPVEPROGRESSPAGEEXIT_B_34_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExitGameResult_b_u_41_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExitGameResult_b_u_41_0 { static constexpr ::std::uintptr_t rva = 0xC5D7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExitGameResult>b__41_0"; using Fn = Fn_m_ExitGameResult_b_u_41_0; };
    ::System::Void m_ExitGameResult_b_u_41_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBKDBJPNCGI_U_U_C_EXITGAMERESULT_B_41_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBKDBJPNCGI_U_U_C_EXITGAMERESULT_B_41_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExitGameResult_b_u_41_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExitGameResult_b_u_41_1 { static constexpr ::std::uintptr_t rva = 0xC5D7B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExitGameResult>b__41_1"; using Fn = Fn_m_ExitGameResult_b_u_41_1; };
    ::System::Void m_ExitGameResult_b_u_41_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBKDBJPNCGI_U_U_C_EXITGAMERESULT_B_41_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBKDBJPNCGI_U_U_C_EXITGAMERESULT_B_41_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBKDBJPNCGI__u_u_c) == 0x10, "LBKDBJPNCGI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
