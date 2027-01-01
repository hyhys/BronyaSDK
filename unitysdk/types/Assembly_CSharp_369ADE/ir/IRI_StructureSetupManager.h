#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define IRI_STRUCTURESETUPMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xBF40930)

namespace offsets {
struct IRI_StructureSetupManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49432u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF40930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRI_StructureSetupManager_TypeDefinitionIndex = 49432u;
#pragma pack(push, 1)
class IRI_StructureSetupManager : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF40930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_STRUCTURESETUPMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_STRUCTURESETUPMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRI_StructureSetupManager) == 0x18, "IRI_StructureSetupManager size mismatch");
UNITYSDK_DIAG_POP
