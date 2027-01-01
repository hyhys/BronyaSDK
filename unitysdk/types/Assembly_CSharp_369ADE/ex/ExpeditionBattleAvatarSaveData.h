#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLEAVATARSAVEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE1A5920)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleAvatarSaveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66464u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarID = 0x10u;
    static constexpr ::std::size_t kField_IsTrial = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1A5920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleAvatarSaveData_TypeDefinitionIndex = 66464u;
#pragma pack(push, 1)
class ExpeditionBattleAvatarSaveData : public ::Il2CppObject {
public:
    ::System::UInt32 AvatarID; // 0x10
    ::System::Boolean IsTrial; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1A5920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEAVATARSAVEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEAVATARSAVEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleAvatarSaveData) == 0x18, "ExpeditionBattleAvatarSaveData size mismatch");
static_assert(offsetof(ExpeditionBattleAvatarSaveData, AvatarID) == 0x10, "ExpeditionBattleAvatarSaveData.AvatarID offset mismatch");
static_assert(offsetof(ExpeditionBattleAvatarSaveData, IsTrial) == 0x14, "ExpeditionBattleAvatarSaveData.IsTrial offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
