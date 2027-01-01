#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define IRI_BASEBUILDINGCUSTOMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xBF3BAD0)

namespace offsets {
struct IRI_BaseBuildingCustomData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49036u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RendererListAssetPath = 0x18u;
    static constexpr ::std::size_t kField_AABB = 0x20u;
    static constexpr ::std::size_t kField_UseBinaryData = 0x38u;
    static constexpr ::std::size_t kField_CanChangeTransformRuntime = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF3BAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRI_BaseBuildingCustomData_TypeDefinitionIndex = 49036u;
#pragma pack(push, 1)
class IRI_BaseBuildingCustomData : public ::UnityEngine::MonoBehaviour {
public:
    using IndependentRenderObj = ::IRI_BaseBuildingCustomData__IndependentRenderObj;
    ::System::String* RendererListAssetPath; // 0x18
    ::UnityEngine::Bounds AABB; // 0x20
    ::System::Boolean UseBinaryData; // 0x38
    ::System::Boolean CanChangeTransformRuntime; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF3BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_BASEBUILDINGCUSTOMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_BASEBUILDINGCUSTOMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRI_BaseBuildingCustomData) == 0x40, "IRI_BaseBuildingCustomData size mismatch");
static_assert(offsetof(IRI_BaseBuildingCustomData, RendererListAssetPath) == 0x18, "IRI_BaseBuildingCustomData.RendererListAssetPath offset mismatch");
static_assert(offsetof(IRI_BaseBuildingCustomData, AABB) == 0x20, "IRI_BaseBuildingCustomData.AABB offset mismatch");
static_assert(offsetof(IRI_BaseBuildingCustomData, UseBinaryData) == 0x38, "IRI_BaseBuildingCustomData.UseBinaryData offset mismatch");
static_assert(offsetof(IRI_BaseBuildingCustomData, CanChangeTransformRuntime) == 0x39, "IRI_BaseBuildingCustomData.CanChangeTransformRuntime offset mismatch");
UNITYSDK_DIAG_POP
