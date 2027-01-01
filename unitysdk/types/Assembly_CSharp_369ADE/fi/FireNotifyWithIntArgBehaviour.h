#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomEventBehaviour.h"

#define RPGTOOLS_TIMELINE_FIRENOTIFYWITHINTARGBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDABF00)
#define RPGTOOLS_TIMELINE_FIRENOTIFYWITHINTARGBEHAVIOUR_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xFDABDE0)

namespace RPGTools::Timeline {
namespace offsets {
struct FireNotifyWithIntArgBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50305u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NotifyTypeName = 0x20u;
    static constexpr ::std::size_t kField_IntArg = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDABF00u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xFDABDE0u;
    static constexpr int kSlot_CLJEBKODGHK = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FireNotifyWithIntArgBehaviour_TypeDefinitionIndex = 50305u;
#pragma pack(push, 1)
class FireNotifyWithIntArgBehaviour : public ::RPGTools::Timeline::CustomEventBehaviour {
public:
    ::System::String* NotifyTypeName; // 0x20
    ::System::String* IntArg; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDABF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_FIRENOTIFYWITHINTARGBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_FIRENOTIFYWITHINTARGBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xFDABDE0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_FIRENOTIFYWITHINTARGBEHAVIOUR_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_FIRENOTIFYWITHINTARGBEHAVIOUR_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FireNotifyWithIntArgBehaviour) == 0x30, "FireNotifyWithIntArgBehaviour size mismatch");
static_assert(offsetof(FireNotifyWithIntArgBehaviour, NotifyTypeName) == 0x20, "FireNotifyWithIntArgBehaviour.NotifyTypeName offset mismatch");
static_assert(offsetof(FireNotifyWithIntArgBehaviour, IntArg) == 0x28, "FireNotifyWithIntArgBehaviour.IntArg offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
