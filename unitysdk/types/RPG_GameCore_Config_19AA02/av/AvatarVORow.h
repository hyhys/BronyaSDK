#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_AVATARVOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4EDF40)
#define RPG_GAMECORE_AVATARVOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4ED7B0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarVORow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11115u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VOTag = 0x10u;
    static constexpr ::std::size_t kField_ReceiveHealing = 0x18u;
    static constexpr ::std::size_t kField_ReceiveBuff = 0x1Cu;
    static constexpr ::std::size_t kField_Revived = 0x20u;
    static constexpr ::std::size_t kField_UltraReady = 0x24u;
    static constexpr ::std::size_t kField_StandBy = 0x28u;
    static constexpr ::std::size_t kField_ActionBegin = 0x2Cu;
    static constexpr ::std::size_t kField_LightHit = 0x30u;
    static constexpr ::std::size_t kField_ActionBeginAdvantage = 0x34u;
    static constexpr ::std::size_t kField_ActionBeginHighThreat = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4EDF40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4ED7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarVORow_TypeDefinitionIndex = 11115u;
#pragma pack(push, 1)
class AvatarVORow : public ::Il2CppObject {
public:
    ::System::String* VOTag; // 0x10
    ::System::UInt32 ReceiveHealing; // 0x18
    ::System::UInt32 ReceiveBuff; // 0x1C
    ::System::UInt32 Revived; // 0x20
    ::System::UInt32 UltraReady; // 0x24
    ::System::UInt32 StandBy; // 0x28
    ::System::UInt32 ActionBegin; // 0x2C
    ::System::UInt32 LightHit; // 0x30
    ::System::UInt32 ActionBeginAdvantage; // 0x34
    ::System::UInt32 ActionBeginHighThreat; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4EDF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARVOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARVOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarVORow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4ED7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarVORow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARVOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarVORow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARVOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarVORow) == 0x40, "AvatarVORow size mismatch");
static_assert(offsetof(AvatarVORow, VOTag) == 0x10, "AvatarVORow.VOTag offset mismatch");
static_assert(offsetof(AvatarVORow, ReceiveHealing) == 0x18, "AvatarVORow.ReceiveHealing offset mismatch");
static_assert(offsetof(AvatarVORow, ReceiveBuff) == 0x1C, "AvatarVORow.ReceiveBuff offset mismatch");
static_assert(offsetof(AvatarVORow, Revived) == 0x20, "AvatarVORow.Revived offset mismatch");
static_assert(offsetof(AvatarVORow, UltraReady) == 0x24, "AvatarVORow.UltraReady offset mismatch");
static_assert(offsetof(AvatarVORow, StandBy) == 0x28, "AvatarVORow.StandBy offset mismatch");
static_assert(offsetof(AvatarVORow, ActionBegin) == 0x2C, "AvatarVORow.ActionBegin offset mismatch");
static_assert(offsetof(AvatarVORow, LightHit) == 0x30, "AvatarVORow.LightHit offset mismatch");
static_assert(offsetof(AvatarVORow, ActionBeginAdvantage) == 0x34, "AvatarVORow.ActionBeginAdvantage offset mismatch");
static_assert(offsetof(AvatarVORow, ActionBeginHighThreat) == 0x38, "AvatarVORow.ActionBeginHighThreat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
