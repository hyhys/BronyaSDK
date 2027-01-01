#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicMarkType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicRoomType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEMAGICROOMMARKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAC5F10)
#define RPG_GAMECORE_ROGUEMAGICROOMMARKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAC5C60)

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicRoomMarkRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15388u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoomTypeIcon = 0x10u;
    static constexpr ::std::size_t kField_ToastIcon = 0x18u;
    static constexpr ::std::size_t kField_RoomIconEffect = 0x20u;
    static constexpr ::std::size_t kField_RoomTypeName = 0x28u;
    static constexpr ::std::size_t kField_RoomType = 0x38u;
    static constexpr ::std::size_t kField_MarkType = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAC5F10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAC5C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicRoomMarkRow_TypeDefinitionIndex = 15388u;
#pragma pack(push, 1)
class RogueMagicRoomMarkRow : public ::Il2CppObject {
public:
    ::System::String* RoomTypeIcon; // 0x10
    ::System::String* ToastIcon; // 0x18
    ::System::String* RoomIconEffect; // 0x20
    ::RPG::Client::TextID RoomTypeName; // 0x28
    ::RPG::GameCore::RogueMagicRoomType RoomType; // 0x38
    ::RPG::GameCore::RogueMagicMarkType MarkType; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAC5F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICROOMMARKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICROOMMARKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicRoomMarkRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAC5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMagicRoomMarkRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICROOMMARKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicRoomMarkRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICROOMMARKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicRoomMarkRow) == 0x40, "RogueMagicRoomMarkRow size mismatch");
static_assert(offsetof(RogueMagicRoomMarkRow, RoomTypeIcon) == 0x10, "RogueMagicRoomMarkRow.RoomTypeIcon offset mismatch");
static_assert(offsetof(RogueMagicRoomMarkRow, ToastIcon) == 0x18, "RogueMagicRoomMarkRow.ToastIcon offset mismatch");
static_assert(offsetof(RogueMagicRoomMarkRow, RoomIconEffect) == 0x20, "RogueMagicRoomMarkRow.RoomIconEffect offset mismatch");
static_assert(offsetof(RogueMagicRoomMarkRow, RoomTypeName) == 0x28, "RogueMagicRoomMarkRow.RoomTypeName offset mismatch");
static_assert(offsetof(RogueMagicRoomMarkRow, RoomType) == 0x38, "RogueMagicRoomMarkRow.RoomType offset mismatch");
static_assert(offsetof(RogueMagicRoomMarkRow, MarkType) == 0x3C, "RogueMagicRoomMarkRow.MarkType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
