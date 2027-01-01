#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_SKINNEDMESHBINDER_GET_VALID_OFFSET UNITYSDK_OFFSET(0xF2390)

namespace RPG::Client::AstraFX {
namespace offsets {
struct AstraFX_SkinnedMesh__SkinnedMeshBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77046u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkinnedMesh = 0x0u;
    static constexpr ::std::size_t kField_BindName = 0x8u;
    static constexpr ::std::uintptr_t kRva_get_Valid = 0xF2390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFX_SkinnedMesh__SkinnedMeshBinder_TypeDefinitionIndex = 77046u;
#pragma pack(push, 1)
struct AstraFX_SkinnedMesh__SkinnedMeshBinder {
    ::UnityEngine::SkinnedMeshRenderer* SkinnedMesh; // 0x0
    ::System::String* BindName; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Valid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Valid { static constexpr ::std::uintptr_t rva = 0xF2390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Valid"; using Fn = Fn_get_Valid; };
    ::System::Boolean get_Valid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_SKINNEDMESHBINDER_GET_VALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_SKINNEDMESHBINDER_GET_VALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFX_SkinnedMesh__SkinnedMeshBinder) == 0x10, "AstraFX_SkinnedMesh__SkinnedMeshBinder size mismatch");
static_assert(offsetof(AstraFX_SkinnedMesh__SkinnedMeshBinder, SkinnedMesh) == 0x0, "AstraFX_SkinnedMesh__SkinnedMeshBinder.SkinnedMesh offset mismatch");
static_assert(offsetof(AstraFX_SkinnedMesh__SkinnedMeshBinder, BindName) == 0x8, "AstraFX_SkinnedMesh__SkinnedMeshBinder.BindName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::AstraFX
