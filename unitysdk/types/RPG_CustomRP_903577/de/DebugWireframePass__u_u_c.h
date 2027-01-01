#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC3CE40)
#define RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC3CE80)
#define RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_U_U_C_INNEREXECUTE_B_5_0_OFFSET UNITYSDK_OFFSET(0x1EC3CE90)

namespace RPG::CustomRP {
namespace offsets {
struct DebugWireframePass__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39154u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x2130u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2138u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC3CE40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC3CE80u;
    static constexpr ::std::uintptr_t kRva_m_InnerExecute_b_u_5_0 = 0x1EC3CE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugWireframePass__u_u_c_TypeDefinitionIndex = 39154u;
#pragma pack(push, 1)
class DebugWireframePass__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DebugWireframePass__u_u_c_TypeDefinitionIndex, 0x2130u));
    }
    [[nodiscard]] static ::RPG::CustomRP::DebugWireframePass__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::CustomRP::DebugWireframePass__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DebugWireframePass__u_u_c_TypeDefinitionIndex, 0x2138u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC3CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC3CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InnerExecute_b_u_5_0 = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_m_InnerExecute_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x1EC3CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InnerExecute>b__5_0"; using Fn = Fn_m_InnerExecute_b_u_5_0; };
    ::System::Boolean m_InnerExecute_b_u_5_0(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_U_U_C_INNEREXECUTE_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_U_U_C_INNEREXECUTE_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugWireframePass__u_u_c) == 0x10, "DebugWireframePass__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
