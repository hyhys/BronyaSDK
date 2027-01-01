#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_QINGQUEBATTLEENERGYBARNOTIFY_CTOR_OFFSET UNITYSDK_OFFSET(0xF21FE00)

namespace RPG::Client {
namespace offsets {
struct QingQueBattleEnergyBarNotify_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75061u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x10u;
    static constexpr ::std::size_t kField_IconList = 0x18u;
    static constexpr ::std::size_t kField_Hu = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF21FE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QingQueBattleEnergyBarNotify_TypeDefinitionIndex = 75061u;
#pragma pack(push, 1)
class QingQueBattleEnergyBarNotify : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* Target; // 0x10
    ::Il2CppList<::RPG::Client::QingQueEnergyBarIconType>* IconList; // 0x18
    ::System::Boolean Hu; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF21FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QINGQUEBATTLEENERGYBARNOTIFY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QINGQUEBATTLEENERGYBARNOTIFY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QingQueBattleEnergyBarNotify) == 0x28, "QingQueBattleEnergyBarNotify size mismatch");
static_assert(offsetof(QingQueBattleEnergyBarNotify, Target) == 0x10, "QingQueBattleEnergyBarNotify.Target offset mismatch");
static_assert(offsetof(QingQueBattleEnergyBarNotify, IconList) == 0x18, "QingQueBattleEnergyBarNotify.IconList offset mismatch");
static_assert(offsetof(QingQueBattleEnergyBarNotify, Hu) == 0x20, "QingQueBattleEnergyBarNotify.Hu offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
