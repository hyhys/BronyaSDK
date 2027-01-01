#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoAnimatorStateSimpleEvent__Event.h"

#define RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EVENT_SETCHARACTERATLASFACE_CTOR_OFFSET UNITYSDK_OFFSET(0xEB71B00)
#define RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EVENT_SETCHARACTERATLASFACE_OIBKPJEGPOK_OFFSET UNITYSDK_OFFSET(0xEB71AA0)

namespace RPG::Client {
namespace offsets {
struct MonoAnimatorStateSimpleEvent__Event_SetCharacterAtlasFace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71673u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmotionIndex = 0x10u;
    static constexpr ::std::size_t kField_AtlasFace = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB71B00u;
    static constexpr ::std::uintptr_t kRva_OIBKPJEGPOK = 0xEB71AA0u;
    static constexpr int kSlot_OIBKPJEGPOK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAnimatorStateSimpleEvent__Event_SetCharacterAtlasFace_TypeDefinitionIndex = 71673u;
#pragma pack(push, 1)
class MonoAnimatorStateSimpleEvent__Event_SetCharacterAtlasFace : public ::RPG::Client::MonoAnimatorStateSimpleEvent__Event {
public:
    ::System::Int32 EmotionIndex; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::CharacterAtlasFace* AtlasFace; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB71B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EVENT_SETCHARACTERATLASFACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EVENT_SETCHARACTERATLASFACE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OIBKPJEGPOK = ::System::Void (*)(void*, ::RPG::Client::MonoAnimatorStateSimpleEvent*, const ::MethodInfo*);
    struct Hook_OIBKPJEGPOK { static constexpr ::std::uintptr_t rva = 0xEB71AA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OIBKPJEGPOK"; using Fn = Fn_OIBKPJEGPOK; };
    ::System::Void OIBKPJEGPOK(::RPG::Client::MonoAnimatorStateSimpleEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EVENT_SETCHARACTERATLASFACE_OIBKPJEGPOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoAnimatorStateSimpleEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EVENT_SETCHARACTERATLASFACE_OIBKPJEGPOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBKPJEGPOK(::RPG::Client::MonoAnimatorStateSimpleEvent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAnimatorStateSimpleEvent__Event_SetCharacterAtlasFace) == 0x20, "MonoAnimatorStateSimpleEvent__Event_SetCharacterAtlasFace size mismatch");
static_assert(offsetof(MonoAnimatorStateSimpleEvent__Event_SetCharacterAtlasFace, EmotionIndex) == 0x10, "MonoAnimatorStateSimpleEvent__Event_SetCharacterAtlasFace.EmotionIndex offset mismatch");
static_assert(offsetof(MonoAnimatorStateSimpleEvent__Event_SetCharacterAtlasFace, AtlasFace) == 0x18, "MonoAnimatorStateSimpleEvent__Event_SetCharacterAtlasFace.AtlasFace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
