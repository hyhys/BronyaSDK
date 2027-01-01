#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMJACPECMLF_CTOR_OFFSET UNITYSDK_OFFSET(0x172C3300)
#define FMJACPECMLF_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0x172C3310)

namespace offsets {
struct FMJACPECMLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70185u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172C3300u;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0x172C3310u;
    static constexpr int kSlot_TriggerAction = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMJACPECMLF_TypeDefinitionIndex = 70185u;
#pragma pack(push, 1)
class FMJACPECMLF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172C3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJACPECMLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJACPECMLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0x172C3310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJACPECMLF_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJACPECMLF_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMJACPECMLF) == 0x10, "FMJACPECMLF size mismatch");
UNITYSDK_DIAG_POP
