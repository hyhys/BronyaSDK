#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_WINGEDEDGE_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET UNITYSDK_OFFSET(0x214438B0)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_U_U_C_U_DISPLAYCLASS32_0_SORTCOMMONINDEXESBYADJACENCY_B_0_OFFSET UNITYSDK_OFFSET(0x214439E0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct WingedEdge__u_u_c_u_DisplayClass32_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46359u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_common = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214438B0u;
    static constexpr ::std::uintptr_t kRva_m_SortCommonIndexesByAdjacency_b_u_0 = 0x214439E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WingedEdge__u_u_c_u_DisplayClass32_0_TypeDefinitionIndex = 46359u;
#pragma pack(push, 1)
class WingedEdge__u_u_c_u_DisplayClass32_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* common; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214438B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortCommonIndexesByAdjacency_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*);
    struct Hook_m_SortCommonIndexesByAdjacency_b_u_0 { static constexpr ::std::uintptr_t rva = 0x214439E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortCommonIndexesByAdjacency>b__0"; using Fn = Fn_m_SortCommonIndexesByAdjacency_b_u_0; };
    ::System::Boolean m_SortCommonIndexesByAdjacency_b_u_0(::UnityEngine::ProBuilder::WingedEdge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_U_U_C_U_DISPLAYCLASS32_0_SORTCOMMONINDEXESBYADJACENCY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_U_U_C_U_DISPLAYCLASS32_0_SORTCOMMONINDEXESBYADJACENCY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WingedEdge__u_u_c_u_DisplayClass32_0) == 0x18, "WingedEdge__u_u_c_u_DisplayClass32_0 size mismatch");
static_assert(offsetof(WingedEdge__u_u_c_u_DisplayClass32_0, common) == 0x10, "WingedEdge__u_u_c_u_DisplayClass32_0.common offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
