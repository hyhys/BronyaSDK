#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define IRI_HLODDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xBF40890)
#define IRI_HLODDATA_GETCURRENTSTAGEMATLUTPATH_OFFSET UNITYSDK_OFFSET(0xBF40720)

namespace offsets {
struct IRI_HlodData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49050u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CollectedMaterialPathList = 0x18u;
    static constexpr ::std::size_t kField_StageMatLutList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF40890u;
    static constexpr ::std::uintptr_t kRva_GetCurrentStageMatLutPath = 0xBF40720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRI_HlodData_TypeDefinitionIndex = 49050u;
#pragma pack(push, 1)
class IRI_HlodData : public ::UnityEngine::MonoBehaviour {
public:
    using StageMatLutKeyValuePair = ::IRI_HlodData__StageMatLutKeyValuePair;
    ::Il2CppList<::System::String*>* CollectedMaterialPathList; // 0x18
    ::Il2CppList<::IRI_HlodData__StageMatLutKeyValuePair>* StageMatLutList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF40890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_HLODDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_HLODDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentStageMatLutPath = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCurrentStageMatLutPath { static constexpr ::std::uintptr_t rva = 0xBF40720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentStageMatLutPath"; using Fn = Fn_GetCurrentStageMatLutPath; };
    ::System::String* GetCurrentStageMatLutPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_HLODDATA_GETCURRENTSTAGEMATLUTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_HLODDATA_GETCURRENTSTAGEMATLUTPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRI_HlodData) == 0x28, "IRI_HlodData size mismatch");
static_assert(offsetof(IRI_HlodData, CollectedMaterialPathList) == 0x18, "IRI_HlodData.CollectedMaterialPathList offset mismatch");
static_assert(offsetof(IRI_HlodData, StageMatLutList) == 0x20, "IRI_HlodData.StageMatLutList offset mismatch");
UNITYSDK_DIAG_POP
