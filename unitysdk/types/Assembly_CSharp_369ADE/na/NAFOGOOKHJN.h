#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNAIELOHEFF.h"

#define NAFOGOOKHJN_CTOR_OFFSET UNITYSDK_OFFSET(0xCABCF10)
#define NAFOGOOKHJN_BOEPEMKFPDH_OFFSET UNITYSDK_OFFSET(0xCABCF20)
#define NAFOGOOKHJN_GHMLKGCJJPD_OFFSET UNITYSDK_OFFSET(0xCABD170)
#define NAFOGOOKHJN_EEFAMPPANMN_OFFSET UNITYSDK_OFFSET(0xCABD090)
#define NAFOGOOKHJN_PBCBMGIBLFI_OFFSET UNITYSDK_OFFSET(0xCABD100)

namespace offsets {
struct NAFOGOOKHJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78595u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCABCF10u;
    static constexpr ::std::uintptr_t kRva_BOEPEMKFPDH = 0xCABCF20u;
    static constexpr int kSlot_BOEPEMKFPDH = 13;
    static constexpr ::std::uintptr_t kRva_GHMLKGCJJPD = 0xCABD170u;
    static constexpr int kSlot_GHMLKGCJJPD = 12;
    static constexpr ::std::uintptr_t kRva_EEFAMPPANMN = 0xCABD090u;
    static constexpr ::std::uintptr_t kRva_PBCBMGIBLFI = 0xCABD100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAFOGOOKHJN_TypeDefinitionIndex = 78595u;
#pragma pack(push, 1)
class NAFOGOOKHJN : public ::BNAIELOHEFF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCABCF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::SwordTrainingEffectRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFOGOOKHJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFOGOOKHJN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOEPEMKFPDH = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*);
    struct Hook_BOEPEMKFPDH { static constexpr ::std::uintptr_t rva = 0xCABCF20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BOEPEMKFPDH"; using Fn = Fn_BOEPEMKFPDH; };
    ::System::Void BOEPEMKFPDH(::RPG::Client::SwordTrainingStatusChangeInfo* a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFOGOOKHJN_BOEPEMKFPDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFOGOOKHJN_BOEPEMKFPDH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BOEPEMKFPDH(::RPG::Client::SwordTrainingStatusChangeInfo* a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_GHMLKGCJJPD = ::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, const ::MethodInfo*);
    struct Hook_GHMLKGCJJPD { static constexpr ::std::uintptr_t rva = 0xCABD170u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GHMLKGCJJPD"; using Fn = Fn_GHMLKGCJJPD; };
    ::System::Boolean GHMLKGCJJPD(::RPG::Client::SwordTrainingStatusChangeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFOGOOKHJN_GHMLKGCJJPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFOGOOKHJN_GHMLKGCJJPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GHMLKGCJJPD(::RPG::Client::SwordTrainingStatusChangeInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_EEFAMPPANMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EEFAMPPANMN { static constexpr ::std::uintptr_t rva = 0xCABD090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEFAMPPANMN"; using Fn = Fn_EEFAMPPANMN; };
    ::System::UInt32 EEFAMPPANMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFOGOOKHJN_EEFAMPPANMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFOGOOKHJN_EEFAMPPANMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBCBMGIBLFI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PBCBMGIBLFI { static constexpr ::std::uintptr_t rva = 0xCABD100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBCBMGIBLFI"; using Fn = Fn_PBCBMGIBLFI; };
    ::System::UInt32 PBCBMGIBLFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFOGOOKHJN_PBCBMGIBLFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFOGOOKHJN_PBCBMGIBLFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAFOGOOKHJN) == 0x28, "NAFOGOOKHJN size mismatch");
UNITYSDK_DIAG_POP
