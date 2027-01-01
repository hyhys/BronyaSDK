#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_ASSEMNPCRANDOMCOMBINATIONCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E8F20)

namespace RPG::Client {
namespace offsets {
struct AssemNPCRandomCombinationCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62429u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_List = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E8F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssemNPCRandomCombinationCollection_TypeDefinitionIndex = 62429u;
#pragma pack(push, 1)
class AssemNPCRandomCombinationCollection : public ::UnityEngine::ScriptableObject {
public:
    using AssemNPCRandomCombinationConfig = ::RPG::Client::AssemNPCRandomCombinationCollection__AssemNPCRandomCombinationConfig;
    ::Il2CppList<::RPG::Client::AssemNPCRandomCombinationCollection__AssemNPCRandomCombinationConfig*>* List; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPCRANDOMCOMBINATIONCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPCRANDOMCOMBINATIONCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssemNPCRandomCombinationCollection) == 0x20, "AssemNPCRandomCombinationCollection size mismatch");
static_assert(offsetof(AssemNPCRandomCombinationCollection, List) == 0x18, "AssemNPCRandomCombinationCollection.List offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
