#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_CTOR_OFFSET UNITYSDK_OFFSET(0xFDAA060)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_GGBGENILMNA_OFFSET UNITYSDK_OFFSET(0xFDAA6D0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_OHGMOCABAID_OFFSET UNITYSDK_OFFSET(0xFDAA710)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_PKEDBHLJBMJ_OFFSET UNITYSDK_OFFSET(0xFDAA770)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0xFDAA7C0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xFDAA810)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_IJHFDHHGAHI_OFFSET UNITYSDK_OFFSET(0xFDAA860)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_PABKEMGJJAO_OFFSET UNITYSDK_OFFSET(0xFDAA560)

namespace RPGTools::Timeline::EnvironmentSyetem {
namespace offsets {
struct EnviroSysTransitionBehaviour__KKMDGBMDJFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50546u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMBDPONGHKO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDAA060u;
    static constexpr ::std::uintptr_t kRva_GGBGENILMNA = 0xFDAA6D0u;
    static constexpr int kSlot_GGBGENILMNA = 10;
    static constexpr ::std::uintptr_t kRva_OHGMOCABAID = 0xFDAA710u;
    static constexpr int kSlot_OHGMOCABAID = 5;
    static constexpr ::std::uintptr_t kRva_PKEDBHLJBMJ = 0xFDAA770u;
    static constexpr int kSlot_PKEDBHLJBMJ = 6;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0xFDAA7C0u;
    static constexpr int kSlot_FFHNOMIDEDE = 7;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xFDAA810u;
    static constexpr int kSlot_KHGIKBFDLFB = 4;
    static constexpr ::std::uintptr_t kRva_IJHFDHHGAHI = 0xFDAA860u;
    static constexpr int kSlot_IJHFDHHGAHI = 8;
    static constexpr ::std::uintptr_t kRva_PABKEMGJJAO = 0xFDAA560u;
    static constexpr int kSlot_PABKEMGJJAO = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroSysTransitionBehaviour__KKMDGBMDJFA_TypeDefinitionIndex = 50546u;
#pragma pack(push, 1)
class EnviroSysTransitionBehaviour__KKMDGBMDJFA : public ::Il2CppObject {
public:
    ::System::Single AMBDPONGHKO; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDAA060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBGENILMNA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GGBGENILMNA { static constexpr ::std::uintptr_t rva = 0xFDAA6D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GGBGENILMNA"; using Fn = Fn_GGBGENILMNA; };
    ::System::Single GGBGENILMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_GGBGENILMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_GGBGENILMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GGBGENILMNA() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OHGMOCABAID = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OHGMOCABAID { static constexpr ::std::uintptr_t rva = 0xFDAA710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OHGMOCABAID"; using Fn = Fn_OHGMOCABAID; };
    ::System::Single OHGMOCABAID(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_OHGMOCABAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_OHGMOCABAID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_OHGMOCABAID(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PKEDBHLJBMJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PKEDBHLJBMJ { static constexpr ::std::uintptr_t rva = 0xFDAA770u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PKEDBHLJBMJ"; using Fn = Fn_PKEDBHLJBMJ; };
    ::System::Single PKEDBHLJBMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_PKEDBHLJBMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_PKEDBHLJBMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_PKEDBHLJBMJ() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0xFDAA7C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xFDAA810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IJHFDHHGAHI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IJHFDHHGAHI { static constexpr ::std::uintptr_t rva = 0xFDAA860u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IJHFDHHGAHI"; using Fn = Fn_IJHFDHHGAHI; };
    ::System::Boolean IJHFDHHGAHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_IJHFDHHGAHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_IJHFDHHGAHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IJHFDHHGAHI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PABKEMGJJAO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PABKEMGJJAO { static constexpr ::std::uintptr_t rva = 0xFDAA560u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PABKEMGJJAO"; using Fn = Fn_PABKEMGJJAO; };
    ::System::Void PABKEMGJJAO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_PABKEMGJJAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_KKMDGBMDJFA_PABKEMGJJAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PABKEMGJJAO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroSysTransitionBehaviour__KKMDGBMDJFA) == 0x18, "EnviroSysTransitionBehaviour__KKMDGBMDJFA size mismatch");
static_assert(offsetof(EnviroSysTransitionBehaviour__KKMDGBMDJFA, AMBDPONGHKO) == 0x10, "EnviroSysTransitionBehaviour__KKMDGBMDJFA.AMBDPONGHKO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::EnvironmentSyetem
