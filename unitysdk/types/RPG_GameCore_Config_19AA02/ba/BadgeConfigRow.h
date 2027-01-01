#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BadgeLevel.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BadgePlayType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BADGECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F3E40)
#define RPG_GAMECORE_BADGECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4F3B10)

namespace RPG::GameCore {
namespace offsets {
struct BadgeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13266u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconMiddlePath = 0x10u;
    static constexpr ::std::size_t kField_Prefab = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::size_t kField_ItemID = 0x24u;
    static constexpr ::std::size_t kField_BadgeID = 0x28u;
    static constexpr ::std::size_t kField_ComeFromGoto = 0x2Cu;
    static constexpr ::std::size_t kField_BadgeLevel = 0x30u;
    static constexpr ::std::size_t kField_Param = 0x34u;
    static constexpr ::std::size_t kField_ComeFromText = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F3E40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4F3B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BadgeConfigRow_TypeDefinitionIndex = 13266u;
#pragma pack(push, 1)
class BadgeConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconMiddlePath; // 0x10
    ::System::String* Prefab; // 0x18
    ::RPG::GameCore::BadgePlayType Type; // 0x20
    ::System::UInt32 ItemID; // 0x24
    ::System::UInt32 BadgeID; // 0x28
    ::System::UInt32 ComeFromGoto; // 0x2C
    ::RPG::GameCore::BadgeLevel BadgeLevel; // 0x30
    ::System::UInt32 Param; // 0x34
    ::RPG::Client::TextID ComeFromText; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BADGECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BADGECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BadgeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4F3B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BadgeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BADGECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BadgeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BADGECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BadgeConfigRow) == 0x48, "BadgeConfigRow size mismatch");
static_assert(offsetof(BadgeConfigRow, IconMiddlePath) == 0x10, "BadgeConfigRow.IconMiddlePath offset mismatch");
static_assert(offsetof(BadgeConfigRow, Prefab) == 0x18, "BadgeConfigRow.Prefab offset mismatch");
static_assert(offsetof(BadgeConfigRow, Type) == 0x20, "BadgeConfigRow.Type offset mismatch");
static_assert(offsetof(BadgeConfigRow, ItemID) == 0x24, "BadgeConfigRow.ItemID offset mismatch");
static_assert(offsetof(BadgeConfigRow, BadgeID) == 0x28, "BadgeConfigRow.BadgeID offset mismatch");
static_assert(offsetof(BadgeConfigRow, ComeFromGoto) == 0x2C, "BadgeConfigRow.ComeFromGoto offset mismatch");
static_assert(offsetof(BadgeConfigRow, BadgeLevel) == 0x30, "BadgeConfigRow.BadgeLevel offset mismatch");
static_assert(offsetof(BadgeConfigRow, Param) == 0x34, "BadgeConfigRow.Param offset mismatch");
static_assert(offsetof(BadgeConfigRow, ComeFromText) == 0x38, "BadgeConfigRow.ComeFromText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
