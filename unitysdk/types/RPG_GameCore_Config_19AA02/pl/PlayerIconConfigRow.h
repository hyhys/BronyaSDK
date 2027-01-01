#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ic/IconType.h"

#define RPG_GAMECORE_PLAYERICONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F86E0)
#define RPG_GAMECORE_PLAYERICONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9F7F60)

namespace RPG::GameCore {
namespace offsets {
struct PlayerIconConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15017u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_IsVisible = 0x18u;
    static constexpr ::std::size_t kField_AvatarID = 0x1Cu;
    static constexpr ::std::size_t kField_Sort = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::size_t kField_SortType = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F86E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9F7F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerIconConfigRow_TypeDefinitionIndex = 15017u;
#pragma pack(push, 1)
class PlayerIconConfigRow : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::System::Boolean IsVisible; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 AvatarID; // 0x1C
    ::System::UInt32 Sort; // 0x20
    ::System::UInt32 ID; // 0x24
    ::System::UInt32 SortType; // 0x28
    ::RPG::GameCore::IconType Type; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERICONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERICONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerIconConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9F7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerIconConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERICONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerIconConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERICONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerIconConfigRow) == 0x30, "PlayerIconConfigRow size mismatch");
static_assert(offsetof(PlayerIconConfigRow, ImagePath) == 0x10, "PlayerIconConfigRow.ImagePath offset mismatch");
static_assert(offsetof(PlayerIconConfigRow, IsVisible) == 0x18, "PlayerIconConfigRow.IsVisible offset mismatch");
static_assert(offsetof(PlayerIconConfigRow, AvatarID) == 0x1C, "PlayerIconConfigRow.AvatarID offset mismatch");
static_assert(offsetof(PlayerIconConfigRow, Sort) == 0x20, "PlayerIconConfigRow.Sort offset mismatch");
static_assert(offsetof(PlayerIconConfigRow, ID) == 0x24, "PlayerIconConfigRow.ID offset mismatch");
static_assert(offsetof(PlayerIconConfigRow, SortType) == 0x28, "PlayerIconConfigRow.SortType offset mismatch");
static_assert(offsetof(PlayerIconConfigRow, Type) == 0x2C, "PlayerIconConfigRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
