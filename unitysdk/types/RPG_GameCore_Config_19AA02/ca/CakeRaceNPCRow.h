#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CAKERACENPCROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F612580)
#define RPG_GAMECORE_CAKERACENPCROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6122D0)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceNPCRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11355u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MessageIDList = 0x10u;
    static constexpr ::std::size_t kField_NPCAIJsonPath = 0x18u;
    static constexpr ::std::size_t kField_NPCIcon = 0x20u;
    static constexpr ::std::size_t kField_EmojiIDList = 0x28u;
    static constexpr ::std::size_t kField_NPCName = 0x30u;
    static constexpr ::std::size_t kField_NPCID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F612580u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6122D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceNPCRow_TypeDefinitionIndex = 11355u;
#pragma pack(push, 1)
class CakeRaceNPCRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* MessageIDList; // 0x10
    ::System::String* NPCAIJsonPath; // 0x18
    ::System::String* NPCIcon; // 0x20
    ::Il2CppArray<::System::UInt32>* EmojiIDList; // 0x28
    ::RPG::Client::TextID NPCName; // 0x30
    ::System::UInt32 NPCID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F612580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACENPCROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACENPCROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceNPCRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6122D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceNPCRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACENPCROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceNPCRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACENPCROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceNPCRow) == 0x48, "CakeRaceNPCRow size mismatch");
static_assert(offsetof(CakeRaceNPCRow, MessageIDList) == 0x10, "CakeRaceNPCRow.MessageIDList offset mismatch");
static_assert(offsetof(CakeRaceNPCRow, NPCAIJsonPath) == 0x18, "CakeRaceNPCRow.NPCAIJsonPath offset mismatch");
static_assert(offsetof(CakeRaceNPCRow, NPCIcon) == 0x20, "CakeRaceNPCRow.NPCIcon offset mismatch");
static_assert(offsetof(CakeRaceNPCRow, EmojiIDList) == 0x28, "CakeRaceNPCRow.EmojiIDList offset mismatch");
static_assert(offsetof(CakeRaceNPCRow, NPCName) == 0x30, "CakeRaceNPCRow.NPCName offset mismatch");
static_assert(offsetof(CakeRaceNPCRow, NPCID) == 0x40, "CakeRaceNPCRow.NPCID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
