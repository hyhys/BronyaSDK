#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21410AD0)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_U_U_C_U_DISPLAYCLASS19_0_PICKVERTICESINRECT_B_0_OFFSET UNITYSDK_OFFSET(0x214140C0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct SelectionPickerRenderer__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46328u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_positions = 0x10u;
    static constexpr ::std::size_t kField_sharedVertices = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21410AD0u;
    static constexpr ::std::uintptr_t kRva_m_PickVerticesInRect_b_u_0 = 0x214140C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SelectionPickerRenderer__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 46328u;
#pragma pack(push, 1)
class SelectionPickerRenderer__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Vector3>* positions; // 0x10
    ::Il2CppArray<::UnityEngine::ProBuilder::SharedVertex*>* sharedVertices; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21410AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PickVerticesInRect_b_u_0 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_PickVerticesInRect_b_u_0 { static constexpr ::std::uintptr_t rva = 0x214140C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PickVerticesInRect>b__0"; using Fn = Fn_m_PickVerticesInRect_b_u_0; };
    ::System::Int32 m_PickVerticesInRect_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_U_U_C_U_DISPLAYCLASS19_0_PICKVERTICESINRECT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_U_U_C_U_DISPLAYCLASS19_0_PICKVERTICESINRECT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SelectionPickerRenderer__u_u_c_u_DisplayClass19_0) == 0x20, "SelectionPickerRenderer__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(SelectionPickerRenderer__u_u_c_u_DisplayClass19_0, positions) == 0x10, "SelectionPickerRenderer__u_u_c_u_DisplayClass19_0.positions offset mismatch");
static_assert(offsetof(SelectionPickerRenderer__u_u_c_u_DisplayClass19_0, sharedVertices) == 0x18, "SelectionPickerRenderer__u_u_c_u_DisplayClass19_0.sharedVertices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
