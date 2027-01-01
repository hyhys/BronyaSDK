#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFPJGOEOLNH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC674AE0)
#define LFPJGOEOLNH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC674B10)
#define LFPJGOEOLNH_U_U_C_INIT_B_7_0_OFFSET UNITYSDK_OFFSET(0xC674B20)
#define LFPJGOEOLNH_U_U_C_INIT_B_7_1_OFFSET UNITYSDK_OFFSET(0xC674B80)
#define LFPJGOEOLNH_U_U_C_INIT_B_7_2_OFFSET UNITYSDK_OFFSET(0xC674BE0)
#define LFPJGOEOLNH_U_U_C_INIT_B_7_3_OFFSET UNITYSDK_OFFSET(0xC674C40)
#define LFPJGOEOLNH_U_U_C_INIT_B_7_4_OFFSET UNITYSDK_OFFSET(0xC674CA0)

namespace offsets {
struct LFPJGOEOLNH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61786u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x63F50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_3 = 0x63F58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x63F60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_4 = 0x63F68u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_2 = 0x63F70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_1 = 0x63F78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC674AE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC674B10u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_7_0 = 0xC674B20u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_7_1 = 0xC674B80u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_7_2 = 0xC674BE0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_7_3 = 0xC674C40u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_7_4 = 0xC674CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFPJGOEOLNH__u_u_c_TypeDefinitionIndex = 61786u;
#pragma pack(push, 1)
class LFPJGOEOLNH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LFPJGOEOLNH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LFPJGOEOLNH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LFPJGOEOLNH__u_u_c_TypeDefinitionIndex, 0x63F50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LFPJGOEOLNH__u_u_c_TypeDefinitionIndex, 0x63F58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LFPJGOEOLNH__u_u_c_TypeDefinitionIndex, 0x63F60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LFPJGOEOLNH__u_u_c_TypeDefinitionIndex, 0x63F68u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LFPJGOEOLNH__u_u_c_TypeDefinitionIndex, 0x63F70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LFPJGOEOLNH__u_u_c_TypeDefinitionIndex, 0x63F78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC674AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPJGOEOLNH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPJGOEOLNH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC674B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPJGOEOLNH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPJGOEOLNH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_7_0 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xC674B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__7_0"; using Fn = Fn_m_Init_b_u_7_0; };
    ::System::Boolean m_Init_b_u_7_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPJGOEOLNH_U_U_C_INIT_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPJGOEOLNH_U_U_C_INIT_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_7_1 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0xC674B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__7_1"; using Fn = Fn_m_Init_b_u_7_1; };
    ::System::Boolean m_Init_b_u_7_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPJGOEOLNH_U_U_C_INIT_B_7_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPJGOEOLNH_U_U_C_INIT_B_7_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_7_2 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_7_2 { static constexpr ::std::uintptr_t rva = 0xC674BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__7_2"; using Fn = Fn_m_Init_b_u_7_2; };
    ::System::Boolean m_Init_b_u_7_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPJGOEOLNH_U_U_C_INIT_B_7_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPJGOEOLNH_U_U_C_INIT_B_7_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_7_3 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_7_3 { static constexpr ::std::uintptr_t rva = 0xC674C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__7_3"; using Fn = Fn_m_Init_b_u_7_3; };
    ::System::Boolean m_Init_b_u_7_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPJGOEOLNH_U_U_C_INIT_B_7_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPJGOEOLNH_U_U_C_INIT_B_7_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_7_4 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_7_4 { static constexpr ::std::uintptr_t rva = 0xC674CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__7_4"; using Fn = Fn_m_Init_b_u_7_4; };
    ::System::Boolean m_Init_b_u_7_4(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPJGOEOLNH_U_U_C_INIT_B_7_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPJGOEOLNH_U_U_C_INIT_B_7_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFPJGOEOLNH__u_u_c) == 0x10, "LFPJGOEOLNH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
