#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTFACEREBUILDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x213C12E0)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct ConnectFaceRebuildData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46387u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_newVertexIndexes = 0x10u;
    static constexpr ::std::size_t kField_faceRebuildData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213C12E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConnectFaceRebuildData_TypeDefinitionIndex = 46387u;
#pragma pack(push, 1)
class ConnectFaceRebuildData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* newVertexIndexes; // 0x10
    ::UnityEngine::ProBuilder::FaceRebuildData* faceRebuildData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::FaceRebuildData*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213C12E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ProBuilder::FaceRebuildData* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTFACEREBUILDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::FaceRebuildData*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTFACEREBUILDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConnectFaceRebuildData) == 0x20, "ConnectFaceRebuildData size mismatch");
static_assert(offsetof(ConnectFaceRebuildData, newVertexIndexes) == 0x10, "ConnectFaceRebuildData.newVertexIndexes offset mismatch");
static_assert(offsetof(ConnectFaceRebuildData, faceRebuildData) == 0x18, "ConnectFaceRebuildData.faceRebuildData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
