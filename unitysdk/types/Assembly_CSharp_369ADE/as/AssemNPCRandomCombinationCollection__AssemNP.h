#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ASSEMNPCRANDOMCOMBINATIONCOLLECTION_ASSEMNPCRANDOMCOMBINATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E8F30)

namespace RPG::Client {
namespace offsets {
struct AssemNPCRandomCombinationCollection__AssemNPCRandomCombinationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62430u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_ReplaceMaterialKeyList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E8F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssemNPCRandomCombinationCollection__AssemNPCRandomCombinationConfig_TypeDefinitionIndex = 62430u;
#pragma pack(push, 1)
class AssemNPCRandomCombinationCollection__AssemNPCRandomCombinationConfig : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::Il2CppList<::System::String*>* ReplaceMaterialKeyList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E8F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPCRANDOMCOMBINATIONCOLLECTION_ASSEMNPCRANDOMCOMBINATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPCRANDOMCOMBINATIONCOLLECTION_ASSEMNPCRANDOMCOMBINATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssemNPCRandomCombinationCollection__AssemNPCRandomCombinationConfig) == 0x20, "AssemNPCRandomCombinationCollection__AssemNPCRandomCombinationConfig size mismatch");
static_assert(offsetof(AssemNPCRandomCombinationCollection__AssemNPCRandomCombinationConfig, Name) == 0x10, "AssemNPCRandomCombinationCollection__AssemNPCRandomCombinationConfig.Name offset mismatch");
static_assert(offsetof(AssemNPCRandomCombinationCollection__AssemNPCRandomCombinationConfig, ReplaceMaterialKeyList) == 0x18, "AssemNPCRandomCombinationCollection__AssemNPCRandomCombinationConfig.ReplaceMaterialKeyList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
