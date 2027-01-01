#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/il/ILBattleAvatarTag.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ILBATTLEAVATARTAGCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F862C80)
#define RPG_GAMECORE_ILBATTLEAVATARTAGCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F862A80)

namespace RPG::GameCore {
namespace offsets {
struct ILBattleAvatarTagConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14309u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AssociatedStatusId = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F862C80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F862A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILBattleAvatarTagConfigRow_TypeDefinitionIndex = 14309u;
#pragma pack(push, 1)
class ILBattleAvatarTagConfigRow : public ::Il2CppObject {
public:
    ::System::String* AssociatedStatusId; // 0x10
    ::System::String* IconPath; // 0x18
    ::RPG::Client::TextID Name; // 0x20
    ::RPG::GameCore::ILBattleAvatarTag ID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F862C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILBATTLEAVATARTAGCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILBATTLEAVATARTAGCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILBattleAvatarTagConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F862A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ILBattleAvatarTagConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILBATTLEAVATARTAGCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILBattleAvatarTagConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILBATTLEAVATARTAGCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILBattleAvatarTagConfigRow) == 0x38, "ILBattleAvatarTagConfigRow size mismatch");
static_assert(offsetof(ILBattleAvatarTagConfigRow, AssociatedStatusId) == 0x10, "ILBattleAvatarTagConfigRow.AssociatedStatusId offset mismatch");
static_assert(offsetof(ILBattleAvatarTagConfigRow, IconPath) == 0x18, "ILBattleAvatarTagConfigRow.IconPath offset mismatch");
static_assert(offsetof(ILBattleAvatarTagConfigRow, Name) == 0x20, "ILBattleAvatarTagConfigRow.Name offset mismatch");
static_assert(offsetof(ILBattleAvatarTagConfigRow, ID) == 0x30, "ILBattleAvatarTagConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
