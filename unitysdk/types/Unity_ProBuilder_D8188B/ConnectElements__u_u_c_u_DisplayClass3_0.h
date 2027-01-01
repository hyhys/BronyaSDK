#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Edge.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x213C12D0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_U_U_C_U_DISPLAYCLASS3_0_CONNECT_B_3_OFFSET UNITYSDK_OFFSET(0x213C1720)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct ConnectElements__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46391u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_appended = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213C12D0u;
    static constexpr ::std::uintptr_t kRva_m_Connect_b_u_3 = 0x213C1720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConnectElements__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 46391u;
#pragma pack(push, 1)
class ConnectElements__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* appended; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213C12D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Connect_b_u_3 = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*);
    struct Hook_m_Connect_b_u_3 { static constexpr ::std::uintptr_t rva = 0x213C1720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Connect>b__3"; using Fn = Fn_m_Connect_b_u_3; };
    ::System::Boolean m_Connect_b_u_3(::UnityEngine::ProBuilder::Edge a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_U_U_C_U_DISPLAYCLASS3_0_CONNECT_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_U_U_C_U_DISPLAYCLASS3_0_CONNECT_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConnectElements__u_u_c_u_DisplayClass3_0) == 0x18, "ConnectElements__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(ConnectElements__u_u_c_u_DisplayClass3_0, appended) == 0x10, "ConnectElements__u_u_c_u_DisplayClass3_0.appended offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
