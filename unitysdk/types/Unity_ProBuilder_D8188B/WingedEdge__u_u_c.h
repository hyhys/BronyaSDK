#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Edge.h"

#define UNITYENGINE_PROBUILDER_WINGEDEDGE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x21443960)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x214439A0)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_U_U_C_SORTCOMMONINDEXESBYADJACENCY_B_32_1_OFFSET UNITYSDK_OFFSET(0x214439B0)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_U_U_C_SORTCOMMONINDEXESBYADJACENCY_B_32_2_OFFSET UNITYSDK_OFFSET(0x214439D0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct WingedEdge__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46358u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_32_2 = 0x479A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_32_1 = 0x479A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x479B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21443960u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214439A0u;
    static constexpr ::std::uintptr_t kRva_m_SortCommonIndexesByAdjacency_b_u_32_1 = 0x214439B0u;
    static constexpr ::std::uintptr_t kRva_m_SortCommonIndexesByAdjacency_b_u_32_2 = 0x214439D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WingedEdge__u_u_c_TypeDefinitionIndex = 46358u;
#pragma pack(push, 1)
class WingedEdge__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_32_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(WingedEdge__u_u_c_TypeDefinitionIndex, 0x479A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_32_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(WingedEdge__u_u_c_TypeDefinitionIndex, 0x479A8u));
    }
    [[nodiscard]] static ::UnityEngine::ProBuilder::WingedEdge__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::ProBuilder::WingedEdge__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(WingedEdge__u_u_c_TypeDefinitionIndex, 0x479B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21443960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214439A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortCommonIndexesByAdjacency_b_u_32_1 = ::UnityEngine::ProBuilder::Edge (*)(void*, ::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*);
    struct Hook_m_SortCommonIndexesByAdjacency_b_u_32_1 { static constexpr ::std::uintptr_t rva = 0x214439B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortCommonIndexesByAdjacency>b__32_1"; using Fn = Fn_m_SortCommonIndexesByAdjacency_b_u_32_1; };
    ::UnityEngine::ProBuilder::Edge m_SortCommonIndexesByAdjacency_b_u_32_1(::UnityEngine::ProBuilder::WingedEdge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_U_U_C_SORTCOMMONINDEXESBYADJACENCY_B_32_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Edge (*)(void*, ::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_U_U_C_SORTCOMMONINDEXESBYADJACENCY_B_32_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SortCommonIndexesByAdjacency_b_u_32_2 = ::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*);
    struct Hook_m_SortCommonIndexesByAdjacency_b_u_32_2 { static constexpr ::std::uintptr_t rva = 0x214439D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortCommonIndexesByAdjacency>b__32_2"; using Fn = Fn_m_SortCommonIndexesByAdjacency_b_u_32_2; };
    ::System::Int32 m_SortCommonIndexesByAdjacency_b_u_32_2(::UnityEngine::ProBuilder::Edge a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_U_U_C_SORTCOMMONINDEXESBYADJACENCY_B_32_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_U_U_C_SORTCOMMONINDEXESBYADJACENCY_B_32_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WingedEdge__u_u_c) == 0x10, "WingedEdge__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
