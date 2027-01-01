#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonopolyEffectShowType.h"

#define RPG_CLIENT_MONOPOLYMBTIFINISHTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC8FCC0)
#define RPG_CLIENT_MONOPOLYMBTIFINISHTRIGGER_TRIGGER_OFFSET UNITYSDK_OFFSET(0xECA5E70)

namespace RPG::Client {
namespace offsets {
struct MonopolyMBTIFinishTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69366u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShowType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC8FCC0u;
    static constexpr ::std::uintptr_t kRva_Trigger = 0xECA5E70u;
    static constexpr int kSlot_Trigger = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyMBTIFinishTrigger_TypeDefinitionIndex = 69366u;
#pragma pack(push, 1)
class MonopolyMBTIFinishTrigger : public ::Il2CppObject {
public:
    ::RPG::Client::MonopolyEffectShowType m_ShowType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC8FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMBTIFINISHTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMBTIFINISHTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Trigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Trigger { static constexpr ::std::uintptr_t rva = 0xECA5E70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Trigger"; using Fn = Fn_Trigger; };
    ::System::Void Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMBTIFINISHTRIGGER_TRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMBTIFINISHTRIGGER_TRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Trigger() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyMBTIFinishTrigger) == 0x18, "MonopolyMBTIFinishTrigger size mismatch");
static_assert(offsetof(MonopolyMBTIFinishTrigger, m_ShowType) == 0x10, "MonopolyMBTIFinishTrigger.m_ShowType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
