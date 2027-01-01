#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define LDLOBKKICLF_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC61F6A0)
#define LDLOBKKICLF_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC61F6E0)
#define LDLOBKKICLF_U_U_C_CREATE_B_44_0_OFFSET UNITYSDK_OFFSET(0xC61F6F0)
#define LDLOBKKICLF_U_U_C_CREATE_B_44_1_OFFSET UNITYSDK_OFFSET(0xC61F710)
#define LDLOBKKICLF_U_U_C_CREATE_B_44_2_OFFSET UNITYSDK_OFFSET(0xC61F730)
#define LDLOBKKICLF_U_U_C_CREATE_B_44_4_OFFSET UNITYSDK_OFFSET(0xC61F740)

namespace offsets {
struct LDLOBKKICLF__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88027u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_44_2 = 0x5F220u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5F228u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_44_0 = 0x5F230u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_44_1 = 0x5F238u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_44_4 = 0x5F240u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC61F6A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC61F6E0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_44_0 = 0xC61F6F0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_44_1 = 0xC61F710u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_44_2 = 0xC61F730u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_44_4 = 0xC61F740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDLOBKKICLF__u_u_c_TypeDefinitionIndex = 88027u;
#pragma pack(push, 1)
class LDLOBKKICLF__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_44_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LDLOBKKICLF__u_u_c_TypeDefinitionIndex, 0x5F220u));
    }
    [[nodiscard]] static ::LDLOBKKICLF__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LDLOBKKICLF__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LDLOBKKICLF__u_u_c_TypeDefinitionIndex, 0x5F228u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_44_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LDLOBKKICLF__u_u_c_TypeDefinitionIndex, 0x5F230u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_44_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LDLOBKKICLF__u_u_c_TypeDefinitionIndex, 0x5F238u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_44_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LDLOBKKICLF__u_u_c_TypeDefinitionIndex, 0x5F240u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC61F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC61F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_44_0 = ::System::Single (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Create_b_u_44_0 { static constexpr ::std::uintptr_t rva = 0xC61F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__44_0"; using Fn = Fn_m_Create_b_u_44_0; };
    ::System::Single m_Create_b_u_44_0(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_U_U_C_CREATE_B_44_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_U_U_C_CREATE_B_44_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Create_b_u_44_1 = ::System::Single (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Create_b_u_44_1 { static constexpr ::std::uintptr_t rva = 0xC61F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__44_1"; using Fn = Fn_m_Create_b_u_44_1; };
    ::System::Single m_Create_b_u_44_1(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_U_U_C_CREATE_B_44_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_U_U_C_CREATE_B_44_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Create_b_u_44_2 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Create_b_u_44_2 { static constexpr ::std::uintptr_t rva = 0xC61F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__44_2"; using Fn = Fn_m_Create_b_u_44_2; };
    ::System::Boolean m_Create_b_u_44_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_U_U_C_CREATE_B_44_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_U_U_C_CREATE_B_44_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_44_4 = ::R3::Unit (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Create_b_u_44_4 { static constexpr ::std::uintptr_t rva = 0xC61F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__44_4"; using Fn = Fn_m_Create_b_u_44_4; };
    ::R3::Unit m_Create_b_u_44_4(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_U_U_C_CREATE_B_44_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::R3::Unit (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_U_U_C_CREATE_B_44_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDLOBKKICLF__u_u_c) == 0x10, "LDLOBKKICLF__u_u_c size mismatch");
UNITYSDK_DIAG_POP
