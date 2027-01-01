#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKAHAIEPHJP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1723DB50)
#define FKAHAIEPHJP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1723DB90)
#define FKAHAIEPHJP_U_U_C_ADDSEQUENCE_B_1_0_OFFSET UNITYSDK_OFFSET(0x1723DBA0)
#define FKAHAIEPHJP_U_U_C_CLEARENDED_B_4_0_OFFSET UNITYSDK_OFFSET(0x1723DBF0)

namespace offsets {
struct FKAHAIEPHJP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72088u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x39C70u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x39C78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x39C80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1723DB50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1723DB90u;
    static constexpr ::std::uintptr_t kRva_m_AddSequence_b_u_1_0 = 0x1723DBA0u;
    static constexpr ::std::uintptr_t kRva_m_ClearEnded_b_u_4_0 = 0x1723DBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKAHAIEPHJP__u_u_c_TypeDefinitionIndex = 72088u;
#pragma pack(push, 1)
class FKAHAIEPHJP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FKAHAIEPHJP__u_u_c_TypeDefinitionIndex, 0x39C70u));
    }
    [[nodiscard]] static ::FKAHAIEPHJP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FKAHAIEPHJP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FKAHAIEPHJP__u_u_c_TypeDefinitionIndex, 0x39C78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FKAHAIEPHJP__u_u_c_TypeDefinitionIndex, 0x39C80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1723DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKAHAIEPHJP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKAHAIEPHJP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1723DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKAHAIEPHJP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKAHAIEPHJP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddSequence_b_u_1_0 = ::System::Boolean (*)(void*, ::HBPJOJJIPPM*, const ::MethodInfo*);
    struct Hook_m_AddSequence_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x1723DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddSequence>b__1_0"; using Fn = Fn_m_AddSequence_b_u_1_0; };
    ::System::Boolean m_AddSequence_b_u_1_0(::HBPJOJJIPPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKAHAIEPHJP_U_U_C_ADDSEQUENCE_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HBPJOJJIPPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKAHAIEPHJP_U_U_C_ADDSEQUENCE_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearEnded_b_u_4_0 = ::System::Boolean (*)(void*, ::HBPJOJJIPPM*, const ::MethodInfo*);
    struct Hook_m_ClearEnded_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x1723DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClearEnded>b__4_0"; using Fn = Fn_m_ClearEnded_b_u_4_0; };
    ::System::Boolean m_ClearEnded_b_u_4_0(::HBPJOJJIPPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKAHAIEPHJP_U_U_C_CLEARENDED_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HBPJOJJIPPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKAHAIEPHJP_U_U_C_CLEARENDED_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKAHAIEPHJP__u_u_c) == 0x10, "FKAHAIEPHJP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
