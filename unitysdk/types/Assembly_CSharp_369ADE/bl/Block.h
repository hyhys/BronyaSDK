#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define STAGEBUDGETTOOL_BLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xFE75BC0)

namespace StageBudgetTool {
namespace offsets {
struct Block_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49600u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Alias = 0x10u;
    static constexpr ::std::size_t kField_Budget = 0x18u;
    static constexpr ::std::size_t kField_ParentRoomAlias = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE75BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Block_TypeDefinitionIndex = 49600u;
#pragma pack(push, 1)
class Block : public ::Il2CppObject {
public:
    ::System::String* Alias; // 0x10
    ::System::Int32 Budget; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* ParentRoomAlias; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE75BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEBUDGETTOOL_BLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEBUDGETTOOL_BLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Block) == 0x28, "Block size mismatch");
static_assert(offsetof(Block, Alias) == 0x10, "Block.Alias offset mismatch");
static_assert(offsetof(Block, Budget) == 0x18, "Block.Budget offset mismatch");
static_assert(offsetof(Block, ParentRoomAlias) == 0x20, "Block.ParentRoomAlias offset mismatch");
UNITYSDK_DIAG_POP
} // namespace StageBudgetTool
