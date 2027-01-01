#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDJIDCGFMNA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBFFA540)
#define JDJIDCGFMNA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBFFA570)
#define JDJIDCGFMNA_U_U_C_CREATE_B_73_0_OFFSET UNITYSDK_OFFSET(0xBFFA580)
#define JDJIDCGFMNA_U_U_C_CREATE_B_73_1_OFFSET UNITYSDK_OFFSET(0xBFFA5A0)

namespace offsets {
struct JDJIDCGFMNA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85986u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_73_1 = 0x78840u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_73_0 = 0x78848u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78850u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBFFA540u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFFA570u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_73_0 = 0xBFFA580u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_73_1 = 0xBFFA5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDJIDCGFMNA__u_u_c_TypeDefinitionIndex = 85986u;
#pragma pack(push, 1)
class JDJIDCGFMNA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_73_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JDJIDCGFMNA__u_u_c_TypeDefinitionIndex, 0x78840u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_73_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JDJIDCGFMNA__u_u_c_TypeDefinitionIndex, 0x78848u));
    }
    [[nodiscard]] static ::JDJIDCGFMNA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JDJIDCGFMNA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JDJIDCGFMNA__u_u_c_TypeDefinitionIndex, 0x78850u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBFFA540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDJIDCGFMNA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDJIDCGFMNA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFFA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDJIDCGFMNA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDJIDCGFMNA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_73_0 = ::System::UInt32 (*)(void*, ::KAFPKLOGJKA*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_73_0 { static constexpr ::std::uintptr_t rva = 0xBFFA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__73_0"; using Fn = Fn_m_Create_b_u_73_0; };
    ::System::UInt32 m_Create_b_u_73_0(::KAFPKLOGJKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDJIDCGFMNA_U_U_C_CREATE_B_73_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::KAFPKLOGJKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDJIDCGFMNA_U_U_C_CREATE_B_73_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_73_1 = ::System::UInt32 (*)(void*, ::KCBHFAADLOF*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_73_1 { static constexpr ::std::uintptr_t rva = 0xBFFA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__73_1"; using Fn = Fn_m_Create_b_u_73_1; };
    ::System::UInt32 m_Create_b_u_73_1(::KCBHFAADLOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDJIDCGFMNA_U_U_C_CREATE_B_73_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::KCBHFAADLOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDJIDCGFMNA_U_U_C_CREATE_B_73_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDJIDCGFMNA__u_u_c) == 0x10, "JDJIDCGFMNA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
