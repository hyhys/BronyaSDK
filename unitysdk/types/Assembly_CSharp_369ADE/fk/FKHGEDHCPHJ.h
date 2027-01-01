#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ed/EDLDHDMLJDH.h"

#define FKHGEDHCPHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1724F0A0)
#define FKHGEDHCPHJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x172507A0)
#define FKHGEDHCPHJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1724F430)
#define FKHGEDHCPHJ_DOONENTER_OFFSET UNITYSDK_OFFSET(0x1724F580)
#define FKHGEDHCPHJ_DOONEXIT_OFFSET UNITYSDK_OFFSET(0x1724F640)
#define FKHGEDHCPHJ_DOONTICK_OFFSET UNITYSDK_OFFSET(0x1724F710)
#define FKHGEDHCPHJ_LEJOHFLKHNC_OFFSET UNITYSDK_OFFSET(0x1724F810)
#define FKHGEDHCPHJ_LAPPJDCCDOC_OFFSET UNITYSDK_OFFSET(0x1724F820)
#define FKHGEDHCPHJ_IIIFGEFJFIG_OFFSET UNITYSDK_OFFSET(0x1724F8E0)
#define FKHGEDHCPHJ_EDMDDIAPAGE_OFFSET UNITYSDK_OFFSET(0x1724F940)
#define FKHGEDHCPHJ_GOCDJDMPGDJ_OFFSET UNITYSDK_OFFSET(0x1724FBC0)
#define FKHGEDHCPHJ_DDDMPAJFHIK_OFFSET UNITYSDK_OFFSET(0x1724FE50)
#define FKHGEDHCPHJ_EDHCPLHCHDC_OFFSET UNITYSDK_OFFSET(0x17250010)
#define FKHGEDHCPHJ_BKCPMPMKLFI_OFFSET UNITYSDK_OFFSET(0x172500A0)

