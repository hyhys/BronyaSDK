#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NOTIFYSETBATTLEENTITYVIEWACTIVE_CTOR_OFFSET UNITYSDK_OFFSET(0xEE24DC0)

namespace RPG::Client {
namespace offsets {
struct NotifySetBattleEntityViewActive_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74532u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RuntimeIDs = 0x10u;
    static constexpr ::std::size_t kField_Active = 0x18u;
    static constexpr ::std::size_t kField_IsTask = 0x19u;
    static constexpr ::std::size_t kField_IsIndependent = 0x1Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE24DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NotifySetBattleEntityViewActive_TypeDefinitionIndex = 74532u;
#pragma pack(push, 1)
class NotifySetBattleEntityViewActive : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* RuntimeIDs; // 0x10
    ::System::Boolean Active; // 0x18
    ::System::Boolean IsTask; // 0x19
    ::System::Boolean IsIndependent; // 0x1A
    ::std::uint8_t _tail_pad_0x1B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE24DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYSETBATTLEENTITYVIEWACTIVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYSETBATTLEENTITYVIEWACTIVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NotifySetBattleEntityViewActive) == 0x20, "NotifySetBattleEntityViewActive size mismatch");
static_assert(offsetof(NotifySetBattleEntityViewActive, RuntimeIDs) == 0x10, "NotifySetBattleEntityViewActive.RuntimeIDs offset mismatch");
static_assert(offsetof(NotifySetBattleEntityViewActive, Active) == 0x18, "NotifySetBattleEntityViewActive.Active offset mismatch");
static_assert(offsetof(NotifySetBattleEntityViewActive, IsTask) == 0x19, "NotifySetBattleEntityViewActive.IsTask offset mismatch");
static_assert(offsetof(NotifySetBattleEntityViewActive, IsIndependent) == 0x1A, "NotifySetBattleEntityViewActive.IsIndependent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
