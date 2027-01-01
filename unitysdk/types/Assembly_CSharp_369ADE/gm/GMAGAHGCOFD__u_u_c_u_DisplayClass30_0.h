#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GMAGAHGCOFD_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17565210)
#define GMAGAHGCOFD_U_U_C_U_DISPLAYCLASS30_0_REFRESHFIRETARGETS_B_0_OFFSET UNITYSDK_OFFSET(0x17568A70)

namespace offsets {
struct GMAGAHGCOFD__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79485u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_context = 0x10u;
    static constexpr ::std::size_t kField_ownerPos = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17565210u;
    static constexpr ::std::uintptr_t kRva_m_RefreshFireTargets_b_u_0 = 0x17568A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMAGAHGCOFD__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 79485u;
#pragma pack(push, 1)
class GMAGAHGCOFD__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::MFIMCKDKDKG* context; // 0x10
    ::UnityEngine::Vector3 ownerPos; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17565210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAGAHGCOFD_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAGAHGCOFD_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshFireTargets_b_u_0 = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RefreshFireTargets_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17568A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshFireTargets>b__0"; using Fn = Fn_m_RefreshFireTargets_b_u_0; };
    ::System::Int32 m_RefreshFireTargets_b_u_0(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAGAHGCOFD_U_U_C_U_DISPLAYCLASS30_0_REFRESHFIRETARGETS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAGAHGCOFD_U_U_C_U_DISPLAYCLASS30_0_REFRESHFIRETARGETS_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMAGAHGCOFD__u_u_c_u_DisplayClass30_0) == 0x28, "GMAGAHGCOFD__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(GMAGAHGCOFD__u_u_c_u_DisplayClass30_0, context) == 0x10, "GMAGAHGCOFD__u_u_c_u_DisplayClass30_0.context offset mismatch");
static_assert(offsetof(GMAGAHGCOFD__u_u_c_u_DisplayClass30_0, ownerPos) == 0x18, "GMAGAHGCOFD__u_u_c_u_DisplayClass30_0.ownerPos offset mismatch");
UNITYSDK_DIAG_POP
