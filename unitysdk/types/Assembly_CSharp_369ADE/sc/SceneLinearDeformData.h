#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_SCENELINEARDEFORMDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xF4B8B10)

namespace RPG::Client {
namespace offsets {
struct SceneLinearDeformData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74044u;
    static constexpr ::std::size_t kSize = 0x3Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModuleSize = 0x0u;
    static constexpr ::std::size_t kField_VertexOffsetXZ1 = 0xCu;
    static constexpr ::std::size_t kField_VertexOffsetXZ2 = 0x10u;
    static constexpr ::std::size_t kField_VertexOffsetYZ1 = 0x14u;
    static constexpr ::std::size_t kField_VertexOffsetYZ2 = 0x18u;
    static constexpr ::std::size_t kField_VertexOffsetXY1 = 0x1Cu;
    static constexpr ::std::size_t kField_VertexOffsetYX1 = 0x20u;
    static constexpr ::std::size_t kField_VertexOffsetZY2 = 0x24u;
    static constexpr ::std::size_t kField_UVOffset = 0x28u;
    static constexpr ::std::size_t kField_IfForceUpNormal = 0x2Cu;
    static constexpr ::std::size_t kField_MainUVScale = 0x30u;
    static constexpr ::std::size_t kField_UseAtlas = 0x34u;
    static constexpr ::std::size_t kField_AtlasID = 0x38u;
    static constexpr ::std::uint32_t kStatic_Default = 0x3E90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF4B8B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneLinearDeformData_TypeDefinitionIndex = 74044u;
#pragma pack(push, 1)
struct SceneLinearDeformData {
    ::UnityEngine::Vector3 ModuleSize; // 0x0
    ::System::Single VertexOffsetXZ1; // 0xC
    ::System::Single VertexOffsetXZ2; // 0x10
    ::System::Single VertexOffsetYZ1; // 0x14
    ::System::Single VertexOffsetYZ2; // 0x18
    ::System::Single VertexOffsetXY1; // 0x1C
    ::System::Single VertexOffsetYX1; // 0x20
    ::System::Single VertexOffsetZY2; // 0x24
    ::System::Single UVOffset; // 0x28
    ::System::Boolean IfForceUpNormal; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single MainUVScale; // 0x30
    ::System::Boolean UseAtlas; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Int32 AtlasID; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::SceneLinearDeformData* StaticGet_Default() noexcept {
        return reinterpret_cast<::RPG::Client::SceneLinearDeformData*>(::Il2CppClass::GetStaticFieldFromIndex(SceneLinearDeformData_TypeDefinitionIndex, 0x3E90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF4B8B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENELINEARDEFORMDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENELINEARDEFORMDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneLinearDeformData) == 0x3C, "SceneLinearDeformData size mismatch");
static_assert(offsetof(SceneLinearDeformData, ModuleSize) == 0x0, "SceneLinearDeformData.ModuleSize offset mismatch");
static_assert(offsetof(SceneLinearDeformData, VertexOffsetXZ1) == 0xC, "SceneLinearDeformData.VertexOffsetXZ1 offset mismatch");
static_assert(offsetof(SceneLinearDeformData, VertexOffsetXZ2) == 0x10, "SceneLinearDeformData.VertexOffsetXZ2 offset mismatch");
static_assert(offsetof(SceneLinearDeformData, VertexOffsetYZ1) == 0x14, "SceneLinearDeformData.VertexOffsetYZ1 offset mismatch");
static_assert(offsetof(SceneLinearDeformData, VertexOffsetYZ2) == 0x18, "SceneLinearDeformData.VertexOffsetYZ2 offset mismatch");
static_assert(offsetof(SceneLinearDeformData, VertexOffsetXY1) == 0x1C, "SceneLinearDeformData.VertexOffsetXY1 offset mismatch");
static_assert(offsetof(SceneLinearDeformData, VertexOffsetYX1) == 0x20, "SceneLinearDeformData.VertexOffsetYX1 offset mismatch");
static_assert(offsetof(SceneLinearDeformData, VertexOffsetZY2) == 0x24, "SceneLinearDeformData.VertexOffsetZY2 offset mismatch");
static_assert(offsetof(SceneLinearDeformData, UVOffset) == 0x28, "SceneLinearDeformData.UVOffset offset mismatch");
static_assert(offsetof(SceneLinearDeformData, IfForceUpNormal) == 0x2C, "SceneLinearDeformData.IfForceUpNormal offset mismatch");
static_assert(offsetof(SceneLinearDeformData, MainUVScale) == 0x30, "SceneLinearDeformData.MainUVScale offset mismatch");
static_assert(offsetof(SceneLinearDeformData, UseAtlas) == 0x34, "SceneLinearDeformData.UseAtlas offset mismatch");
static_assert(offsetof(SceneLinearDeformData, AtlasID) == 0x38, "SceneLinearDeformData.AtlasID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
