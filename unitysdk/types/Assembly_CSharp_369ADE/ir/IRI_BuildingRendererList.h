#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ia/IAJPMNLEFLJ.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define IRI_BUILDINGRENDERERLIST_CTOR_OFFSET UNITYSDK_OFFSET(0xBF3C590)
#define IRI_BUILDINGRENDERERLIST_OFNJFAEPOKO_OFFSET UNITYSDK_OFFSET(0xBF3C3E0)
#define IRI_BUILDINGRENDERERLIST_KPGEKGPDKCK_OFFSET UNITYSDK_OFFSET(0xBF3C530)

namespace offsets {
struct IRI_BuildingRendererList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49040u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RendererList = 0x18u;
    static constexpr ::std::size_t kField_RenderBounds = 0x20u;
    static constexpr ::std::size_t kField_MatrixDataVersion = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF3C590u;
    static constexpr ::std::uintptr_t kRva_OFNJFAEPOKO = 0xBF3C3E0u;
    static constexpr ::std::uintptr_t kRva_KPGEKGPDKCK = 0xBF3C530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRI_BuildingRendererList_TypeDefinitionIndex = 49040u;
#pragma pack(push, 1)
class IRI_BuildingRendererList : public ::UnityEngine::ScriptableObject {
public:
    using RendererMatrix = ::IRI_BuildingRendererList__RendererMatrix;
    ::Il2CppList<::IRI_BuildingRendererList__RendererMatrix*>* RendererList; // 0x18
    ::UnityEngine::Bounds RenderBounds; // 0x20
    ::System::Int32 MatrixDataVersion; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF3C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_BUILDINGRENDERERLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_BUILDINGRENDERERLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFNJFAEPOKO = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_OFNJFAEPOKO { static constexpr ::std::uintptr_t rva = 0xBF3C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFNJFAEPOKO"; using Fn = Fn_OFNJFAEPOKO; };
    ::System::Void OFNJFAEPOKO(::Il2CppList<::UnityEngine::Matrix4x4>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_BUILDINGRENDERERLIST_OFNJFAEPOKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_BUILDINGRENDERERLIST_OFNJFAEPOKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPGEKGPDKCK = ::IAJPMNLEFLJ (*)(void*, const ::MethodInfo*);
    struct Hook_KPGEKGPDKCK { static constexpr ::std::uintptr_t rva = 0xBF3C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPGEKGPDKCK"; using Fn = Fn_KPGEKGPDKCK; };
    ::IAJPMNLEFLJ KPGEKGPDKCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_BUILDINGRENDERERLIST_KPGEKGPDKCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IAJPMNLEFLJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_BUILDINGRENDERERLIST_KPGEKGPDKCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRI_BuildingRendererList) == 0x40, "IRI_BuildingRendererList size mismatch");
static_assert(offsetof(IRI_BuildingRendererList, RendererList) == 0x18, "IRI_BuildingRendererList.RendererList offset mismatch");
static_assert(offsetof(IRI_BuildingRendererList, RenderBounds) == 0x20, "IRI_BuildingRendererList.RenderBounds offset mismatch");
static_assert(offsetof(IRI_BuildingRendererList, MatrixDataVersion) == 0x38, "IRI_BuildingRendererList.MatrixDataVersion offset mismatch");
UNITYSDK_DIAG_POP
