#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_DEBUGGING_FORMATIONASSET_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA23B0)

namespace RPG::Client::Debugging {
namespace offsets {
struct FormationAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88360u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FormationDataList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA23B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FormationAsset_TypeDefinitionIndex = 88360u;
#pragma pack(push, 1)
class FormationAsset : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::RPG::Client::Debugging::FormationData*>* FormationDataList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA23B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_FORMATIONASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_FORMATIONASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FormationAsset) == 0x20, "FormationAsset size mismatch");
static_assert(offsetof(FormationAsset, FormationDataList) == 0x18, "FormationAsset.FormationDataList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Debugging
