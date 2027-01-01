#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/as/AstraFX_SkinnedMesh__ThreadGroupsByMesh.h"

#define RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_PASSSETTINGBYMESH_CTOR_OFFSET UNITYSDK_OFFSET(0xD8F3140)
#define RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_PASSSETTINGBYMESH_GET_THREADGROUPSEXPLANATION_OFFSET UNITYSDK_OFFSET(0xD8F2DC0)
#define RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_PASSSETTINGBYMESH_GET_VALID_OFFSET UNITYSDK_OFFSET(0xD8F2D50)

namespace RPG::Client::AstraFX {
namespace offsets {
struct AstraFX_SkinnedMesh__PassSettingByMesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77048u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PassName = 0x10u;
    static constexpr ::std::size_t kField_Mesh = 0x18u;
    static constexpr ::std::size_t kField_ThreadGroupsByMesh = 0x20u;
    static constexpr ::std::size_t kField_ThreadGroupsBase = 0x24u;
    static constexpr ::std::size_t kField_ThreadGroupsScale = 0x28u;
    static constexpr ::std::size_t kField_ThreadGroupsOffset = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8F3140u;
    static constexpr ::std::uintptr_t kRva_get_ThreadGroupsExplanation = 0xD8F2DC0u;
    static constexpr ::std::uintptr_t kRva_get_Valid = 0xD8F2D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFX_SkinnedMesh__PassSettingByMesh_TypeDefinitionIndex = 77048u;
#pragma pack(push, 1)
class AstraFX_SkinnedMesh__PassSettingByMesh : public ::Il2CppObject {
public:
    ::System::String* PassName; // 0x10
    ::UnityEngine::Mesh* Mesh; // 0x18
    ::RPG::Client::AstraFX::AstraFX_SkinnedMesh__ThreadGroupsByMesh ThreadGroupsByMesh; // 0x20
    ::System::Single ThreadGroupsBase; // 0x24
    ::System::Single ThreadGroupsScale; // 0x28
    ::System::Single ThreadGroupsOffset; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8F3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_PASSSETTINGBYMESH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_PASSSETTINGBYMESH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ThreadGroupsExplanation = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThreadGroupsExplanation { static constexpr ::std::uintptr_t rva = 0xD8F2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThreadGroupsExplanation"; using Fn = Fn_get_ThreadGroupsExplanation; };
    ::System::String* get_ThreadGroupsExplanation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_PASSSETTINGBYMESH_GET_THREADGROUPSEXPLANATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_PASSSETTINGBYMESH_GET_THREADGROUPSEXPLANATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Valid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Valid { static constexpr ::std::uintptr_t rva = 0xD8F2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Valid"; using Fn = Fn_get_Valid; };
    ::System::Boolean get_Valid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_PASSSETTINGBYMESH_GET_VALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_PASSSETTINGBYMESH_GET_VALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFX_SkinnedMesh__PassSettingByMesh) == 0x30, "AstraFX_SkinnedMesh__PassSettingByMesh size mismatch");
static_assert(offsetof(AstraFX_SkinnedMesh__PassSettingByMesh, PassName) == 0x10, "AstraFX_SkinnedMesh__PassSettingByMesh.PassName offset mismatch");
static_assert(offsetof(AstraFX_SkinnedMesh__PassSettingByMesh, Mesh) == 0x18, "AstraFX_SkinnedMesh__PassSettingByMesh.Mesh offset mismatch");
static_assert(offsetof(AstraFX_SkinnedMesh__PassSettingByMesh, ThreadGroupsByMesh) == 0x20, "AstraFX_SkinnedMesh__PassSettingByMesh.ThreadGroupsByMesh offset mismatch");
static_assert(offsetof(AstraFX_SkinnedMesh__PassSettingByMesh, ThreadGroupsBase) == 0x24, "AstraFX_SkinnedMesh__PassSettingByMesh.ThreadGroupsBase offset mismatch");
static_assert(offsetof(AstraFX_SkinnedMesh__PassSettingByMesh, ThreadGroupsScale) == 0x28, "AstraFX_SkinnedMesh__PassSettingByMesh.ThreadGroupsScale offset mismatch");
static_assert(offsetof(AstraFX_SkinnedMesh__PassSettingByMesh, ThreadGroupsOffset) == 0x2C, "AstraFX_SkinnedMesh__PassSettingByMesh.ThreadGroupsOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::AstraFX
