#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LOKFDBENEKJ.h"

#define FOJOEIKKKND_CTOR_OFFSET UNITYSDK_OFFSET(0x17320D80)
#define FOJOEIKKKND_OLMFDADHOMP_OFFSET UNITYSDK_OFFSET(0x17320D30)
#define FOJOEIKKKND_APDGCDJFKFG_OFFSET UNITYSDK_OFFSET(0x17320D90)

namespace offsets {
struct FOJOEIKKKND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79056u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17320D80u;
    static constexpr ::std::uintptr_t kRva_OLMFDADHOMP = 0x17320D30u;
    static constexpr int kSlot_OLMFDADHOMP = 8;
    static constexpr ::std::uintptr_t kRva_APDGCDJFKFG = 0x17320D90u;
    static constexpr int kSlot_APDGCDJFKFG = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOJOEIKKKND_TypeDefinitionIndex = 79056u;
#pragma pack(push, 1)
class FOJOEIKKKND : public ::LOKFDBENEKJ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AENHJIPFJPA*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectSource, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17320D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AENHJIPFJPA* a1, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOJOEIKKKND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AENHJIPFJPA*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOJOEIKKKND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OLMFDADHOMP = ::LOKFDBENEKJ__TriggerType (*)(void*, const ::MethodInfo*);
    struct Hook_OLMFDADHOMP { static constexpr ::std::uintptr_t rva = 0x17320D30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OLMFDADHOMP"; using Fn = Fn_OLMFDADHOMP; };
    ::LOKFDBENEKJ__TriggerType OLMFDADHOMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOJOEIKKKND_OLMFDADHOMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LOKFDBENEKJ__TriggerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOJOEIKKKND_OLMFDADHOMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LOKFDBENEKJ__TriggerType CallVirtual_OLMFDADHOMP() {
        return ::unitysdk::invoke_virtual<::LOKFDBENEKJ__TriggerType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_APDGCDJFKFG = ::System::Void (*)(void*, ::MEJBGGBBDIC*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*);
    struct Hook_APDGCDJFKFG { static constexpr ::std::uintptr_t rva = 0x17320D90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "APDGCDJFKFG"; using Fn = Fn_APDGCDJFKFG; };
    ::System::Void APDGCDJFKFG(::MEJBGGBBDIC* a1, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOJOEIKKKND_APDGCDJFKFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEJBGGBBDIC*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOJOEIKKKND_APDGCDJFKFG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_APDGCDJFKFG(::MEJBGGBBDIC* a1, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOJOEIKKKND) == 0x20, "FOJOEIKKKND size mismatch");
UNITYSDK_DIAG_POP
