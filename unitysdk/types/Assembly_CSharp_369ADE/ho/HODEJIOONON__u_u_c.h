#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ho/HODEJIOONON__KCIOGHCKAEP.h"

#define HODEJIOONON_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17893A80)
#define HODEJIOONON_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17893AC0)
#define HODEJIOONON_U_U_C_EXECUTE_B_1_0_OFFSET UNITYSDK_OFFSET(0x17893AD0)

namespace offsets {
struct HODEJIOONON__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81592u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x9090u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x9098u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17893A80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17893AC0u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_1_0 = 0x17893AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HODEJIOONON__u_u_c_TypeDefinitionIndex = 81592u;
#pragma pack(push, 1)
class HODEJIOONON__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HODEJIOONON__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HODEJIOONON__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HODEJIOONON__u_u_c_TypeDefinitionIndex, 0x9090u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HODEJIOONON__u_u_c_TypeDefinitionIndex, 0x9098u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17893A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HODEJIOONON_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HODEJIOONON_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17893AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HODEJIOONON_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HODEJIOONON_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_1_0 = ::System::Int32 (*)(void*, ::HODEJIOONON__KCIOGHCKAEP, ::HODEJIOONON__KCIOGHCKAEP, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x17893AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__1_0"; using Fn = Fn_m_Execute_b_u_1_0; };
    ::System::Int32 m_Execute_b_u_1_0(::HODEJIOONON__KCIOGHCKAEP a1, ::HODEJIOONON__KCIOGHCKAEP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HODEJIOONON_U_U_C_EXECUTE_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HODEJIOONON__KCIOGHCKAEP, ::HODEJIOONON__KCIOGHCKAEP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HODEJIOONON_U_U_C_EXECUTE_B_1_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HODEJIOONON__u_u_c) == 0x10, "HODEJIOONON__u_u_c size mismatch");
UNITYSDK_DIAG_POP
