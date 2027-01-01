#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUEROOMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAE5CC0)
#define RPG_GAMECORE_ROGUEROOMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAE5A80)

namespace RPG::GameCore {
namespace offsets {
struct RogueRoomRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15233u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupWithContent = 0x10u;
    static constexpr ::std::size_t kField_RogueRoomSections = 0x18u;
    static constexpr ::std::size_t kField_RogueRoomID = 0x20u;
    static constexpr ::std::size_t kField_GroupID = 0x24u;
    static constexpr ::std::size_t kField_MapEntrance = 0x28u;
    static constexpr ::std::size_t kField_RogueRoomType = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAE5CC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAE5A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueRoomRow_TypeDefinitionIndex = 15233u;
#pragma pack(push, 1)
class RogueRoomRow : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* GroupWithContent; // 0x10
    ::Il2CppArray<::System::UInt32>* RogueRoomSections; // 0x18
    ::System::UInt32 RogueRoomID; // 0x20
    ::System::UInt32 GroupID; // 0x24
    ::System::UInt32 MapEntrance; // 0x28
    ::System::UInt32 RogueRoomType; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAE5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEROOMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEROOMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueRoomRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAE5A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueRoomRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEROOMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueRoomRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEROOMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueRoomRow) == 0x30, "RogueRoomRow size mismatch");
static_assert(offsetof(RogueRoomRow, GroupWithContent) == 0x10, "RogueRoomRow.GroupWithContent offset mismatch");
static_assert(offsetof(RogueRoomRow, RogueRoomSections) == 0x18, "RogueRoomRow.RogueRoomSections offset mismatch");
static_assert(offsetof(RogueRoomRow, RogueRoomID) == 0x20, "RogueRoomRow.RogueRoomID offset mismatch");
static_assert(offsetof(RogueRoomRow, GroupID) == 0x24, "RogueRoomRow.GroupID offset mismatch");
static_assert(offsetof(RogueRoomRow, MapEntrance) == 0x28, "RogueRoomRow.MapEntrance offset mismatch");
static_assert(offsetof(RogueRoomRow, RogueRoomType) == 0x2C, "RogueRoomRow.RogueRoomType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
