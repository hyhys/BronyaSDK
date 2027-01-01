#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_AVATARBREAKDAMAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4C7FA0)
#define RPG_GAMECORE_AVATARBREAKDAMAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4C7E60)

namespace RPG::GameCore {
namespace offsets {
struct AvatarBreakDamageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13191u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Level = 0x10u;
    static constexpr ::std::size_t kField_BreakBaseDamage = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4C7FA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4C7E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarBreakDamageRow_TypeDefinitionIndex = 13191u;
#pragma pack(push, 1)
class AvatarBreakDamageRow : public ::Il2CppObject {
public:
    ::System::UInt32 Level; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::FixPoint BreakBaseDamage; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4C7FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARBREAKDAMAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARBREAKDAMAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarBreakDamageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4C7E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarBreakDamageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARBREAKDAMAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarBreakDamageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARBREAKDAMAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarBreakDamageRow) == 0x20, "AvatarBreakDamageRow size mismatch");
static_assert(offsetof(AvatarBreakDamageRow, Level) == 0x10, "AvatarBreakDamageRow.Level offset mismatch");
static_assert(offsetof(AvatarBreakDamageRow, BreakBaseDamage) == 0x18, "AvatarBreakDamageRow.BreakBaseDamage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