namespace offsets {
struct FKHGEDHCPHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83424u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KINLCNAJDMC = 0xA0u;
    static constexpr ::std::size_t kField_CJNMKFKLPBO = 0xA8u;
    static constexpr ::std::size_t kField_PLOIEGDDOKF = 0xB0u;
    static constexpr ::std::size_t kField_EDNNMHBJOBK = 0xB8u;
    static constexpr ::std::size_t kField_KIAFGDOOKHL = 0xC0u;
    static constexpr ::std::size_t kField_EPBLHFIDDEI = 0xC1u;
    static constexpr ::std::size_t kField_EGNEMDJGBEM = 0xC2u;
    static constexpr ::std::size_t kField_EIDFFKGFFIO = 0xC4u;
    static constexpr ::std::uint32_t kStatic_MJACCEBBOOF = 0x3A9E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1724F0A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x172507A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1724F430u;
    static constexpr int kSlot_Dispose = 13;
    static constexpr ::std::uintptr_t kRva_DoOnEnter = 0x1724F580u;
    static constexpr int kSlot_DoOnEnter = 17;
    static constexpr ::std::uintptr_t kRva_DoOnExit = 0x1724F640u;
    static constexpr int kSlot_DoOnExit = 18;
    static constexpr ::std::uintptr_t kRva_DoOnTick = 0x1724F710u;
    static constexpr int kSlot_DoOnTick = 19;
    static constexpr ::std::uintptr_t kRva_LEJOHFLKHNC = 0x1724F810u;
    static constexpr ::std::uintptr_t kRva_LAPPJDCCDOC = 0x1724F820u;
    static constexpr ::std::uintptr_t kRva_IIIFGEFJFIG = 0x1724F8E0u;
    static constexpr ::std::uintptr_t kRva_EDMDDIAPAGE = 0x1724F940u;
    static constexpr int kSlot_EDMDDIAPAGE = 20;
    static constexpr ::std::uintptr_t kRva_GOCDJDMPGDJ = 0x1724FBC0u;
    static constexpr int kSlot_GOCDJDMPGDJ = 21;
    static constexpr ::std::uintptr_t kRva_DDDMPAJFHIK = 0x1724FE50u;
    static constexpr int kSlot_DDDMPAJFHIK = 22;
    static constexpr ::std::uintptr_t kRva_EDHCPLHCHDC = 0x17250010u;
    static constexpr ::std::uintptr_t kRva_BKCPMPMKLFI = 0x172500A0u;
    static constexpr int kSlot_BKCPMPMKLFI = 23;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKHGEDHCPHJ_TypeDefinitionIndex = 83424u;
#pragma pack(push, 1)
class FKHGEDHCPHJ : public ::EDLDHDMLJDH {
public:
    ::Il2CppDictionary<::System::String*, ::System::String*>* KINLCNAJDMC; // 0xA0
    ::Il2CppObject* CJNMKFKLPBO; // 0xA8
    ::Il2CppDictionary<::System::String*, ::System::Action*>* PLOIEGDDOKF; // 0xB0
    ::RPG::GameCore::PropOptionTrigger__ButtonParam* EDNNMHBJOBK; // 0xB8
    ::System::Boolean KIAFGDOOKHL; // 0xC0
    ::System::Boolean EPBLHFIDDEI; // 0xC1
    ::System::Boolean EGNEMDJGBEM; // 0xC2
    ::std::uint8_t _pad_0xC3[0x1];
    ::System::Single EIDFFKGFFIO; // 0xC4
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_MJACCEBBOOF() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(FKHGEDHCPHJ_TypeDefinitionIndex, 0x3A9E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>*, ::Il2CppArray<::System::Action*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1724F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>* a3, ::Il2CppArray<::System::Action*>* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGEDHCPHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>*, ::Il2CppArray<::System::Action*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGEDHCPHJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x172507A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGEDHCPHJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGEDHCPHJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1724F430u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGEDHCPHJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGEDHCPHJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_DoOnEnter = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DoOnEnter { static constexpr ::std::uintptr_t rva = 0x1724F580u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DoOnEnter"; using Fn = Fn_DoOnEnter; };
    ::System::Void DoOnEnter(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGEDHCPHJ_DOONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGEDHCPHJ_DOONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnEnter(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_DoOnExit = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*);
    struct Hook_DoOnExit { static constexpr ::std::uintptr_t rva = 0x1724F640u; static constexpr int slot = 18; static constexpr ::std::string_view name = "DoOnExit"; using Fn = Fn_DoOnExit; };
    ::System::Void DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGEDHCPHJ_DOONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGEDHCPHJ_DOONEXIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_DoOnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DoOnTick { static constexpr ::std::uintptr_t rva = 0x1724F710u; static constexpr int slot = 19; static constexpr ::std::string_view name = "DoOnTick"; using Fn = Fn_DoOnTick; };
    ::System::Void DoOnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGEDHCPHJ_DOONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGEDHCPHJ_DOONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_LEJOHFLKHNC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LEJOHFLKHNC { static constexpr ::std::uintptr_t rva = 0x1724F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEJOHFLKHNC"; using Fn = Fn_LEJOHFLKHNC; };
    ::System::Boolean LEJOHFLKHNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGEDHCPHJ_LEJOHFLKHNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGEDHCPHJ_LEJOHFLKHNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LAPPJDCCDOC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LAPPJDCCDOC { static constexpr ::std::uintptr_t rva = 0x1724F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAPPJDCCDOC"; using Fn = Fn_LAPPJDCCDOC; };
    ::System::Void LAPPJDCCDOC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGEDHCPHJ_LAPPJDCCDOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGEDHCPHJ_LAPPJDCCDOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIIFGEFJFIG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IIIFGEFJFIG { static constexpr ::std::uintptr_t rva = 0x1724F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIIFGEFJFIG"; using Fn = Fn_IIIFGEFJFIG; };
    ::System::Void IIIFGEFJFIG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGEDHCPHJ_IIIFGEFJFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGEDHCPHJ_IIIFGEFJFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDMDDIAPAGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDMDDIAPAGE { static constexpr ::std::uintptr_t rva = 0x1724F940u; static constexpr int slot = 20; static constexpr ::std::string_view name = "EDMDDIAPAGE"; using Fn = Fn_EDMDDIAPAGE; };
    ::System::Void EDMDDIAPAGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGEDHCPHJ_EDMDDIAPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGEDHCPHJ_EDMDDIAPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EDMDDIAPAGE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_GOCDJDMPGDJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOCDJDMPGDJ { static constexpr ::std::uintptr_t rva = 0x1724FBC0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GOCDJDMPGDJ"; using Fn = Fn_GOCDJDMPGDJ; };
    ::System::Void GOCDJDMPGDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGEDHCPHJ_GOCDJDMPGDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGEDHCPHJ_GOCDJDMPGDJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GOCDJDMPGDJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_DDDMPAJFHIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDDMPAJFHIK { static constexpr ::std::uintptr_t rva = 0x1724FE50u; static constexpr int slot = 22; static constexpr ::std::string_view name = "DDDMPAJFHIK"; using Fn = Fn_DDDMPAJFHIK; };
    ::System::Void DDDMPAJFHIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGEDHCPHJ_DDDMPAJFHIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGEDHCPHJ_DDDMPAJFHIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DDDMPAJFHIK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_EDHCPLHCHDC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EDHCPLHCHDC { static constexpr ::std::uintptr_t rva = 0x17250010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDHCPLHCHDC"; using Fn = Fn_EDHCPLHCHDC; };
    ::System::Boolean EDHCPLHCHDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGEDHCPHJ_EDHCPLHCHDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGEDHCPHJ_EDHCPLHCHDC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKCPMPMKLFI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BKCPMPMKLFI { static constexpr ::std::uintptr_t rva = 0x172500A0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "BKCPMPMKLFI"; using Fn = Fn_BKCPMPMKLFI; };
    ::System::Void BKCPMPMKLFI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGEDHCPHJ_BKCPMPMKLFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGEDHCPHJ_BKCPMPMKLFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BKCPMPMKLFI(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKHGEDHCPHJ) == 0xC8, "FKHGEDHCPHJ size mismatch");
static_assert(offsetof(FKHGEDHCPHJ, KINLCNAJDMC) == 0xA0, "FKHGEDHCPHJ.KINLCNAJDMC offset mismatch");
static_assert(offsetof(FKHGEDHCPHJ, CJNMKFKLPBO) == 0xA8, "FKHGEDHCPHJ.CJNMKFKLPBO offset mismatch");
static_assert(offsetof(FKHGEDHCPHJ, PLOIEGDDOKF) == 0xB0, "FKHGEDHCPHJ.PLOIEGDDOKF offset mismatch");
static_assert(offsetof(FKHGEDHCPHJ, EDNNMHBJOBK) == 0xB8, "FKHGEDHCPHJ.EDNNMHBJOBK offset mismatch");
static_assert(offsetof(FKHGEDHCPHJ, KIAFGDOOKHL) == 0xC0, "FKHGEDHCPHJ.KIAFGDOOKHL offset mismatch");
static_assert(offsetof(FKHGEDHCPHJ, EPBLHFIDDEI) == 0xC1, "FKHGEDHCPHJ.EPBLHFIDDEI offset mismatch");
static_assert(offsetof(FKHGEDHCPHJ, EGNEMDJGBEM) == 0xC2, "FKHGEDHCPHJ.EGNEMDJGBEM offset mismatch");
static_assert(offsetof(FKHGEDHCPHJ, EIDFFKGFFIO) == 0xC4, "FKHGEDHCPHJ.EIDFFKGFFIO offset mismatch");
UNITYSDK_DIAG_POP
