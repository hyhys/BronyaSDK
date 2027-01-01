#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Edge.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/EdgeLookup.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0x213AA150)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_U_DISPLAYCLASS17_0_APPENDVERTICESTOEDGE_B_0_OFFSET UNITYSDK_OFFSET(0x213AD670)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct AppendElements__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46379u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_delCount = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213AA150u;
    static constexpr ::std::uintptr_t kRva_m_AppendVerticesToEdge_b_u_0 = 0x213AD670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AppendElements__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 46379u;
#pragma pack(push, 1)
class AppendElements__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::System::Int32 delCount; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213AA150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AppendVerticesToEdge_b_u_0 = ::UnityEngine::ProBuilder::Edge (*)(void*, ::UnityEngine::ProBuilder::EdgeLookup, const ::MethodInfo*);
    struct Hook_m_AppendVerticesToEdge_b_u_0 { static constexpr ::std::uintptr_t rva = 0x213AD670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AppendVerticesToEdge>b__0"; using Fn = Fn_m_AppendVerticesToEdge_b_u_0; };
    ::UnityEngine::ProBuilder::Edge m_AppendVerticesToEdge_b_u_0(::UnityEngine::ProBuilder::EdgeLookup a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_U_DISPLAYCLASS17_0_APPENDVERTICESTOEDGE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Edge (*)(void*, ::UnityEngine::ProBuilder::EdgeLookup, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_U_DISPLAYCLASS17_0_APPENDVERTICESTOEDGE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AppendElements__u_u_c_u_DisplayClass17_0) == 0x18, "AppendElements__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(AppendElements__u_u_c_u_DisplayClass17_0, delCount) == 0x10, "AppendElements__u_u_c_u_DisplayClass17_0.delCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
