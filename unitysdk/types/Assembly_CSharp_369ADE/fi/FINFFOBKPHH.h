#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNAIELOHEFF.h"

#define FINFFOBKPHH_CTOR_OFFSET UNITYSDK_OFFSET(0x17201760)
#define FINFFOBKPHH_GHMLKGCJJPD_OFFSET UNITYSDK_OFFSET(0x17201770)
#define FINFFOBKPHH_NDGMNPMNPAD_OFFSET UNITYSDK_OFFSET(0x17201830)

namespace offsets {
struct FINFFOBKPHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78589u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17201760u;
    static constexpr ::std::uintptr_t kRva_GHMLKGCJJPD = 0x17201770u;
    static constexpr int kSlot_GHMLKGCJJPD = 12;
    static constexpr ::std::uintptr_t kRva_NDGMNPMNPAD = 0x17201830u;
    static constexpr int kSlot_NDGMNPMNPAD = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FINFFOBKPHH_TypeDefinitionIndex = 78589u;
#pragma pack(push, 1)
class FINFFOBKPHH : public ::BNAIELOHEFF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17201760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::SwordTrainingEffectRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINFFOBKPHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINFFOBKPHH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHMLKGCJJPD = ::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, const ::MethodInfo*);
    struct Hook_GHMLKGCJJPD { static constexpr ::std::uintptr_t rva = 0x17201770u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GHMLKGCJJPD"; using Fn = Fn_GHMLKGCJJPD; };
    ::System::Boolean GHMLKGCJJPD(::RPG::Client::SwordTrainingStatusChangeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINFFOBKPHH_GHMLKGCJJPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINFFOBKPHH_GHMLKGCJJPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GHMLKGCJJPD(::RPG::Client::SwordTrainingStatusChangeInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_NDGMNPMNPAD = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*);
    struct Hook_NDGMNPMNPAD { static constexpr ::std::uintptr_t rva = 0x17201830u; static constexpr int slot = 13; static constexpr ::std::string_view name = "NDGMNPMNPAD"; using Fn = Fn_NDGMNPMNPAD; };
    ::System::Void NDGMNPMNPAD(::RPG::Client::SwordTrainingStatusChangeInfo* a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINFFOBKPHH_NDGMNPMNPAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINFFOBKPHH_NDGMNPMNPAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NDGMNPMNPAD(::RPG::Client::SwordTrainingStatusChangeInfo* a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FINFFOBKPHH) == 0x28, "FINFFOBKPHH size mismatch");
UNITYSDK_DIAG_POP
