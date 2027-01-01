#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ba/BaseMeshEffect.h"

#define UNITYENGINE_UI_POSITIONASUV1_CTOR_OFFSET UNITYSDK_OFFSET(0x216D3AC0)
#define UNITYENGINE_UI_POSITIONASUV1_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0x216D3AD0)

namespace UnityEngine::UI {
namespace offsets {
struct PositionAsUV1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6916u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216D3AC0u;
    static constexpr ::std::uintptr_t kRva_ModifyMesh = 0x216D3AD0u;
    static constexpr int kSlot_ModifyMesh = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PositionAsUV1_TypeDefinitionIndex = 6916u;
#pragma pack(push, 1)
class PositionAsUV1 : public ::UnityEngine::UI::BaseMeshEffect {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216D3AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_POSITIONASUV1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_POSITIONASUV1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ModifyMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_ModifyMesh { static constexpr ::std::uintptr_t rva = 0x216D3AD0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ModifyMesh"; using Fn = Fn_ModifyMesh; };
    ::System::Void ModifyMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_POSITIONASUV1_MODIFYMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_POSITIONASUV1_MODIFYMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ModifyMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PositionAsUV1) == 0x20, "PositionAsUV1 size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
