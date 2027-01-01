#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropTagComponent.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_PROPSMELLPATHCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA47950)
#define RPG_GAMECORE_PROPSMELLPATHCOMPONENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA478E0)
#define RPG_GAMECORE_PROPSMELLPATHCOMPONENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA47980)

namespace RPG::GameCore {
namespace offsets {
struct PropSmellPathComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18367u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GraphNodes = 0x18u;
    static constexpr ::std::size_t kField_GraphEdges = 0x20u;
    static constexpr ::std::size_t kField_SmellCurvePrefabPath = 0x28u;
    static constexpr ::std::size_t kField_CornerSmellCurvePrefabPath = 0x30u;
    static constexpr ::std::size_t kField_SmellPathEndPos = 0x38u;
    static constexpr ::std::size_t kField_SmellControlNodeMaxAngle = 0x44u;
    static constexpr ::std::size_t kField_StartSmellLength = 0x48u;
    static constexpr ::std::size_t kField_EndSmellLength = 0x4Cu;
    static constexpr ::std::size_t kField_SmellGenLength = 0x50u;
    static constexpr ::std::size_t kField_SmellGenGap = 0x54u;
    static constexpr ::std::size_t kField_ControlNodeGenLengthRate = 0x58u;
    static constexpr ::std::size_t kField_AssistantNodeSmellGenGap = 0x5Cu;
    static constexpr ::std::size_t kField_SmellControlPointNoise = 0x60u;
    static constexpr ::std::size_t kField_T = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA47950u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA478E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA47980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSmellPathComponent_TypeDefinitionIndex = 18367u;
#pragma pack(push, 1)
class PropSmellPathComponent : public ::RPG::GameCore::PropTagComponent {
public:
    ::Il2CppArray<::RPG::MVector3>* GraphNodes; // 0x18
    ::Il2CppArray<::RPG::GameCore::SmellPathEdge*>* GraphEdges; // 0x20
    ::System::String* SmellCurvePrefabPath; // 0x28
    ::System::String* CornerSmellCurvePrefabPath; // 0x30
    ::RPG::MVector3 SmellPathEndPos; // 0x38
    ::System::Single SmellControlNodeMaxAngle; // 0x44
    ::System::Single StartSmellLength; // 0x48
    ::System::Single EndSmellLength; // 0x4C
    ::System::Single SmellGenLength; // 0x50
    ::System::Single SmellGenGap; // 0x54
    ::System::Single ControlNodeGenLengthRate; // 0x58
    ::System::Single AssistantNodeSmellGenGap; // 0x5C
    ::RPG::MVector3 SmellControlPointNoise; // 0x60
    ::System::Single T; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA47950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSMELLPATHCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSMELLPATHCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSmellPathComponent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA478E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSmellPathComponent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSMELLPATHCOMPONENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSmellPathComponent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSMELLPATHCOMPONENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSmellPathComponent*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA47980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSmellPathComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSMELLPATHCOMPONENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSmellPathComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSMELLPATHCOMPONENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSmellPathComponent) == 0x70, "PropSmellPathComponent size mismatch");
static_assert(offsetof(PropSmellPathComponent, GraphNodes) == 0x18, "PropSmellPathComponent.GraphNodes offset mismatch");
static_assert(offsetof(PropSmellPathComponent, GraphEdges) == 0x20, "PropSmellPathComponent.GraphEdges offset mismatch");
static_assert(offsetof(PropSmellPathComponent, SmellCurvePrefabPath) == 0x28, "PropSmellPathComponent.SmellCurvePrefabPath offset mismatch");
static_assert(offsetof(PropSmellPathComponent, CornerSmellCurvePrefabPath) == 0x30, "PropSmellPathComponent.CornerSmellCurvePrefabPath offset mismatch");
static_assert(offsetof(PropSmellPathComponent, SmellPathEndPos) == 0x38, "PropSmellPathComponent.SmellPathEndPos offset mismatch");
static_assert(offsetof(PropSmellPathComponent, SmellControlNodeMaxAngle) == 0x44, "PropSmellPathComponent.SmellControlNodeMaxAngle offset mismatch");
static_assert(offsetof(PropSmellPathComponent, StartSmellLength) == 0x48, "PropSmellPathComponent.StartSmellLength offset mismatch");
static_assert(offsetof(PropSmellPathComponent, EndSmellLength) == 0x4C, "PropSmellPathComponent.EndSmellLength offset mismatch");
static_assert(offsetof(PropSmellPathComponent, SmellGenLength) == 0x50, "PropSmellPathComponent.SmellGenLength offset mismatch");
static_assert(offsetof(PropSmellPathComponent, SmellGenGap) == 0x54, "PropSmellPathComponent.SmellGenGap offset mismatch");
static_assert(offsetof(PropSmellPathComponent, ControlNodeGenLengthRate) == 0x58, "PropSmellPathComponent.ControlNodeGenLengthRate offset mismatch");
static_assert(offsetof(PropSmellPathComponent, AssistantNodeSmellGenGap) == 0x5C, "PropSmellPathComponent.AssistantNodeSmellGenGap offset mismatch");
static_assert(offsetof(PropSmellPathComponent, SmellControlPointNoise) == 0x60, "PropSmellPathComponent.SmellControlPointNoise offset mismatch");
static_assert(offsetof(PropSmellPathComponent, T) == 0x6C, "PropSmellPathComponent.T offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
