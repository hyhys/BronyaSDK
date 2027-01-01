#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KAFGBNNMFGL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1F6080)
#define KAFGBNNMFGL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F60C0)
#define KAFGBNNMFGL_U_U_C_ONTASKBEGIN_B_1_0_OFFSET UNITYSDK_OFFSET(0xC1F60D0)
#define KAFGBNNMFGL_U_U_C_ONTASKBEGIN_B_1_1_OFFSET UNITYSDK_OFFSET(0xC1F60E0)

namespace offsets {
struct KAFGBNNMFGL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54885u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x1A7B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x1A7B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1A7C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC1F6080u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1F60C0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1_0 = 0xC1F60D0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1_1 = 0xC1F60E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAFGBNNMFGL__u_u_c_TypeDefinitionIndex = 54885u;
#pragma pack(push, 1)
class KAFGBNNMFGL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KAFGBNNMFGL__u_u_c_TypeDefinitionIndex, 0x1A7B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KAFGBNNMFGL__u_u_c_TypeDefinitionIndex, 0x1A7B8u));
    }
    [[nodiscard]] static ::KAFGBNNMFGL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KAFGBNNMFGL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KAFGBNNMFGL__u_u_c_TypeDefinitionIndex, 0x1A7C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC1F6080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFGBNNMFGL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFGBNNMFGL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1F60C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFGBNNMFGL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFGBNNMFGL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_1_0 = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xC1F60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1_0"; using Fn = Fn_m_OnTaskBegin_b_u_1_0; };
    ::System::Single m_OnTaskBegin_b_u_1_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFGBNNMFGL_U_U_C_ONTASKBEGIN_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFGBNNMFGL_U_U_C_ONTASKBEGIN_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_1_1 = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xC1F60E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1_1"; using Fn = Fn_m_OnTaskBegin_b_u_1_1; };
    ::System::Single m_OnTaskBegin_b_u_1_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFGBNNMFGL_U_U_C_ONTASKBEGIN_B_1_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFGBNNMFGL_U_U_C_ONTASKBEGIN_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAFGBNNMFGL__u_u_c) == 0x10, "KAFGBNNMFGL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
