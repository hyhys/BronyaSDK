#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_GROUPWEIGHTPAIR_LCHPJFNJIAI_OFFSET UNITYSDK_OFFSET(0xFC500)

namespace RPG::Client {
namespace offsets {
struct LoopGenerateBehavior__GroupWeightPair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74102u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupContent = 0x0u;
    static constexpr ::std::size_t kField_Weight = 0x8u;
    static constexpr ::std::size_t kField_TemplateIndexes = 0x10u;
    static constexpr ::std::uintptr_t kRva_LCHPJFNJIAI = 0xFC500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopGenerateBehavior__GroupWeightPair_TypeDefinitionIndex = 74102u;
#pragma pack(push, 1)
struct LoopGenerateBehavior__GroupWeightPair {
    ::System::String* GroupContent; // 0x0
    ::System::Single Weight; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::Il2CppList<::System::Int32>* TemplateIndexes; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LCHPJFNJIAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCHPJFNJIAI { static constexpr ::std::uintptr_t rva = 0xFC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCHPJFNJIAI"; using Fn = Fn_LCHPJFNJIAI; };
    ::System::Void LCHPJFNJIAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_GROUPWEIGHTPAIR_LCHPJFNJIAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_GROUPWEIGHTPAIR_LCHPJFNJIAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopGenerateBehavior__GroupWeightPair) == 0x18, "LoopGenerateBehavior__GroupWeightPair size mismatch");
static_assert(offsetof(LoopGenerateBehavior__GroupWeightPair, GroupContent) == 0x0, "LoopGenerateBehavior__GroupWeightPair.GroupContent offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__GroupWeightPair, Weight) == 0x8, "LoopGenerateBehavior__GroupWeightPair.Weight offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__GroupWeightPair, TemplateIndexes) == 0x10, "LoopGenerateBehavior__GroupWeightPair.TemplateIndexes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
