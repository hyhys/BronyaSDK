#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_MESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xDA663E0)

namespace RPG::Client {
namespace offsets {
struct BattleShowMessageManager__Message_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75089u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_UI = 0x18u;
    static constexpr ::std::size_t kField_Text = 0x20u;
    static constexpr ::std::size_t kField_LifetimeMin = 0x28u;
    static constexpr ::std::size_t kField_LifetimeNormal = 0x2Cu;
    static constexpr ::std::size_t kField_Begin = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA663E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleShowMessageManager__Message_TypeDefinitionIndex = 75089u;
#pragma pack(push, 1)
class BattleShowMessageManager__Message : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::RPG::Client::UIController* UI; // 0x18
    ::System::String* Text; // 0x20
    ::System::Single LifetimeMin; // 0x28
    ::System::Single LifetimeNormal; // 0x2C
    ::System::Single Begin; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA663E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_MESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_MESSAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleShowMessageManager__Message) == 0x38, "BattleShowMessageManager__Message size mismatch");
static_assert(offsetof(BattleShowMessageManager__Message, ImagePath) == 0x10, "BattleShowMessageManager__Message.ImagePath offset mismatch");
static_assert(offsetof(BattleShowMessageManager__Message, UI) == 0x18, "BattleShowMessageManager__Message.UI offset mismatch");
static_assert(offsetof(BattleShowMessageManager__Message, Text) == 0x20, "BattleShowMessageManager__Message.Text offset mismatch");
static_assert(offsetof(BattleShowMessageManager__Message, LifetimeMin) == 0x28, "BattleShowMessageManager__Message.LifetimeMin offset mismatch");
static_assert(offsetof(BattleShowMessageManager__Message, LifetimeNormal) == 0x2C, "BattleShowMessageManager__Message.LifetimeNormal offset mismatch");
static_assert(offsetof(BattleShowMessageManager__Message, Begin) == 0x30, "BattleShowMessageManager__Message.Begin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
