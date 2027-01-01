#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNAIELOHEFF.h"

#define IIMLFLINNHI_CTOR_OFFSET UNITYSDK_OFFSET(0xBDDFFF0)
#define IIMLFLINNHI_BOEPEMKFPDH_OFFSET UNITYSDK_OFFSET(0xBDE0000)
#define IIMLFLINNHI_GHMLKGCJJPD_OFFSET UNITYSDK_OFFSET(0xBDE00A0)

namespace offsets {
struct IIMLFLINNHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78597u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDDFFF0u;
    static constexpr ::std::uintptr_t kRva_BOEPEMKFPDH = 0xBDE0000u;
    static constexpr int kSlot_BOEPEMKFPDH = 13;
    static constexpr ::std::uintptr_t kRva_GHMLKGCJJPD = 0xBDE00A0u;
    static constexpr int kSlot_GHMLKGCJJPD = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIMLFLINNHI_TypeDefinitionIndex = 78597u;
#pragma pack(push, 1)
class IIMLFLINNHI : public ::BNAIELOHEFF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDDFFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::SwordTrainingEffectRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMLFLINNHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMLFLINNHI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOEPEMKFPDH = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*);
    struct Hook_BOEPEMKFPDH { static constexpr ::std::uintptr_t rva = 0xBDE0000u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BOEPEMKFPDH"; using Fn = Fn_BOEPEMKFPDH; };
    ::System::Void BOEPEMKFPDH(::RPG::Client::SwordTrainingStatusChangeInfo* a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMLFLINNHI_BOEPEMKFPDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMLFLINNHI_BOEPEMKFPDH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BOEPEMKFPDH(::RPG::Client::SwordTrainingStatusChangeInfo* a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_GHMLKGCJJPD = ::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, const ::MethodInfo*);
    struct Hook_GHMLKGCJJPD { static constexpr ::std::uintptr_t rva = 0xBDE00A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GHMLKGCJJPD"; using Fn = Fn_GHMLKGCJJPD; };
    ::System::Boolean GHMLKGCJJPD(::RPG::Client::SwordTrainingStatusChangeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMLFLINNHI_GHMLKGCJJPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMLFLINNHI_GHMLKGCJJPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GHMLKGCJJPD(::RPG::Client::SwordTrainingStatusChangeInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIMLFLINNHI) == 0x28, "IIMLFLINNHI size mismatch");
UNITYSDK_DIAG_POP
