#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BCKKHDBAENJ_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBB10270)
#define BCKKHDBAENJ_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBB102B0)
#define BCKKHDBAENJ_U_U_C_HASVALUE_B_0_0_OFFSET UNITYSDK_OFFSET(0xBB102C0)
#define BCKKHDBAENJ_U_U_C_ISPOSITIVE_B_2_0_OFFSET UNITYSDK_OFFSET(0xBB102F0)

namespace offsets {
struct BCKKHDBAENJ__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52102u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x49C80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x49C88u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x49C90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBB10270u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB102B0u;
    static constexpr ::std::uintptr_t kRva_m_HasValue_b_u_0_0 = 0xBB102C0u;
    static constexpr ::std::uintptr_t kRva_m_IsPositive_b_u_2_0 = 0xBB102F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCKKHDBAENJ__u_u_c_TypeDefinitionIndex = 52102u;
#pragma pack(push, 1)
class BCKKHDBAENJ__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BCKKHDBAENJ__u_u_c_TypeDefinitionIndex, 0x49C80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BCKKHDBAENJ__u_u_c_TypeDefinitionIndex, 0x49C88u));
    }
    [[nodiscard]] static ::BCKKHDBAENJ__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BCKKHDBAENJ__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BCKKHDBAENJ__u_u_c_TypeDefinitionIndex, 0x49C90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBB10270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKKHDBAENJ_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKKHDBAENJ_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB102B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKKHDBAENJ_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKKHDBAENJ_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasValue_b_u_0_0 = ::System::Boolean (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_m_HasValue_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xBB102C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasValue>b__0_0"; using Fn = Fn_m_HasValue_b_u_0_0; };
    ::System::Boolean m_HasValue_b_u_0_0(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKKHDBAENJ_U_U_C_HASVALUE_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKKHDBAENJ_U_U_C_HASVALUE_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsPositive_b_u_2_0 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_IsPositive_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xBB102F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsPositive>b__2_0"; using Fn = Fn_m_IsPositive_b_u_2_0; };
    ::System::Boolean m_IsPositive_b_u_2_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKKHDBAENJ_U_U_C_ISPOSITIVE_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKKHDBAENJ_U_U_C_ISPOSITIVE_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCKKHDBAENJ__u_u_c) == 0x10, "BCKKHDBAENJ__u_u_c size mismatch");
UNITYSDK_DIAG_POP
