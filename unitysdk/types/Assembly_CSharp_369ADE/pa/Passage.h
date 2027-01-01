#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PassageConnectivity.h"

#define STAGEBUDGETTOOL_PASSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xFE75C40)

namespace StageBudgetTool {
namespace offsets {
struct Passage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49602u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Alias = 0x10u;
    static constexpr ::std::size_t kField_passageConnectivity = 0x18u;
    static constexpr ::std::size_t kField_PassageLine = 0x20u;
    static constexpr ::std::size_t kField_DoorA = 0x28u;
    static constexpr ::std::size_t kField_DoorB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE75C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Passage_TypeDefinitionIndex = 49602u;
#pragma pack(push, 1)
class Passage : public ::Il2CppObject {
public:
    ::System::String* Alias; // 0x10
    ::StageBudgetTool::PassageConnectivity passageConnectivity; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::UnityEngine::Vector3>* PassageLine; // 0x20
    ::StageBudgetTool::Door* DoorA; // 0x28
    ::StageBudgetTool::Door* DoorB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE75C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEBUDGETTOOL_PASSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEBUDGETTOOL_PASSAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Passage) == 0x38, "Passage size mismatch");
static_assert(offsetof(Passage, Alias) == 0x10, "Passage.Alias offset mismatch");
static_assert(offsetof(Passage, passageConnectivity) == 0x18, "Passage.passageConnectivity offset mismatch");
static_assert(offsetof(Passage, PassageLine) == 0x20, "Passage.PassageLine offset mismatch");
static_assert(offsetof(Passage, DoorA) == 0x28, "Passage.DoorA offset mismatch");
static_assert(offsetof(Passage, DoorB) == 0x30, "Passage.DoorB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace StageBudgetTool
