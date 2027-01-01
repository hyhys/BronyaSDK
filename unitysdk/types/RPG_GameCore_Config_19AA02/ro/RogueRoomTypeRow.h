#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEROOMTYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAE6DF0)
#define RPG_GAMECORE_ROGUEROOMTYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAE6540)

namespace RPG::GameCore {
namespace offsets {
struct RogueRoomTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15239u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoomIconEffect = 0x10u;
    static constexpr ::std::size_t kField_RogueRoomTypeIcon = 0x18u;
    static constexpr ::std::size_t kField_RogueRoomType = 0x20u;
    static constexpr ::std::size_t kField_MapShowType = 0x24u;
    static constexpr ::std::size_t kField_IsSuper = 0x25u;
    static constexpr ::std::size_t kField_RoomTypeDescTextmapID = 0x28u;
    static constexpr ::std::size_t kField_RogueRoomTypeTextmapID = 0x38u;
    static constexpr ::std::size_t kField_RoomTypeDescTextmapID2 = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAE6DF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAE6540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueRoomTypeRow_TypeDefinitionIndex = 15239u;
#pragma pack(push, 1)
class RogueRoomTypeRow : public ::Il2CppObject {
public:
    ::System::String* RoomIconEffect; // 0x10
    ::System::String* RogueRoomTypeIcon; // 0x18
    ::System::UInt32 RogueRoomType; // 0x20
    ::System::Boolean MapShowType; // 0x24
    ::System::Boolean IsSuper; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::RPG::Client::TextID RoomTypeDescTextmapID; // 0x28
    ::RPG::Client::TextID RogueRoomTypeTextmapID; // 0x38
    ::RPG::Client::TextID RoomTypeDescTextmapID2; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAE6DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEROOMTYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEROOMTYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueRoomTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAE6540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueRoomTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEROOMTYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueRoomTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEROOMTYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueRoomTypeRow) == 0x58, "RogueRoomTypeRow size mismatch");
static_assert(offsetof(RogueRoomTypeRow, RoomIconEffect) == 0x10, "RogueRoomTypeRow.RoomIconEffect offset mismatch");
static_assert(offsetof(RogueRoomTypeRow, RogueRoomTypeIcon) == 0x18, "RogueRoomTypeRow.RogueRoomTypeIcon offset mismatch");
static_assert(offsetof(RogueRoomTypeRow, RogueRoomType) == 0x20, "RogueRoomTypeRow.RogueRoomType offset mismatch");
static_assert(offsetof(RogueRoomTypeRow, MapShowType) == 0x24, "RogueRoomTypeRow.MapShowType offset mismatch");
static_assert(offsetof(RogueRoomTypeRow, IsSuper) == 0x25, "RogueRoomTypeRow.IsSuper offset mismatch");
static_assert(offsetof(RogueRoomTypeRow, RoomTypeDescTextmapID) == 0x28, "RogueRoomTypeRow.RoomTypeDescTextmapID offset mismatch");
static_assert(offsetof(RogueRoomTypeRow, RogueRoomTypeTextmapID) == 0x38, "RogueRoomTypeRow.RogueRoomTypeTextmapID offset mismatch");
static_assert(offsetof(RogueRoomTypeRow, RoomTypeDescTextmapID2) == 0x48, "RogueRoomTypeRow.RoomTypeDescTextmapID2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
