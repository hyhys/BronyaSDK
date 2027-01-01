#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPOPGAAKKAD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E6B5400)
#define IPOPGAAKKAD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6B5440)
#define IPOPGAAKKAD_U_U_C_SHOWFIELDINFO_B_23_0_OFFSET UNITYSDK_OFFSET(0x1E6B5450)
#define IPOPGAAKKAD_U_U_C_SHOWFIELDINFO_B_23_1_OFFSET UNITYSDK_OFFSET(0x1E6B5500)
#define IPOPGAAKKAD_U_U_C_SHOWFIELDINFO_B_23_2_OFFSET UNITYSDK_OFFSET(0x1E6B55A0)
#define IPOPGAAKKAD_U_U_C_SHOWFIELDINFO_B_23_3_OFFSET UNITYSDK_OFFSET(0x1E6B5640)

namespace offsets {
struct IPOPGAAKKAD__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38896u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_1 = 0x5F040u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_2 = 0x5F048u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5F050u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_3 = 0x5F058u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x5F060u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E6B5400u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6B5440u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowFieldInfo_b_u_23_0 = 0x1E6B5450u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowFieldInfo_b_u_23_1 = 0x1E6B5500u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowFieldInfo_b_u_23_2 = 0x1E6B55A0u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowFieldInfo_b_u_23_3 = 0x1E6B5640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPOPGAAKKAD__u_u_c_TypeDefinitionIndex = 38896u;
#pragma pack(push, 1)
class IPOPGAAKKAD__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IPOPGAAKKAD__u_u_c_TypeDefinitionIndex, 0x5F040u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IPOPGAAKKAD__u_u_c_TypeDefinitionIndex, 0x5F048u));
    }
    [[nodiscard]] static ::IPOPGAAKKAD__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::IPOPGAAKKAD__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IPOPGAAKKAD__u_u_c_TypeDefinitionIndex, 0x5F050u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IPOPGAAKKAD__u_u_c_TypeDefinitionIndex, 0x5F058u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IPOPGAAKKAD__u_u_c_TypeDefinitionIndex, 0x5F060u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E6B5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPOPGAAKKAD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPOPGAAKKAD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6B5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPOPGAAKKAD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPOPGAAKKAD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowFieldInfo_b_u_23_0 = ::System::String* (*)(void*, ::IPOPGAAKKAD__JGPCOKBLBGE*, const ::MethodInfo*);
    struct Hook_u_u_ShowFieldInfo_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0x1E6B5450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowFieldInfo>b__23_0"; using Fn = Fn_u_u_ShowFieldInfo_b_u_23_0; };
    ::System::String* u_u_ShowFieldInfo_b_u_23_0(::IPOPGAAKKAD__JGPCOKBLBGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPOPGAAKKAD_U_U_C_SHOWFIELDINFO_B_23_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::IPOPGAAKKAD__JGPCOKBLBGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPOPGAAKKAD_U_U_C_SHOWFIELDINFO_B_23_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ShowFieldInfo_b_u_23_1 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_ShowFieldInfo_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0x1E6B5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowFieldInfo>b__23_1"; using Fn = Fn_u_u_ShowFieldInfo_b_u_23_1; };
    ::System::String* u_u_ShowFieldInfo_b_u_23_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPOPGAAKKAD_U_U_C_SHOWFIELDINFO_B_23_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPOPGAAKKAD_U_U_C_SHOWFIELDINFO_B_23_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ShowFieldInfo_b_u_23_2 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_ShowFieldInfo_b_u_23_2 { static constexpr ::std::uintptr_t rva = 0x1E6B55A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowFieldInfo>b__23_2"; using Fn = Fn_u_u_ShowFieldInfo_b_u_23_2; };
    ::System::String* u_u_ShowFieldInfo_b_u_23_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPOPGAAKKAD_U_U_C_SHOWFIELDINFO_B_23_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPOPGAAKKAD_U_U_C_SHOWFIELDINFO_B_23_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ShowFieldInfo_b_u_23_3 = ::System::String* (*)(void*, ::IPOPGAAKKAD__JGPCOKBLBGE*, const ::MethodInfo*);
    struct Hook_u_u_ShowFieldInfo_b_u_23_3 { static constexpr ::std::uintptr_t rva = 0x1E6B5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowFieldInfo>b__23_3"; using Fn = Fn_u_u_ShowFieldInfo_b_u_23_3; };
    ::System::String* u_u_ShowFieldInfo_b_u_23_3(::IPOPGAAKKAD__JGPCOKBLBGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPOPGAAKKAD_U_U_C_SHOWFIELDINFO_B_23_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::IPOPGAAKKAD__JGPCOKBLBGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPOPGAAKKAD_U_U_C_SHOWFIELDINFO_B_23_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPOPGAAKKAD__u_u_c) == 0x10, "IPOPGAAKKAD__u_u_c size mismatch");
UNITYSDK_DIAG_POP
