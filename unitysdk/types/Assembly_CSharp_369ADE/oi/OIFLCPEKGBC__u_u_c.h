#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OIFLCPEKGBC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCF78FD0)
#define OIFLCPEKGBC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCF79000)
#define OIFLCPEKGBC_U_U_C_GET_ISINASYNCINITIALIZE_B_36_0_OFFSET UNITYSDK_OFFSET(0xCF79010)
#define OIFLCPEKGBC_U_U_C_UNREGISTERTSCIRIRENDERERS_B_155_0_OFFSET UNITYSDK_OFFSET(0xCF79030)
#define OIFLCPEKGBC_U_U_C_UNREGISTERTSCIRIRENDERERS_B_155_1_OFFSET UNITYSDK_OFFSET(0xCF790C0)

namespace offsets {
struct OIFLCPEKGBC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73401u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_155_0 = 0x64700u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x64708u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_155_1 = 0x64710u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_0 = 0x64718u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCF78FD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF79000u;
    static constexpr ::std::uintptr_t kRva__get_IsInAsyncInitialize_b_u_36_0 = 0xCF79010u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterTscIRIRenderers_b_u_155_0 = 0xCF79030u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterTscIRIRenderers_b_u_155_1 = 0xCF790C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIFLCPEKGBC__u_u_c_TypeDefinitionIndex = 73401u;
#pragma pack(push, 1)
class OIFLCPEKGBC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_155_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OIFLCPEKGBC__u_u_c_TypeDefinitionIndex, 0x64700u));
    }
    [[nodiscard]] static ::OIFLCPEKGBC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OIFLCPEKGBC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OIFLCPEKGBC__u_u_c_TypeDefinitionIndex, 0x64708u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_155_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OIFLCPEKGBC__u_u_c_TypeDefinitionIndex, 0x64710u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_36_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OIFLCPEKGBC__u_u_c_TypeDefinitionIndex, 0x64718u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCF78FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIFLCPEKGBC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIFLCPEKGBC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF79000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIFLCPEKGBC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIFLCPEKGBC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_IsInAsyncInitialize_b_u_36_0 = ::System::Boolean (*)(void*, ::RPG::Client::TimeSpaceCrisscrossGroupBehavior*, const ::MethodInfo*);
    struct Hook__get_IsInAsyncInitialize_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0xCF79010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsInAsyncInitialize>b__36_0"; using Fn = Fn__get_IsInAsyncInitialize_b_u_36_0; };
    ::System::Boolean _get_IsInAsyncInitialize_b_u_36_0(::RPG::Client::TimeSpaceCrisscrossGroupBehavior* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIFLCPEKGBC_U_U_C_GET_ISINASYNCINITIALIZE_B_36_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TimeSpaceCrisscrossGroupBehavior*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIFLCPEKGBC_U_U_C_GET_ISINASYNCINITIALIZE_B_36_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnregisterTscIRIRenderers_b_u_155_0 = ::System::Boolean (*)(void*, ::IDEFMHBFDKL*, const ::MethodInfo*);
    struct Hook_m_UnregisterTscIRIRenderers_b_u_155_0 { static constexpr ::std::uintptr_t rva = 0xCF79030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnregisterTscIRIRenderers>b__155_0"; using Fn = Fn_m_UnregisterTscIRIRenderers_b_u_155_0; };
    ::System::Boolean m_UnregisterTscIRIRenderers_b_u_155_0(::IDEFMHBFDKL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIFLCPEKGBC_U_U_C_UNREGISTERTSCIRIRENDERERS_B_155_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IDEFMHBFDKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIFLCPEKGBC_U_U_C_UNREGISTERTSCIRIRENDERERS_B_155_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnregisterTscIRIRenderers_b_u_155_1 = ::System::Boolean (*)(void*, ::IDEFMHBFDKL*, const ::MethodInfo*);
    struct Hook_m_UnregisterTscIRIRenderers_b_u_155_1 { static constexpr ::std::uintptr_t rva = 0xCF790C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnregisterTscIRIRenderers>b__155_1"; using Fn = Fn_m_UnregisterTscIRIRenderers_b_u_155_1; };
    ::System::Boolean m_UnregisterTscIRIRenderers_b_u_155_1(::IDEFMHBFDKL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIFLCPEKGBC_U_U_C_UNREGISTERTSCIRIRENDERERS_B_155_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IDEFMHBFDKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIFLCPEKGBC_U_U_C_UNREGISTERTSCIRIRENDERERS_B_155_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIFLCPEKGBC__u_u_c) == 0x10, "OIFLCPEKGBC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
