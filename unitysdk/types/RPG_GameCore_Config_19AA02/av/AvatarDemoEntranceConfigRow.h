#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_AVATARDEMOENTRANCECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4C9FA0)
#define RPG_GAMECORE_AVATARDEMOENTRANCECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4C9DC0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarDemoEntranceConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13218u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TrialRoleAvatarBackPath = 0x10u;
    static constexpr ::std::size_t kField_TrialRoleAvatarPath = 0x18u;
    static constexpr ::std::size_t kField_TrialRoleAvatarFrontPath = 0x20u;
    static constexpr ::std::size_t kField_AvatarID = 0x28u;
    static constexpr ::std::size_t kField_StageID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4C9FA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4C9DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarDemoEntranceConfigRow_TypeDefinitionIndex = 13218u;
#pragma pack(push, 1)
class AvatarDemoEntranceConfigRow : public ::Il2CppObject {
public:
    ::System::String* TrialRoleAvatarBackPath; // 0x10
    ::System::String* TrialRoleAvatarPath; // 0x18
    ::System::String* TrialRoleAvatarFrontPath; // 0x20
    ::System::UInt32 AvatarID; // 0x28
    ::System::UInt32 StageID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4C9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDEMOENTRANCECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDEMOENTRANCECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarDemoEntranceConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4C9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarDemoEntranceConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDEMOENTRANCECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarDemoEntranceConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDEMOENTRANCECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarDemoEntranceConfigRow) == 0x30, "AvatarDemoEntranceConfigRow size mismatch");
static_assert(offsetof(AvatarDemoEntranceConfigRow, TrialRoleAvatarBackPath) == 0x10, "AvatarDemoEntranceConfigRow.TrialRoleAvatarBackPath offset mismatch");
static_assert(offsetof(AvatarDemoEntranceConfigRow, TrialRoleAvatarPath) == 0x18, "AvatarDemoEntranceConfigRow.TrialRoleAvatarPath offset mismatch");
static_assert(offsetof(AvatarDemoEntranceConfigRow, TrialRoleAvatarFrontPath) == 0x20, "AvatarDemoEntranceConfigRow.TrialRoleAvatarFrontPath offset mismatch");
static_assert(offsetof(AvatarDemoEntranceConfigRow, AvatarID) == 0x28, "AvatarDemoEntranceConfigRow.AvatarID offset mismatch");
static_assert(offsetof(AvatarDemoEntranceConfigRow, StageID) == 0x2C, "AvatarDemoEntranceConfigRow.StageID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
