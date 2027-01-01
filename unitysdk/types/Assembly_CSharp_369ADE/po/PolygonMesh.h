#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PolygonType.h"

#define RPG_CLIENT_PROP_POLYGONMESH_CTOR_OFFSET UNITYSDK_OFFSET(0xF190A00)
#define RPG_CLIENT_PROP_POLYGONMESH_HNPDGHFLFFA_OFFSET UNITYSDK_OFFSET(0xF1906A0)
#define RPG_CLIENT_PROP_POLYGONMESH_DHHOJJBOHMD_OFFSET UNITYSDK_OFFSET(0xF190830)

namespace RPG::Client::Prop {
namespace offsets {
struct PolygonMesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83367u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PolygonType = 0x10u;
    static constexpr ::std::size_t kField_PolygonID = 0x14u;
    static constexpr ::std::size_t kField_Vertices = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF190A00u;
    static constexpr ::std::uintptr_t kRva_HNPDGHFLFFA = 0xF1906A0u;
    static constexpr ::std::uintptr_t kRva_DHHOJJBOHMD = 0xF190830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PolygonMesh_TypeDefinitionIndex = 83367u;
#pragma pack(push, 1)
class PolygonMesh : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::PolygonType PolygonType; // 0x10
    ::System::Int32 PolygonID; // 0x14
    ::Il2CppArray<::UnityEngine::Vector3>* Vertices; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF190A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_POLYGONMESH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_POLYGONMESH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNPDGHFLFFA = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_HNPDGHFLFFA { static constexpr ::std::uintptr_t rva = 0xF1906A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNPDGHFLFFA"; using Fn = Fn_HNPDGHFLFFA; };
    ::Il2CppArray<::UnityEngine::Vector3>* HNPDGHFLFFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_POLYGONMESH_HNPDGHFLFFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_POLYGONMESH_HNPDGHFLFFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DHHOJJBOHMD = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_DHHOJJBOHMD { static constexpr ::std::uintptr_t rva = 0xF190830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHHOJJBOHMD"; using Fn = Fn_DHHOJJBOHMD; };
    ::Il2CppArray<::UnityEngine::Vector3>* DHHOJJBOHMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_POLYGONMESH_DHHOJJBOHMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_POLYGONMESH_DHHOJJBOHMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PolygonMesh) == 0x20, "PolygonMesh size mismatch");
static_assert(offsetof(PolygonMesh, PolygonType) == 0x10, "PolygonMesh.PolygonType offset mismatch");
static_assert(offsetof(PolygonMesh, PolygonID) == 0x14, "PolygonMesh.PolygonID offset mismatch");
static_assert(offsetof(PolygonMesh, Vertices) == 0x18, "PolygonMesh.Vertices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
