#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_GEOGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1D898390)
#define HOUDINIENGINEUNITY_HEU_GEOGROUP_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1D89BBB0)
#define HOUDINIENGINEUNITY_HEU_GEOGROUP_SETUPNORMALINDICES_OFFSET UNITYSDK_OFFSET(0x1D898420)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_GeoGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42272u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__groupName = 0x10u;
    static constexpr ::std::size_t kField__sharedNormalIndices = 0x18u;
    static constexpr ::std::size_t kField__subMeshesMap = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D898390u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x1D89BBB0u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_SetupNormalIndices = 0x1D898420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_GeoGroup_TypeDefinitionIndex = 42272u;
#pragma pack(push, 1)
class HEU_GeoGroup : public ::Il2CppObject {
public:
    ::System::String* _groupName; // 0x10
    ::Il2CppArray<::Il2CppList<::HoudiniEngineUnity::HEU_VertexEntry*>*>* _sharedNormalIndices; // 0x18
    ::Il2CppDictionary<::System::Int32, ::HoudiniEngineUnity::HEU_MeshData*>* _subMeshesMap; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D898390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEOGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEOGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::HoudiniEngineUnity::HEU_GeoGroup*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x1D89BBB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::HoudiniEngineUnity::HEU_GeoGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEOGROUP_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HoudiniEngineUnity::HEU_GeoGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEOGROUP_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::HoudiniEngineUnity::HEU_GeoGroup* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SetupNormalIndices = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetupNormalIndices { static constexpr ::std::uintptr_t rva = 0x1D898420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupNormalIndices"; using Fn = Fn_SetupNormalIndices; };
    ::System::Void SetupNormalIndices(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEOGROUP_SETUPNORMALINDICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEOGROUP_SETUPNORMALINDICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_GeoGroup) == 0x28, "HEU_GeoGroup size mismatch");
static_assert(offsetof(HEU_GeoGroup, _groupName) == 0x10, "HEU_GeoGroup._groupName offset mismatch");
static_assert(offsetof(HEU_GeoGroup, _sharedNormalIndices) == 0x18, "HEU_GeoGroup._sharedNormalIndices offset mismatch");
static_assert(offsetof(HEU_GeoGroup, _subMeshesMap) == 0x20, "HEU_GeoGroup._subMeshesMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
