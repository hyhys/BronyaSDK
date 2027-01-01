#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_PDG_WorkItemOutputFile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42153u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_filePathSH = 0x0u;
    static constexpr ::std::size_t kField_tagSH = 0x4u;
    static constexpr ::std::size_t kField_hash = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_PDG_WorkItemOutputFile_TypeDefinitionIndex = 42153u;
#pragma pack(push, 1)
struct HAPI_PDG_WorkItemOutputFile {
    ::System::Int32 filePathSH; // 0x0
    ::System::Int32 tagSH; // 0x4
    ::System::Int64 hash; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_PDG_WorkItemOutputFile) == 0x10, "HAPI_PDG_WorkItemOutputFile size mismatch");
static_assert(offsetof(HAPI_PDG_WorkItemOutputFile, filePathSH) == 0x0, "HAPI_PDG_WorkItemOutputFile.filePathSH offset mismatch");
static_assert(offsetof(HAPI_PDG_WorkItemOutputFile, tagSH) == 0x4, "HAPI_PDG_WorkItemOutputFile.tagSH offset mismatch");
static_assert(offsetof(HAPI_PDG_WorkItemOutputFile, hash) == 0x8, "HAPI_PDG_WorkItemOutputFile.hash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
