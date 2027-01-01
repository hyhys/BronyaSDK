#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFCCHLKCMPE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC9226D0)
#define MFCCHLKCMPE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC922710)
#define MFCCHLKCMPE_U_U_C_CONVERTTOBINARYFORMAT_B_1_0_OFFSET UNITYSDK_OFFSET(0xC922720)
#define MFCCHLKCMPE_U_U_C_CONVERTTOBINARYFORMAT_B_1_1_OFFSET UNITYSDK_OFFSET(0xC922730)

namespace offsets {
struct MFCCHLKCMPE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77116u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x77FA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77FA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x77FB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC9226D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC922710u;
    static constexpr ::std::uintptr_t kRva_m_ConvertToBinaryFormat_b_u_1_0 = 0xC922720u;
    static constexpr ::std::uintptr_t kRva_m_ConvertToBinaryFormat_b_u_1_1 = 0xC922730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFCCHLKCMPE__u_u_c_TypeDefinitionIndex = 77116u;
#pragma pack(push, 1)
class MFCCHLKCMPE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MFCCHLKCMPE__u_u_c_TypeDefinitionIndex, 0x77FA0u));
    }
    [[nodiscard]] static ::MFCCHLKCMPE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MFCCHLKCMPE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MFCCHLKCMPE__u_u_c_TypeDefinitionIndex, 0x77FA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MFCCHLKCMPE__u_u_c_TypeDefinitionIndex, 0x77FB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC9226D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFCCHLKCMPE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFCCHLKCMPE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC922710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFCCHLKCMPE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFCCHLKCMPE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConvertToBinaryFormat_b_u_1_0 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ConvertToBinaryFormat_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xC922720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConvertToBinaryFormat>b__1_0"; using Fn = Fn_m_ConvertToBinaryFormat_b_u_1_0; };
    ::System::Boolean m_ConvertToBinaryFormat_b_u_1_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFCCHLKCMPE_U_U_C_CONVERTTOBINARYFORMAT_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFCCHLKCMPE_U_U_C_CONVERTTOBINARYFORMAT_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertToBinaryFormat_b_u_1_1 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ConvertToBinaryFormat_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xC922730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConvertToBinaryFormat>b__1_1"; using Fn = Fn_m_ConvertToBinaryFormat_b_u_1_1; };
    ::System::Boolean m_ConvertToBinaryFormat_b_u_1_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFCCHLKCMPE_U_U_C_CONVERTTOBINARYFORMAT_B_1_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFCCHLKCMPE_U_U_C_CONVERTTOBINARYFORMAT_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFCCHLKCMPE__u_u_c) == 0x10, "MFCCHLKCMPE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
