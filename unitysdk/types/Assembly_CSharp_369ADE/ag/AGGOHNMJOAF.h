#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gp/GPGDJDKKHNE.h"

#define AGGOHNMJOAF_CTOR_OFFSET UNITYSDK_OFFSET(0xF5655B0)
#define AGGOHNMJOAF_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xF565630)
#define AGGOHNMJOAF_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xF565F90)
#define AGGOHNMJOAF_MOCPCLHLAHK_OFFSET UNITYSDK_OFFSET(0xF566190)
#define AGGOHNMJOAF_MENMHDNIBLA_OFFSET UNITYSDK_OFFSET(0xF566CB0)
#define AGGOHNMJOAF_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xF566E50)
#define AGGOHNMJOAF_MBGDNJKLBBL_OFFSET UNITYSDK_OFFSET(0xF565B60)
#define AGGOHNMJOAF_GKAPFAHCGME_OFFSET UNITYSDK_OFFSET(0xF566FA0)
#define AGGOHNMJOAF_ADBJNBFNEFC_OFFSET UNITYSDK_OFFSET(0xF567160)

namespace offsets {
struct AGGOHNMJOAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71948u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAEABGOCFCM = 0x48u;
    static constexpr ::std::size_t kField_EKJHPKKDKPI = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5655B0u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xF565630u;
    static constexpr int kSlot_KIGBILLGNOH = 6;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xF565F90u;
    static constexpr int kSlot_CHAHBFGGIDL = 7;
    static constexpr ::std::uintptr_t kRva_MOCPCLHLAHK = 0xF566190u;
    static constexpr int kSlot_MOCPCLHLAHK = 9;
    static constexpr ::std::uintptr_t kRva_MENMHDNIBLA = 0xF566CB0u;
    static constexpr int kSlot_MENMHDNIBLA = 10;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xF566E50u;
    static constexpr ::std::uintptr_t kRva_MBGDNJKLBBL = 0xF565B60u;
    static constexpr ::std::uintptr_t kRva_GKAPFAHCGME = 0xF566FA0u;
    static constexpr ::std::uintptr_t kRva_ADBJNBFNEFC = 0xF567160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGGOHNMJOAF_TypeDefinitionIndex = 71948u;
#pragma pack(push, 1)
class AGGOHNMJOAF : public ::GPGDJDKKHNE {
public:
    ::std::uint8_t IAEABGOCFCM[0x8]; // 0x48 (opaque: System.Nullable<System.Single>)
    ::System::Boolean EKJHPKKDKPI; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::MGJOAOHPFBO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5655B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::MGJOAOHPFBO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGOHNMJOAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::MGJOAOHPFBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGOHNMJOAF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xF565630u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGOHNMJOAF_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGOHNMJOAF_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xF565F90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGOHNMJOAF_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGOHNMJOAF_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_MOCPCLHLAHK = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*);
    struct Hook_MOCPCLHLAHK { static constexpr ::std::uintptr_t rva = 0xF566190u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MOCPCLHLAHK"; using Fn = Fn_MOCPCLHLAHK; };
    ::System::Void MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGOHNMJOAF_MOCPCLHLAHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGOHNMJOAF_MOCPCLHLAHK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_MENMHDNIBLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MENMHDNIBLA { static constexpr ::std::uintptr_t rva = 0xF566CB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MENMHDNIBLA"; using Fn = Fn_MENMHDNIBLA; };
    ::System::Void MENMHDNIBLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGOHNMJOAF_MENMHDNIBLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGOHNMJOAF_MENMHDNIBLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MENMHDNIBLA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xF566E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGOHNMJOAF_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGOHNMJOAF_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBGDNJKLBBL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MBGDNJKLBBL { static constexpr ::std::uintptr_t rva = 0xF565B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBGDNJKLBBL"; using Fn = Fn_MBGDNJKLBBL; };
    ::System::Void MBGDNJKLBBL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGOHNMJOAF_MBGDNJKLBBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGOHNMJOAF_MBGDNJKLBBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKAPFAHCGME = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GKAPFAHCGME { static constexpr ::std::uintptr_t rva = 0xF566FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKAPFAHCGME"; using Fn = Fn_GKAPFAHCGME; };
    ::System::Single GKAPFAHCGME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGOHNMJOAF_GKAPFAHCGME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGOHNMJOAF_GKAPFAHCGME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ADBJNBFNEFC = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ADBJNBFNEFC { static constexpr ::std::uintptr_t rva = 0xF567160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADBJNBFNEFC"; using Fn = Fn_ADBJNBFNEFC; };
    ::System::Single ADBJNBFNEFC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGOHNMJOAF_ADBJNBFNEFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGOHNMJOAF_ADBJNBFNEFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGGOHNMJOAF) == 0x58, "AGGOHNMJOAF size mismatch");
static_assert(offsetof(AGGOHNMJOAF, IAEABGOCFCM) == 0x48, "AGGOHNMJOAF.IAEABGOCFCM offset mismatch");
static_assert(offsetof(AGGOHNMJOAF, EKJHPKKDKPI) == 0x50, "AGGOHNMJOAF.EKJHPKKDKPI offset mismatch");
UNITYSDK_DIAG_POP
