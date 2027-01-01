#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Edge.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/EdgeLookup.h"

#define UNITYENGINE_PROBUILDER_EDGELOOKUP_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0x2137F1C0)
#define UNITYENGINE_PROBUILDER_EDGELOOKUP_U_U_C_U_DISPLAYCLASS16_0_GETEDGELOOKUP_B_0_OFFSET UNITYSDK_OFFSET(0x2137F760)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct EdgeLookup__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46256u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lookup = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2137F1C0u;
    static constexpr ::std::uintptr_t kRva_m_GetEdgeLookup_b_u_0 = 0x2137F760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EdgeLookup__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 46256u;
#pragma pack(push, 1)
class EdgeLookup__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* lookup; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2137F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_EDGELOOKUP_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_EDGELOOKUP_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEdgeLookup_b_u_0 = ::UnityEngine::ProBuilder::EdgeLookup (*)(void*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*);
    struct Hook_m_GetEdgeLookup_b_u_0 { static constexpr ::std::uintptr_t rva = 0x2137F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEdgeLookup>b__0"; using Fn = Fn_m_GetEdgeLookup_b_u_0; };
    ::UnityEngine::ProBuilder::EdgeLookup m_GetEdgeLookup_b_u_0(::UnityEngine::ProBuilder::Edge a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_EDGELOOKUP_U_U_C_U_DISPLAYCLASS16_0_GETEDGELOOKUP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::EdgeLookup (*)(void*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_EDGELOOKUP_U_U_C_U_DISPLAYCLASS16_0_GETEDGELOOKUP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EdgeLookup__u_u_c_u_DisplayClass16_0) == 0x18, "EdgeLookup__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(EdgeLookup__u_u_c_u_DisplayClass16_0, lookup) == 0x10, "EdgeLookup__u_u_c_u_DisplayClass16_0.lookup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
