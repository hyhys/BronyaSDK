#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OBGAMJMMCNC_HCHBDNKFAOJ_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCE5BA60)
#define OBGAMJMMCNC_HCHBDNKFAOJ_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCE5BAA0)
#define OBGAMJMMCNC_HCHBDNKFAOJ_U_U_C_CREATE_B_1_0_OFFSET UNITYSDK_OFFSET(0xCE5BAB0)
#define OBGAMJMMCNC_HCHBDNKFAOJ_U_U_C_CREATE_B_1_1_OFFSET UNITYSDK_OFFSET(0xCE5BAE0)

namespace offsets {
struct OBGAMJMMCNC__HCHBDNKFAOJ__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86593u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x51B50u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x51B58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x51B60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCE5BA60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE5BAA0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1_0 = 0xCE5BAB0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1_1 = 0xCE5BAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBGAMJMMCNC__HCHBDNKFAOJ__u_u_c_TypeDefinitionIndex = 86593u;
#pragma pack(push, 1)
class OBGAMJMMCNC__HCHBDNKFAOJ__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OBGAMJMMCNC__HCHBDNKFAOJ__u_u_c_TypeDefinitionIndex, 0x51B50u));
    }
    [[nodiscard]] static ::OBGAMJMMCNC__HCHBDNKFAOJ__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OBGAMJMMCNC__HCHBDNKFAOJ__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OBGAMJMMCNC__HCHBDNKFAOJ__u_u_c_TypeDefinitionIndex, 0x51B58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OBGAMJMMCNC__HCHBDNKFAOJ__u_u_c_TypeDefinitionIndex, 0x51B60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCE5BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBGAMJMMCNC_HCHBDNKFAOJ_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBGAMJMMCNC_HCHBDNKFAOJ_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE5BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBGAMJMMCNC_HCHBDNKFAOJ_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBGAMJMMCNC_HCHBDNKFAOJ_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_1_0 = ::RPG::Client::TextID (*)(void*, ::JDJIDCGFMNA*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xCE5BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1_0"; using Fn = Fn_m_Create_b_u_1_0; };
    ::RPG::Client::TextID m_Create_b_u_1_0(::JDJIDCGFMNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBGAMJMMCNC_HCHBDNKFAOJ_U_U_C_CREATE_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::JDJIDCGFMNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBGAMJMMCNC_HCHBDNKFAOJ_U_U_C_CREATE_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_1_1 = ::RPG::Client::TextID (*)(void*, ::JDJIDCGFMNA*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xCE5BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1_1"; using Fn = Fn_m_Create_b_u_1_1; };
    ::RPG::Client::TextID m_Create_b_u_1_1(::JDJIDCGFMNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBGAMJMMCNC_HCHBDNKFAOJ_U_U_C_CREATE_B_1_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::JDJIDCGFMNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBGAMJMMCNC_HCHBDNKFAOJ_U_U_C_CREATE_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBGAMJMMCNC__HCHBDNKFAOJ__u_u_c) == 0x10, "OBGAMJMMCNC__HCHBDNKFAOJ__u_u_c size mismatch");
UNITYSDK_DIAG_POP
