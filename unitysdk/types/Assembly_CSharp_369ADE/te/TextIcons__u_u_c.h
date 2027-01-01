#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/te/TextIcons__OPCDCEBBCHA.h"

#define RPG_CLIENT_TEXTICONS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF6B7FD0)
#define RPG_CLIENT_TEXTICONS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF6B8000)
#define RPG_CLIENT_TEXTICONS_U_U_C_ONDISABLE_B_5_0_OFFSET UNITYSDK_OFFSET(0xF6B8010)
#define RPG_CLIENT_TEXTICONS_U_U_C_CLEAR_B_10_0_OFFSET UNITYSDK_OFFSET(0xF6B8020)
#define RPG_CLIENT_TEXTICONS_U_U_C_UPDATEKEY_B_19_0_OFFSET UNITYSDK_OFFSET(0xF6B8050)

namespace RPG::Client {
namespace offsets {
struct TextIcons__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75982u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x296B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x296B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x296C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x296C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF6B7FD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6B8000u;
    static constexpr ::std::uintptr_t kRva_m_OnDisable_b_u_5_0 = 0xF6B8010u;
    static constexpr ::std::uintptr_t kRva_m_Clear_b_u_10_0 = 0xF6B8020u;
    static constexpr ::std::uintptr_t kRva_m_UpdateKey_b_u_19_0 = 0xF6B8050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextIcons__u_u_c_TypeDefinitionIndex = 75982u;
#pragma pack(push, 1)
class TextIcons__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TextIcons__u_u_c_TypeDefinitionIndex, 0x296B0u));
    }
    [[nodiscard]] static ::RPG::Client::TextIcons__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::TextIcons__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TextIcons__u_u_c_TypeDefinitionIndex, 0x296B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TextIcons__u_u_c_TypeDefinitionIndex, 0x296C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TextIcons__u_u_c_TypeDefinitionIndex, 0x296C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF6B7FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6B8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDisable_b_u_5_0 = ::System::Boolean (*)(void*, ::RPG::Client::TextIcons__OPCDCEBBCHA, const ::MethodInfo*);
    struct Hook_m_OnDisable_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xF6B8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnDisable>b__5_0"; using Fn = Fn_m_OnDisable_b_u_5_0; };
    ::System::Boolean m_OnDisable_b_u_5_0(::RPG::Client::TextIcons__OPCDCEBBCHA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_U_U_C_ONDISABLE_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TextIcons__OPCDCEBBCHA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_U_U_C_ONDISABLE_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Clear_b_u_10_0 = ::System::Boolean (*)(void*, ::RPG::Client::TextIcons__KMPBAAJEKPL*, const ::MethodInfo*);
    struct Hook_m_Clear_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xF6B8020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Clear>b__10_0"; using Fn = Fn_m_Clear_b_u_10_0; };
    ::System::Boolean m_Clear_b_u_10_0(::RPG::Client::TextIcons__KMPBAAJEKPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_U_U_C_CLEAR_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TextIcons__KMPBAAJEKPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_U_U_C_CLEAR_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateKey_b_u_19_0 = ::System::Boolean (*)(void*, ::RPG::Client::TextIcons__OPCDCEBBCHA, const ::MethodInfo*);
    struct Hook_m_UpdateKey_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xF6B8050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateKey>b__19_0"; using Fn = Fn_m_UpdateKey_b_u_19_0; };
    ::System::Boolean m_UpdateKey_b_u_19_0(::RPG::Client::TextIcons__OPCDCEBBCHA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_U_U_C_UPDATEKEY_B_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TextIcons__OPCDCEBBCHA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_U_U_C_UPDATEKEY_B_19_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextIcons__u_u_c) == 0x10, "TextIcons__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
