#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IILNAKFNHPO_CTOR_OFFSET UNITYSDK_OFFSET(0xBDCD650)
#define IILNAKFNHPO_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xBDCD660)

namespace offsets {
struct IILNAKFNHPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70184u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMFEKIIDMFL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDCD650u;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xBDCD660u;
    static constexpr int kSlot_TriggerAction = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IILNAKFNHPO_TypeDefinitionIndex = 70184u;
#pragma pack(push, 1)
class IILNAKFNHPO : public ::Il2CppObject {
public:
    ::RPG::Client::RogueTournPersonaStyleExpChangeParam* DMFEKIIDMFL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaStyleExpChangeParam*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDCD650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RogueTournPersonaStyleExpChangeParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILNAKFNHPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaStyleExpChangeParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILNAKFNHPO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xBDCD660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILNAKFNHPO_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILNAKFNHPO_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IILNAKFNHPO) == 0x18, "IILNAKFNHPO size mismatch");
static_assert(offsetof(IILNAKFNHPO, DMFEKIIDMFL) == 0x10, "IILNAKFNHPO.DMFEKIIDMFL offset mismatch");
UNITYSDK_DIAG_POP
