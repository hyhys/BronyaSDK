#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATCHANIMATIONNPCRANDOMCOMBINATIONCOLLECTION_BATCHANIMATIONNPCRANDOMCOMBINATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F6F80)

namespace RPG::Client {
namespace offsets {
struct BatchAnimationNPCRandomCombinationCollection__BatchAnimationNPCRandomCombinationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62437u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PartIndex = 0x10u;
    static constexpr ::std::size_t kField_VariantKeyList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F6F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationNPCRandomCombinationCollection__BatchAnimationNPCRandomCombinationConfig_TypeDefinitionIndex = 62437u;
#pragma pack(push, 1)
class BatchAnimationNPCRandomCombinationCollection__BatchAnimationNPCRandomCombinationConfig : public ::Il2CppObject {
public:
    ::System::Int32 PartIndex; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppList<::System::String*>* VariantKeyList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONNPCRANDOMCOMBINATIONCOLLECTION_BATCHANIMATIONNPCRANDOMCOMBINATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONNPCRANDOMCOMBINATIONCOLLECTION_BATCHANIMATIONNPCRANDOMCOMBINATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationNPCRandomCombinationCollection__BatchAnimationNPCRandomCombinationConfig) == 0x20, "BatchAnimationNPCRandomCombinationCollection__BatchAnimationNPCRandomCombinationConfig size mismatch");
static_assert(offsetof(BatchAnimationNPCRandomCombinationCollection__BatchAnimationNPCRandomCombinationConfig, PartIndex) == 0x10, "BatchAnimationNPCRandomCombinationCollection__BatchAnimationNPCRandomCombinationConfig.PartIndex offset mismatch");
static_assert(offsetof(BatchAnimationNPCRandomCombinationCollection__BatchAnimationNPCRandomCombinationConfig, VariantKeyList) == 0x18, "BatchAnimationNPCRandomCombinationCollection__BatchAnimationNPCRandomCombinationConfig.VariantKeyList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
