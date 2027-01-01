#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHOCADLMHCA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC0CA1F0)
#define JHOCADLMHCA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC0CA230)
#define JHOCADLMHCA_U_U_C_GETSHEETVALUES_B_4_0_OFFSET UNITYSDK_OFFSET(0xC0CA240)
#define JHOCADLMHCA_U_U_C_GETSHEETVALUES_B_4_1_OFFSET UNITYSDK_OFFSET(0xC0CA260)

namespace offsets {
struct JHOCADLMHCA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52161u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78D70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x78D78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x78D80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC0CA1F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0CA230u;
    static constexpr ::std::uintptr_t kRva_m_GetSheetValues_b_u_4_0 = 0xC0CA240u;
    static constexpr ::std::uintptr_t kRva_m_GetSheetValues_b_u_4_1 = 0xC0CA260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHOCADLMHCA__u_u_c_TypeDefinitionIndex = 52161u;
#pragma pack(push, 1)
class JHOCADLMHCA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JHOCADLMHCA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JHOCADLMHCA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JHOCADLMHCA__u_u_c_TypeDefinitionIndex, 0x78D70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JHOCADLMHCA__u_u_c_TypeDefinitionIndex, 0x78D78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JHOCADLMHCA__u_u_c_TypeDefinitionIndex, 0x78D80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC0CA1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOCADLMHCA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOCADLMHCA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0CA230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOCADLMHCA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOCADLMHCA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSheetValues_b_u_4_0 = ::Il2CppObject* (*)(void*, ::Newtonsoft::Json::Linq::JToken*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetSheetValues_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xC0CA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSheetValues>b__4_0"; using Fn = Fn_m_GetSheetValues_b_u_4_0; };
    ::Il2CppObject* m_GetSheetValues_b_u_4_0(::Newtonsoft::Json::Linq::JToken* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOCADLMHCA_U_U_C_GETSHEETVALUES_B_4_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Newtonsoft::Json::Linq::JToken*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOCADLMHCA_U_U_C_GETSHEETVALUES_B_4_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetSheetValues_b_u_4_1 = ::Il2CppObject* (*)(void*, ::Newtonsoft::Json::Linq::JToken*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetSheetValues_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xC0CA260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSheetValues>b__4_1"; using Fn = Fn_m_GetSheetValues_b_u_4_1; };
    ::Il2CppObject* m_GetSheetValues_b_u_4_1(::Newtonsoft::Json::Linq::JToken* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOCADLMHCA_U_U_C_GETSHEETVALUES_B_4_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Newtonsoft::Json::Linq::JToken*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOCADLMHCA_U_U_C_GETSHEETVALUES_B_4_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHOCADLMHCA__u_u_c) == 0x10, "JHOCADLMHCA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
