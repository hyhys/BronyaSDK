#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNAIELOHEFF.h"

#define IHJLBJBAGNC_CTOR_OFFSET UNITYSDK_OFFSET(0xBD91200)
#define IHJLBJBAGNC_BOEPEMKFPDH_OFFSET UNITYSDK_OFFSET(0xBD91210)
#define IHJLBJBAGNC_GHMLKGCJJPD_OFFSET UNITYSDK_OFFSET(0xBD91390)
#define IHJLBJBAGNC_ENFMKLPIAGG_OFFSET UNITYSDK_OFFSET(0xBD91320)

namespace offsets {
struct IHJLBJBAGNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78596u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD91200u;
    static constexpr ::std::uintptr_t kRva_BOEPEMKFPDH = 0xBD91210u;
    static constexpr int kSlot_BOEPEMKFPDH = 13;
    static constexpr ::std::uintptr_t kRva_GHMLKGCJJPD = 0xBD91390u;
    static constexpr int kSlot_GHMLKGCJJPD = 12;
    static constexpr ::std::uintptr_t kRva_ENFMKLPIAGG = 0xBD91320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHJLBJBAGNC_TypeDefinitionIndex = 78596u;
#pragma pack(push, 1)
class IHJLBJBAGNC : public ::BNAIELOHEFF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD91200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::SwordTrainingEffectRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHJLBJBAGNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHJLBJBAGNC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOEPEMKFPDH = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*);
    struct Hook_BOEPEMKFPDH { static constexpr ::std::uintptr_t rva = 0xBD91210u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BOEPEMKFPDH"; using Fn = Fn_BOEPEMKFPDH; };
    ::System::Void BOEPEMKFPDH(::RPG::Client::SwordTrainingStatusChangeInfo* a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHJLBJBAGNC_BOEPEMKFPDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHJLBJBAGNC_BOEPEMKFPDH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BOEPEMKFPDH(::RPG::Client::SwordTrainingStatusChangeInfo* a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_GHMLKGCJJPD = ::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, const ::MethodInfo*);
    struct Hook_GHMLKGCJJPD { static constexpr ::std::uintptr_t rva = 0xBD91390u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GHMLKGCJJPD"; using Fn = Fn_GHMLKGCJJPD; };
    ::System::Boolean GHMLKGCJJPD(::RPG::Client::SwordTrainingStatusChangeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHJLBJBAGNC_GHMLKGCJJPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHJLBJBAGNC_GHMLKGCJJPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GHMLKGCJJPD(::RPG::Client::SwordTrainingStatusChangeInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ENFMKLPIAGG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ENFMKLPIAGG { static constexpr ::std::uintptr_t rva = 0xBD91320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENFMKLPIAGG"; using Fn = Fn_ENFMKLPIAGG; };
    ::System::Int32 ENFMKLPIAGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHJLBJBAGNC_ENFMKLPIAGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHJLBJBAGNC_ENFMKLPIAGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHJLBJBAGNC) == 0x28, "IHJLBJBAGNC size mismatch");
UNITYSDK_DIAG_POP
