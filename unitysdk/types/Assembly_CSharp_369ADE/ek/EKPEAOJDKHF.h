#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKPEAOJDKHF_CTOR_OFFSET UNITYSDK_OFFSET(0x16F23830)
#define EKPEAOJDKHF_JJJJGFJDKOJ_OFFSET UNITYSDK_OFFSET(0x16F238E0)
#define EKPEAOJDKHF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F23BA0)

namespace offsets {
struct EKPEAOJDKHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51933u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAFGIHCCPOP = 0x10u;
    static constexpr ::std::size_t kField_AGKMDEHIECJ = 0x18u;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x20u;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F23830u;
    static constexpr ::std::uintptr_t kRva_JJJJGFJDKOJ = 0x16F238E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16F23BA0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKPEAOJDKHF_TypeDefinitionIndex = 51933u;
#pragma pack(push, 1)
class EKPEAOJDKHF : public ::Il2CppObject {
public:
    ::RPG::Client::AnimatorButton* AAFGIHCCPOP; // 0x10
    ::GKMHPIPOKLE* AGKMDEHIECJ; // 0x18
    ::UnityEngine::Events::UnityAction* MBOEDFCNCJF; // 0x20
    ::CEEGMMCFCBG* MKKLHFCCCNF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AnimatorButton*, ::CEEGMMCFCBG*, ::GKMHPIPOKLE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F23830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AnimatorButton* a1, ::CEEGMMCFCBG* a2, ::GKMHPIPOKLE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPEAOJDKHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AnimatorButton*, ::CEEGMMCFCBG*, ::GKMHPIPOKLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPEAOJDKHF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JJJJGFJDKOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJJJGFJDKOJ { static constexpr ::std::uintptr_t rva = 0x16F238E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJJJGFJDKOJ"; using Fn = Fn_JJJJGFJDKOJ; };
    ::System::Void JJJJGFJDKOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPEAOJDKHF_JJJJGFJDKOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPEAOJDKHF_JJJJGFJDKOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16F23BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPEAOJDKHF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPEAOJDKHF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKPEAOJDKHF) == 0x30, "EKPEAOJDKHF size mismatch");
static_assert(offsetof(EKPEAOJDKHF, AAFGIHCCPOP) == 0x10, "EKPEAOJDKHF.AAFGIHCCPOP offset mismatch");
static_assert(offsetof(EKPEAOJDKHF, AGKMDEHIECJ) == 0x18, "EKPEAOJDKHF.AGKMDEHIECJ offset mismatch");
static_assert(offsetof(EKPEAOJDKHF, MBOEDFCNCJF) == 0x20, "EKPEAOJDKHF.MBOEDFCNCJF offset mismatch");
static_assert(offsetof(EKPEAOJDKHF, MKKLHFCCCNF) == 0x28, "EKPEAOJDKHF.MKKLHFCCCNF offset mismatch");
UNITYSDK_DIAG_POP
