#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cf/CFGLBPHCFGG__ColliderConfigLoadState.h"

#define CFGLBPHCFGG_CTOR_OFFSET UNITYSDK_OFFSET(0xDFE5710)
#define CFGLBPHCFGG_DIEGGJLIACL_OFFSET UNITYSDK_OFFSET(0xDFE3F00)
#define CFGLBPHCFGG_DIEGGJLIACL_OFFSET_2 UNITYSDK_OFFSET(0xDFE3F70)
#define CFGLBPHCFGG_DIEGGJLIACL_OFFSET_3 UNITYSDK_OFFSET(0xDFE3FE0)
#define CFGLBPHCFGG_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xDFE4B20)
#define CFGLBPHCFGG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDFE4D60)
#define CFGLBPHCFGG_OKBPNPLFDLB_OFFSET UNITYSDK_OFFSET(0xDFE47D0)
#define CFGLBPHCFGG_MEEFJAJPKFH_OFFSET UNITYSDK_OFFSET(0xDFE4370)
#define CFGLBPHCFGG_MPLEPDBIKOO_OFFSET UNITYSDK_OFFSET(0xDFE4410)
#define CFGLBPHCFGG_MOLAJDGOHFI_OFFSET UNITYSDK_OFFSET(0xDFE46F0)
#define CFGLBPHCFGG_JIGPJNEJMOA_OFFSET UNITYSDK_OFFSET(0xDFE4620)
#define CFGLBPHCFGG_AKDLECNCCIG_OFFSET UNITYSDK_OFFSET(0xDFE4470)
#define CFGLBPHCFGG_NODMKFHPDLD_OFFSET UNITYSDK_OFFSET(0xDFE4EA0)
#define CFGLBPHCFGG_PFEOCHOCJFI_OFFSET UNITYSDK_OFFSET(0xDFE4CF0)

