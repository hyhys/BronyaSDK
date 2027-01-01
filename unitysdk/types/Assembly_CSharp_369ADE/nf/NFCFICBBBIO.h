#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNAIELOHEFF.h"

#define NFCFICBBBIO_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF7840)
#define NFCFICBBBIO_BOEPEMKFPDH_OFFSET UNITYSDK_OFFSET(0xCBF7900)
#define NFCFICBBBIO_ABMAJIMOMBA_OFFSET UNITYSDK_OFFSET(0xCBF79A0)

namespace offsets {
struct NFCFICBBBIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78594u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBF7840u;
    static constexpr ::std::uintptr_t kRva_BOEPEMKFPDH = 0xCBF7900u;
    static constexpr int kSlot_BOEPEMKFPDH = 13;
    static constexpr ::std::uintptr_t kRva_ABMAJIMOMBA = 0xCBF79A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFCFICBBBIO_TypeDefinitionIndex = 78594u;
#pragma pack(push, 1)
class NFCFICBBBIO : public ::BNAIELOHEFF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBF7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::SwordTrainingEffectRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFCFICBBBIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFCFICBBBIO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOEPEMKFPDH = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*);
    struct Hook_BOEPEMKFPDH { static constexpr ::std::uintptr_t rva = 0xCBF7900u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BOEPEMKFPDH"; using Fn = Fn_BOEPEMKFPDH; };
    ::System::Void BOEPEMKFPDH(::RPG::Client::SwordTrainingStatusChangeInfo* a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFCFICBBBIO_BOEPEMKFPDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFCFICBBBIO_BOEPEMKFPDH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BOEPEMKFPDH(::RPG::Client::SwordTrainingStatusChangeInfo* a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_ABMAJIMOMBA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ABMAJIMOMBA { static constexpr ::std::uintptr_t rva = 0xCBF79A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABMAJIMOMBA"; using Fn = Fn_ABMAJIMOMBA; };
    ::System::Int32 ABMAJIMOMBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFCFICBBBIO_ABMAJIMOMBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFCFICBBBIO_ABMAJIMOMBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFCFICBBBIO) == 0x28, "NFCFICBBBIO size mismatch");
UNITYSDK_DIAG_POP
