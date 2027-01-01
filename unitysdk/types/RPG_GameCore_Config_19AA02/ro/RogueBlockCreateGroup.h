#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueDLCBlockType.h"

#define RPG_GAMECORE_ROGUEBLOCKCREATEGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA9B840)
#define RPG_GAMECORE_ROGUEBLOCKCREATEGROUP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA9B610)

namespace RPG::GameCore {
namespace offsets {
struct RogueBlockCreateGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18702u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlockCreateID = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x14u;
    static constexpr ::std::size_t kField_BlockType = 0x18u;
    static constexpr ::std::size_t kField_BlockCreatNumList = 0x20u;
    static constexpr ::std::size_t kField_MarkCreateRandomList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA9B840u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA9B610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueBlockCreateGroup_TypeDefinitionIndex = 18702u;
#pragma pack(push, 1)
class RogueBlockCreateGroup : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 BlockCreateID; // 0x10
    ::System::UInt32 GroupID; // 0x14
    ::RPG::GameCore::RogueDLCBlockType BlockType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::RogueDLCBlockWeight*>* BlockCreatNumList; // 0x20
    ::Il2CppArray<::RPG::GameCore::RogueDLCMarkType*>* MarkCreateRandomList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA9B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEBLOCKCREATEGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEBLOCKCREATEGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueBlockCreateGroup**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA9B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueBlockCreateGroup** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEBLOCKCREATEGROUP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueBlockCreateGroup**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEBLOCKCREATEGROUP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueBlockCreateGroup) == 0x30, "RogueBlockCreateGroup size mismatch");
static_assert(offsetof(RogueBlockCreateGroup, BlockCreateID) == 0x10, "RogueBlockCreateGroup.BlockCreateID offset mismatch");
static_assert(offsetof(RogueBlockCreateGroup, GroupID) == 0x14, "RogueBlockCreateGroup.GroupID offset mismatch");
static_assert(offsetof(RogueBlockCreateGroup, BlockType) == 0x18, "RogueBlockCreateGroup.BlockType offset mismatch");
static_assert(offsetof(RogueBlockCreateGroup, BlockCreatNumList) == 0x20, "RogueBlockCreateGroup.BlockCreatNumList offset mismatch");
static_assert(offsetof(RogueBlockCreateGroup, MarkCreateRandomList) == 0x28, "RogueBlockCreateGroup.MarkCreateRandomList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
