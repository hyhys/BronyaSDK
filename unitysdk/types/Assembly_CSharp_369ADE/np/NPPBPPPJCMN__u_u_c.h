#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPPBPPPJCMN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCDC4DB0)
#define NPPBPPPJCMN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC4DF0)
#define NPPBPPPJCMN_U_U_C_EVALUATE_B_1_1_OFFSET UNITYSDK_OFFSET(0xCDC4E00)

namespace offsets {
struct NPPBPPPJCMN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66770u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4CE30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x4CE38u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCDC4DB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDC4DF0u;
    static constexpr ::std::uintptr_t kRva_m_Evaluate_b_u_1_1 = 0xCDC4E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPBPPPJCMN__u_u_c_TypeDefinitionIndex = 66770u;
#pragma pack(push, 1)
class NPPBPPPJCMN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NPPBPPPJCMN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::NPPBPPPJCMN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NPPBPPPJCMN__u_u_c_TypeDefinitionIndex, 0x4CE30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NPPBPPPJCMN__u_u_c_TypeDefinitionIndex, 0x4CE38u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCDC4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPBPPPJCMN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPBPPPJCMN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDC4DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPBPPPJCMN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPBPPPJCMN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Evaluate_b_u_1_1 = ::System::Int64 (*)(void*, ::RPG::Client::FateBuffData*, const ::MethodInfo*);
    struct Hook_m_Evaluate_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xCDC4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Evaluate>b__1_1"; using Fn = Fn_m_Evaluate_b_u_1_1; };
    ::System::Int64 m_Evaluate_b_u_1_1(::RPG::Client::FateBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPBPPPJCMN_U_U_C_EVALUATE_B_1_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::RPG::Client::FateBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPBPPPJCMN_U_U_C_EVALUATE_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPBPPPJCMN__u_u_c) == 0x10, "NPPBPPPJCMN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
