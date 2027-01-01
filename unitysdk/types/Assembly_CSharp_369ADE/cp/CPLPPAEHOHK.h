#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNAIELOHEFF.h"

#define CPLPPAEHOHK_CTOR_OFFSET UNITYSDK_OFFSET(0xF309A80)
#define CPLPPAEHOHK_GMJDOFFGEAM_OFFSET UNITYSDK_OFFSET(0xF309A90)

namespace offsets {
struct CPLPPAEHOHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78599u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF309A80u;
    static constexpr ::std::uintptr_t kRva_GMJDOFFGEAM = 0xF309A90u;
    static constexpr int kSlot_GMJDOFFGEAM = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPLPPAEHOHK_TypeDefinitionIndex = 78599u;
#pragma pack(push, 1)
class CPLPPAEHOHK : public ::BNAIELOHEFF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF309A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::SwordTrainingEffectRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPLPPAEHOHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPLPPAEHOHK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMJDOFFGEAM = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*);
    struct Hook_GMJDOFFGEAM { static constexpr ::std::uintptr_t rva = 0xF309A90u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GMJDOFFGEAM"; using Fn = Fn_GMJDOFFGEAM; };
    ::System::Void GMJDOFFGEAM(::RPG::Client::SwordTrainingStatusChangeInfo* a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPLPPAEHOHK_GMJDOFFGEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPLPPAEHOHK_GMJDOFFGEAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GMJDOFFGEAM(::RPG::Client::SwordTrainingStatusChangeInfo* a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPLPPAEHOHK) == 0x28, "CPLPPAEHOHK size mismatch");
UNITYSDK_DIAG_POP
