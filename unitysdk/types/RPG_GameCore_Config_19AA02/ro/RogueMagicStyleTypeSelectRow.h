#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicStyleType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEMAGICSTYLETYPESELECTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAC7F50)
#define RPG_GAMECORE_ROGUEMAGICSTYLETYPESELECTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAC7800)

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicStyleTypeSelectRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15420u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_DisplayID = 0x18u;
    static constexpr ::std::size_t kField_EnumDesc = 0x20u;
    static constexpr ::std::size_t kField_EnumType = 0x30u;
    static constexpr ::std::size_t kField_UnlockID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAC7F50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAC7800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicStyleTypeSelectRow_TypeDefinitionIndex = 15420u;
#pragma pack(push, 1)
class RogueMagicStyleTypeSelectRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::UInt32 DisplayID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID EnumDesc; // 0x20
    ::RPG::GameCore::RogueMagicStyleType EnumType; // 0x30
    ::System::UInt32 UnlockID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAC7F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICSTYLETYPESELECTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICSTYLETYPESELECTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicStyleTypeSelectRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAC7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMagicStyleTypeSelectRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICSTYLETYPESELECTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicStyleTypeSelectRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICSTYLETYPESELECTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicStyleTypeSelectRow) == 0x38, "RogueMagicStyleTypeSelectRow size mismatch");
static_assert(offsetof(RogueMagicStyleTypeSelectRow, IconPath) == 0x10, "RogueMagicStyleTypeSelectRow.IconPath offset mismatch");
static_assert(offsetof(RogueMagicStyleTypeSelectRow, DisplayID) == 0x18, "RogueMagicStyleTypeSelectRow.DisplayID offset mismatch");
static_assert(offsetof(RogueMagicStyleTypeSelectRow, EnumDesc) == 0x20, "RogueMagicStyleTypeSelectRow.EnumDesc offset mismatch");
static_assert(offsetof(RogueMagicStyleTypeSelectRow, EnumType) == 0x30, "RogueMagicStyleTypeSelectRow.EnumType offset mismatch");
static_assert(offsetof(RogueMagicStyleTypeSelectRow, UnlockID) == 0x34, "RogueMagicStyleTypeSelectRow.UnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
