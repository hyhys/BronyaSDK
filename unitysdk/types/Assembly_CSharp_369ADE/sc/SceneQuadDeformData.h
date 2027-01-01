#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_SCENEQUADDEFORMDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xF4B9040)

namespace RPG::Client {
namespace offsets {
struct SceneQuadDeformData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74043u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModuleSize = 0x0u;
    static constexpr ::std::size_t kField_LeftTopOffsetZ = 0xCu;
    static constexpr ::std::size_t kField_RightTopOffsetZ = 0x10u;
    static constexpr ::std::size_t kField_RightTopOffsetX = 0x14u;
    static constexpr ::std::size_t kField_RightTopOffsetY = 0x18u;
    static constexpr ::std::size_t kField_UseAtlas = 0x1Cu;
    static constexpr ::std::size_t kField_AtlasID = 0x20u;
    static constexpr ::std::uint32_t kStatic_Default = 0x3F00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF4B9040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneQuadDeformData_TypeDefinitionIndex = 74043u;
#pragma pack(push, 1)
struct SceneQuadDeformData {
    ::UnityEngine::Vector3 ModuleSize; // 0x0
    ::System::Single LeftTopOffsetZ; // 0xC
    ::System::Single RightTopOffsetZ; // 0x10
    ::System::Single RightTopOffsetX; // 0x14
    ::System::Single RightTopOffsetY; // 0x18
    ::System::Boolean UseAtlas; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Int32 AtlasID; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::SceneQuadDeformData* StaticGet_Default() noexcept {
        return reinterpret_cast<::RPG::Client::SceneQuadDeformData*>(::Il2CppClass::GetStaticFieldFromIndex(SceneQuadDeformData_TypeDefinitionIndex, 0x3F00u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF4B9040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENEQUADDEFORMDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENEQUADDEFORMDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneQuadDeformData) == 0x24, "SceneQuadDeformData size mismatch");
static_assert(offsetof(SceneQuadDeformData, ModuleSize) == 0x0, "SceneQuadDeformData.ModuleSize offset mismatch");
static_assert(offsetof(SceneQuadDeformData, LeftTopOffsetZ) == 0xC, "SceneQuadDeformData.LeftTopOffsetZ offset mismatch");
static_assert(offsetof(SceneQuadDeformData, RightTopOffsetZ) == 0x10, "SceneQuadDeformData.RightTopOffsetZ offset mismatch");
static_assert(offsetof(SceneQuadDeformData, RightTopOffsetX) == 0x14, "SceneQuadDeformData.RightTopOffsetX offset mismatch");
static_assert(offsetof(SceneQuadDeformData, RightTopOffsetY) == 0x18, "SceneQuadDeformData.RightTopOffsetY offset mismatch");
static_assert(offsetof(SceneQuadDeformData, UseAtlas) == 0x1C, "SceneQuadDeformData.UseAtlas offset mismatch");
static_assert(offsetof(SceneQuadDeformData, AtlasID) == 0x20, "SceneQuadDeformData.AtlasID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
