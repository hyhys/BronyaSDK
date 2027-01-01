#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PLAYERROOMDYNAMICCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9FF100)
#define RPG_GAMECORE_PLAYERROOMDYNAMICCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9FEE60)

namespace RPG::GameCore {
namespace offsets {
struct PlayerRoomDynamicConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15068u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_PrefabPath = 0x18u;
    static constexpr ::std::size_t kField_DisplayTaglist = 0x20u;
    static constexpr ::std::size_t kField_Taglist = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::size_t kField_UseLowLight = 0x34u;
    static constexpr ::std::size_t kField_IsActivity = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9FF100u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9FEE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerRoomDynamicConfigRow_TypeDefinitionIndex = 15068u;
#pragma pack(push, 1)
class PlayerRoomDynamicConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* PrefabPath; // 0x18
    ::Il2CppArray<::System::UInt32>* DisplayTaglist; // 0x20
    ::Il2CppArray<::System::UInt32>* Taglist; // 0x28
    ::System::UInt32 ID; // 0x30
    ::System::Boolean UseLowLight; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::UInt32 IsActivity; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9FF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERROOMDYNAMICCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERROOMDYNAMICCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerRoomDynamicConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9FEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerRoomDynamicConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERROOMDYNAMICCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerRoomDynamicConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERROOMDYNAMICCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerRoomDynamicConfigRow) == 0x40, "PlayerRoomDynamicConfigRow size mismatch");
static_assert(offsetof(PlayerRoomDynamicConfigRow, IconPath) == 0x10, "PlayerRoomDynamicConfigRow.IconPath offset mismatch");
static_assert(offsetof(PlayerRoomDynamicConfigRow, PrefabPath) == 0x18, "PlayerRoomDynamicConfigRow.PrefabPath offset mismatch");
static_assert(offsetof(PlayerRoomDynamicConfigRow, DisplayTaglist) == 0x20, "PlayerRoomDynamicConfigRow.DisplayTaglist offset mismatch");
static_assert(offsetof(PlayerRoomDynamicConfigRow, Taglist) == 0x28, "PlayerRoomDynamicConfigRow.Taglist offset mismatch");
static_assert(offsetof(PlayerRoomDynamicConfigRow, ID) == 0x30, "PlayerRoomDynamicConfigRow.ID offset mismatch");
static_assert(offsetof(PlayerRoomDynamicConfigRow, UseLowLight) == 0x34, "PlayerRoomDynamicConfigRow.UseLowLight offset mismatch");
static_assert(offsetof(PlayerRoomDynamicConfigRow, IsActivity) == 0x38, "PlayerRoomDynamicConfigRow.IsActivity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
