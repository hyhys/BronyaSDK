#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEMAGICTALENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAC8230)
#define RPG_GAMECORE_ROGUEMAGICTALENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAC7F60)

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicTalentRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15392u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Cost = 0x10u;
    static constexpr ::std::size_t kField_DescParams = 0x18u;
    static constexpr ::std::size_t kField_TalentIcon = 0x20u;
    static constexpr ::std::size_t kField_TalentID = 0x28u;
    static constexpr ::std::size_t kField_Level = 0x2Cu;
    static constexpr ::std::size_t kField_EffectDesc = 0x30u;
    static constexpr ::std::size_t kField_NameDisplayID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAC8230u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAC7F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicTalentRow_TypeDefinitionIndex = 15392u;
#pragma pack(push, 1)
class RogueMagicTalentRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* Cost; // 0x10
    ::Il2CppArray<::AJCJJOCGIEL*>* DescParams; // 0x18
    ::System::String* TalentIcon; // 0x20
    ::System::UInt32 TalentID; // 0x28
    ::System::UInt32 Level; // 0x2C
    ::RPG::Client::TextID EffectDesc; // 0x30
    ::System::UInt32 NameDisplayID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAC8230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICTALENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICTALENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicTalentRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAC7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMagicTalentRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICTALENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicTalentRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICTALENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicTalentRow) == 0x48, "RogueMagicTalentRow size mismatch");
static_assert(offsetof(RogueMagicTalentRow, Cost) == 0x10, "RogueMagicTalentRow.Cost offset mismatch");
static_assert(offsetof(RogueMagicTalentRow, DescParams) == 0x18, "RogueMagicTalentRow.DescParams offset mismatch");
static_assert(offsetof(RogueMagicTalentRow, TalentIcon) == 0x20, "RogueMagicTalentRow.TalentIcon offset mismatch");
static_assert(offsetof(RogueMagicTalentRow, TalentID) == 0x28, "RogueMagicTalentRow.TalentID offset mismatch");
static_assert(offsetof(RogueMagicTalentRow, Level) == 0x2C, "RogueMagicTalentRow.Level offset mismatch");
static_assert(offsetof(RogueMagicTalentRow, EffectDesc) == 0x30, "RogueMagicTalentRow.EffectDesc offset mismatch");
static_assert(offsetof(RogueMagicTalentRow, NameDisplayID) == 0x40, "RogueMagicTalentRow.NameDisplayID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
