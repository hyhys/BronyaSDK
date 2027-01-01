#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PIXAIRENEMYDISPLAYCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DD6D0)
#define RPG_GAMECORE_PIXAIRENEMYDISPLAYCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9DD280)

namespace RPG::GameCore {
namespace offsets {
struct PixAirEnemyDisplayConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12567u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x10u;
    static constexpr ::std::size_t kField_EnemyIcon = 0x18u;
    static constexpr ::std::size_t kField_PlayerTrashTalk = 0x20u;
    static constexpr ::std::size_t kField_EnemyDisplayID = 0x30u;
    static constexpr ::std::size_t kField_EnemyTrashTalk = 0x38u;
    static constexpr ::std::size_t kField_EnemyDeadTalk = 0x48u;
    static constexpr ::std::size_t kField_EnemyName = 0x58u;
    static constexpr ::std::size_t kField_EnemyDesc = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DD6D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9DD280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEnemyDisplayConfigRow_TypeDefinitionIndex = 12567u;
#pragma pack(push, 1)
class PixAirEnemyDisplayConfigRow : public ::Il2CppObject {
public:
    ::System::String* PrefabPath; // 0x10
    ::System::String* EnemyIcon; // 0x18
    ::RPG::Client::TextID PlayerTrashTalk; // 0x20
    ::System::UInt32 EnemyDisplayID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID EnemyTrashTalk; // 0x38
    ::RPG::Client::TextID EnemyDeadTalk; // 0x48
    ::RPG::Client::TextID EnemyName; // 0x58
    ::RPG::Client::TextID EnemyDesc; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DD6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRENEMYDISPLAYCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRENEMYDISPLAYCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirEnemyDisplayConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9DD280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PixAirEnemyDisplayConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRENEMYDISPLAYCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirEnemyDisplayConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRENEMYDISPLAYCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEnemyDisplayConfigRow) == 0x78, "PixAirEnemyDisplayConfigRow size mismatch");
static_assert(offsetof(PixAirEnemyDisplayConfigRow, PrefabPath) == 0x10, "PixAirEnemyDisplayConfigRow.PrefabPath offset mismatch");
static_assert(offsetof(PixAirEnemyDisplayConfigRow, EnemyIcon) == 0x18, "PixAirEnemyDisplayConfigRow.EnemyIcon offset mismatch");
static_assert(offsetof(PixAirEnemyDisplayConfigRow, PlayerTrashTalk) == 0x20, "PixAirEnemyDisplayConfigRow.PlayerTrashTalk offset mismatch");
static_assert(offsetof(PixAirEnemyDisplayConfigRow, EnemyDisplayID) == 0x30, "PixAirEnemyDisplayConfigRow.EnemyDisplayID offset mismatch");
static_assert(offsetof(PixAirEnemyDisplayConfigRow, EnemyTrashTalk) == 0x38, "PixAirEnemyDisplayConfigRow.EnemyTrashTalk offset mismatch");
static_assert(offsetof(PixAirEnemyDisplayConfigRow, EnemyDeadTalk) == 0x48, "PixAirEnemyDisplayConfigRow.EnemyDeadTalk offset mismatch");
static_assert(offsetof(PixAirEnemyDisplayConfigRow, EnemyName) == 0x58, "PixAirEnemyDisplayConfigRow.EnemyName offset mismatch");
static_assert(offsetof(PixAirEnemyDisplayConfigRow, EnemyDesc) == 0x68, "PixAirEnemyDisplayConfigRow.EnemyDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