namespace offsets {
struct CFGLBPHCFGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72435u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INIBJIEEMGN = 0x10u;
    static constexpr ::std::size_t kField_FMNJGFHAPEA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFE5710u;
    static constexpr ::std::uintptr_t kRva_DIEGGJLIACL = 0xDFE3F00u;
    static constexpr ::std::uintptr_t kRva_DIEGGJLIACL_2 = 0xDFE3F70u;
    static constexpr ::std::uintptr_t kRva_DIEGGJLIACL_3 = 0xDFE3FE0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xDFE4B20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDFE4D60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OKBPNPLFDLB = 0xDFE47D0u;
    static constexpr ::std::uintptr_t kRva_MEEFJAJPKFH = 0xDFE4370u;
    static constexpr ::std::uintptr_t kRva_MPLEPDBIKOO = 0xDFE4410u;
    static constexpr ::std::uintptr_t kRva_MOLAJDGOHFI = 0xDFE46F0u;
    static constexpr ::std::uintptr_t kRva_JIGPJNEJMOA = 0xDFE4620u;
    static constexpr ::std::uintptr_t kRva_AKDLECNCCIG = 0xDFE4470u;
    static constexpr ::std::uintptr_t kRva_NODMKFHPDLD = 0xDFE4EA0u;
    static constexpr ::std::uintptr_t kRva_PFEOCHOCJFI = 0xDFE4CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFGLBPHCFGG_TypeDefinitionIndex = 72435u;
#pragma pack(push, 1)
class CFGLBPHCFGG : public ::Il2CppObject {
public:
    using AHPPCNGIJPK = ::CFGLBPHCFGG__AHPPCNGIJPK;
    using ColliderConfigLoadState = ::CFGLBPHCFGG__ColliderConfigLoadState;
    ::Il2CppDictionary<::System::String*, ::Il2CppArray<::CFGLBPHCFGG__AHPPCNGIJPK>*>* INIBJIEEMGN; // 0x10
    ::CFGLBPHCFGG__ColliderConfigLoadState FMNJGFHAPEA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFE5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGLBPHCFGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGLBPHCFGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIEGGJLIACL = ::System::Void (*)(void*, ::IJEKJNBKPJN*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DIEGGJLIACL { static constexpr ::std::uintptr_t rva = 0xDFE3F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIEGGJLIACL"; using Fn = Fn_DIEGGJLIACL; };
    ::System::Void DIEGGJLIACL(::IJEKJNBKPJN* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGLBPHCFGG_DIEGGJLIACL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJEKJNBKPJN*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGLBPHCFGG_DIEGGJLIACL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DIEGGJLIACL_2 = ::System::Void (*)(void*, ::EEMDFPCIKCJ*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DIEGGJLIACL_2 { static constexpr ::std::uintptr_t rva = 0xDFE3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIEGGJLIACL"; using Fn = Fn_DIEGGJLIACL_2; };
    ::System::Void DIEGGJLIACL_2(::EEMDFPCIKCJ* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGLBPHCFGG_DIEGGJLIACL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEMDFPCIKCJ*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGLBPHCFGG_DIEGGJLIACL_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DIEGGJLIACL_3 = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Boolean, ::EBDJGLDAMEF*, ::System::String*, const ::MethodInfo*);
    struct Hook_DIEGGJLIACL_3 { static constexpr ::std::uintptr_t rva = 0xDFE3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIEGGJLIACL"; using Fn = Fn_DIEGGJLIACL_3; };
    ::System::Void DIEGGJLIACL_3(::UnityEngine::Transform* a1, ::System::Single a2, ::System::Boolean a3, ::EBDJGLDAMEF* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGLBPHCFGG_DIEGGJLIACL_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Boolean, ::EBDJGLDAMEF*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGLBPHCFGG_DIEGGJLIACL_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, ::EBDJGLDAMEF*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xDFE4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(::EBDJGLDAMEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGLBPHCFGG_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBDJGLDAMEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGLBPHCFGG_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDFE4D60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGLBPHCFGG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGLBPHCFGG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OKBPNPLFDLB = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::EBDJGLDAMEF*, ::System::String*, ::Il2CppArray<::CFGLBPHCFGG__AHPPCNGIJPK>*, const ::MethodInfo*);
    struct Hook_OKBPNPLFDLB { static constexpr ::std::uintptr_t rva = 0xDFE47D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKBPNPLFDLB"; using Fn = Fn_OKBPNPLFDLB; };
    ::System::Void OKBPNPLFDLB(::UnityEngine::GameObject* a1, ::EBDJGLDAMEF* a2, ::System::String* a3, ::Il2CppArray<::CFGLBPHCFGG__AHPPCNGIJPK>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGLBPHCFGG_OKBPNPLFDLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::EBDJGLDAMEF*, ::System::String*, ::Il2CppArray<::CFGLBPHCFGG__AHPPCNGIJPK>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGLBPHCFGG_OKBPNPLFDLB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MEEFJAJPKFH = ::System::Void (*)(::EBDJGLDAMEF*, const ::MethodInfo*);
    struct Hook_MEEFJAJPKFH { static constexpr ::std::uintptr_t rva = 0xDFE4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEEFJAJPKFH"; using Fn = Fn_MEEFJAJPKFH; };
    static ::System::Void MEEFJAJPKFH(::EBDJGLDAMEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGLBPHCFGG_MEEFJAJPKFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EBDJGLDAMEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGLBPHCFGG_MEEFJAJPKFH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MPLEPDBIKOO = ::System::Void (*)(::EBDJGLDAMEF*, const ::MethodInfo*);
    struct Hook_MPLEPDBIKOO { static constexpr ::std::uintptr_t rva = 0xDFE4410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPLEPDBIKOO"; using Fn = Fn_MPLEPDBIKOO; };
    static ::System::Void MPLEPDBIKOO(::EBDJGLDAMEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGLBPHCFGG_MPLEPDBIKOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EBDJGLDAMEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGLBPHCFGG_MPLEPDBIKOO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MOLAJDGOHFI = ::System::Void (*)(::EBDJGLDAMEF*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MOLAJDGOHFI { static constexpr ::std::uintptr_t rva = 0xDFE46F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOLAJDGOHFI"; using Fn = Fn_MOLAJDGOHFI; };
    static ::System::Void MOLAJDGOHFI(::EBDJGLDAMEF* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGLBPHCFGG_MOLAJDGOHFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EBDJGLDAMEF*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGLBPHCFGG_MOLAJDGOHFI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JIGPJNEJMOA = ::System::Boolean (*)(::EBDJGLDAMEF*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JIGPJNEJMOA { static constexpr ::std::uintptr_t rva = 0xDFE4620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIGPJNEJMOA"; using Fn = Fn_JIGPJNEJMOA; };
    static ::System::Boolean JIGPJNEJMOA(::EBDJGLDAMEF* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGLBPHCFGG_JIGPJNEJMOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::EBDJGLDAMEF*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGLBPHCFGG_JIGPJNEJMOA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AKDLECNCCIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKDLECNCCIG { static constexpr ::std::uintptr_t rva = 0xDFE4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKDLECNCCIG"; using Fn = Fn_AKDLECNCCIG; };
    ::System::Void AKDLECNCCIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGLBPHCFGG_AKDLECNCCIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGLBPHCFGG_AKDLECNCCIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NODMKFHPDLD = ::System::Void (*)(void*, ::RPG::GameCore::FreeStyleAnimEventInfoConfig*, const ::MethodInfo*);
    struct Hook_NODMKFHPDLD { static constexpr ::std::uintptr_t rva = 0xDFE4EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NODMKFHPDLD"; using Fn = Fn_NODMKFHPDLD; };
    ::System::Void NODMKFHPDLD(::RPG::GameCore::FreeStyleAnimEventInfoConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGLBPHCFGG_NODMKFHPDLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FreeStyleAnimEventInfoConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGLBPHCFGG_NODMKFHPDLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFEOCHOCJFI = ::System::Void (*)(::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_PFEOCHOCJFI { static constexpr ::std::uintptr_t rva = 0xDFE4CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFEOCHOCJFI"; using Fn = Fn_PFEOCHOCJFI; };
    static ::System::Void PFEOCHOCJFI(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGLBPHCFGG_PFEOCHOCJFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGLBPHCFGG_PFEOCHOCJFI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFGLBPHCFGG) == 0x20, "CFGLBPHCFGG size mismatch");
static_assert(offsetof(CFGLBPHCFGG, INIBJIEEMGN) == 0x10, "CFGLBPHCFGG.INIBJIEEMGN offset mismatch");
static_assert(offsetof(CFGLBPHCFGG, FMNJGFHAPEA) == 0x18, "CFGLBPHCFGG.FMNJGFHAPEA offset mismatch");
UNITYSDK_DIAG_POP
