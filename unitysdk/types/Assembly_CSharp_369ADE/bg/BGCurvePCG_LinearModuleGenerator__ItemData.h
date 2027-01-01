#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_ITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF95CDE0)

namespace RPG::Editor {
namespace offsets {
struct BGCurvePCG_LinearModuleGenerator__ItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54243u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Pos = 0x10u;
    static constexpr ::std::size_t kField_Rotation = 0x1Cu;
    static constexpr ::std::size_t kField_VertexOffsetXZ1 = 0x2Cu;
    static constexpr ::std::size_t kField_VertexOffsetXZ2 = 0x30u;
    static constexpr ::std::size_t kField_VertexOffsetYZ1 = 0x34u;
    static constexpr ::std::size_t kField_VertexOffsetYZ2 = 0x38u;
    static constexpr ::std::size_t kField_Scale = 0x3Cu;
    static constexpr ::std::size_t kField_UVOffset = 0x40u;
    static constexpr ::std::size_t kField_VertexOffsetXY1 = 0x44u;
    static constexpr ::std::size_t kField_VertexOffsetYX1 = 0x48u;
    static constexpr ::std::size_t kField_CustomDataEncode = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF95CDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurvePCG_LinearModuleGenerator__ItemData_TypeDefinitionIndex = 54243u;
#pragma pack(push, 1)
class BGCurvePCG_LinearModuleGenerator__ItemData : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 Pos; // 0x10
    ::UnityEngine::Quaternion Rotation; // 0x1C
    ::System::Single VertexOffsetXZ1; // 0x2C
    ::System::Single VertexOffsetXZ2; // 0x30
    ::System::Single VertexOffsetYZ1; // 0x34
    ::System::Single VertexOffsetYZ2; // 0x38
    ::System::Single Scale; // 0x3C
    ::System::Single UVOffset; // 0x40
    ::System::Single VertexOffsetXY1; // 0x44
    ::System::Single VertexOffsetYX1; // 0x48
    ::UnityEngine::Vector4 CustomDataEncode; // 0x4C
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF95CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_ITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_ITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurvePCG_LinearModuleGenerator__ItemData) == 0x60, "BGCurvePCG_LinearModuleGenerator__ItemData size mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ItemData, Pos) == 0x10, "BGCurvePCG_LinearModuleGenerator__ItemData.Pos offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ItemData, Rotation) == 0x1C, "BGCurvePCG_LinearModuleGenerator__ItemData.Rotation offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ItemData, VertexOffsetXZ1) == 0x2C, "BGCurvePCG_LinearModuleGenerator__ItemData.VertexOffsetXZ1 offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ItemData, VertexOffsetXZ2) == 0x30, "BGCurvePCG_LinearModuleGenerator__ItemData.VertexOffsetXZ2 offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ItemData, VertexOffsetYZ1) == 0x34, "BGCurvePCG_LinearModuleGenerator__ItemData.VertexOffsetYZ1 offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ItemData, VertexOffsetYZ2) == 0x38, "BGCurvePCG_LinearModuleGenerator__ItemData.VertexOffsetYZ2 offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ItemData, Scale) == 0x3C, "BGCurvePCG_LinearModuleGenerator__ItemData.Scale offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ItemData, UVOffset) == 0x40, "BGCurvePCG_LinearModuleGenerator__ItemData.UVOffset offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ItemData, VertexOffsetXY1) == 0x44, "BGCurvePCG_LinearModuleGenerator__ItemData.VertexOffsetXY1 offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ItemData, VertexOffsetYX1) == 0x48, "BGCurvePCG_LinearModuleGenerator__ItemData.VertexOffsetYX1 offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ItemData, CustomDataEncode) == 0x4C, "BGCurvePCG_LinearModuleGenerator__ItemData.CustomDataEncode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
