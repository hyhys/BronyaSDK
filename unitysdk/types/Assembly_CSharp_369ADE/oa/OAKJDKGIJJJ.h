#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/np/NPEBLEKDAGI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OAKJDKGIJJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCDEF760)
#define OAKJDKGIJJJ_CGNFJINIMDN_OFFSET UNITYSDK_OFFSET(0xCDED980)
#define OAKJDKGIJJJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCDEED70)
#define OAKJDKGIJJJ_ADJGJDFAIBB_OFFSET UNITYSDK_OFFSET(0xCDEEE60)
#define OAKJDKGIJJJ_LKINOKFJPCL_OFFSET UNITYSDK_OFFSET(0xCDEF1E0)
#define OAKJDKGIJJJ_LCHCNDGGOMF_OFFSET UNITYSDK_OFFSET(0xCDEF270)
#define OAKJDKGIJJJ_OEMAFFJJAJN_OFFSET UNITYSDK_OFFSET(0xCDEEEE0)
#define OAKJDKGIJJJ_KDOHECEKOBO_OFFSET UNITYSDK_OFFSET(0xCDEDAB0)
#define OAKJDKGIJJJ_KOLDMMMCLKA_OFFSET UNITYSDK_OFFSET(0xCDEF350)
#define OAKJDKGIJJJ_FBMOICEKAAH_OFFSET UNITYSDK_OFFSET(0xCDEF6C0)

namespace offsets {
struct OAKJDKGIJJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63134u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMLKMOJLCCI = 0x10u;
    static constexpr ::std::size_t kField_OCDIENNPEDA = 0x18u;
    static constexpr ::std::size_t kField_KKKADHHBMLD = 0x20u;
    static constexpr ::std::size_t kField_KGCNPIEDOCA = 0x28u;
    static constexpr ::std::size_t kField_INKJCAABJDF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDEF760u;
    static constexpr ::std::uintptr_t kRva_CGNFJINIMDN = 0xCDED980u;
    static constexpr int kSlot_CGNFJINIMDN = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCDEED70u;
    static constexpr int kSlot_Dispose = 14;
    static constexpr ::std::uintptr_t kRva_ADJGJDFAIBB = 0xCDEEE60u;
    static constexpr int kSlot_ADJGJDFAIBB = 7;
    static constexpr ::std::uintptr_t kRva_LKINOKFJPCL = 0xCDEF1E0u;
    static constexpr int kSlot_LKINOKFJPCL = 8;
    static constexpr ::std::uintptr_t kRva_LCHCNDGGOMF = 0xCDEF270u;
    static constexpr int kSlot_LCHCNDGGOMF = 13;
    static constexpr ::std::uintptr_t kRva_OEMAFFJJAJN = 0xCDEEEE0u;
    static constexpr ::std::uintptr_t kRva_KDOHECEKOBO = 0xCDEDAB0u;
    static constexpr ::std::uintptr_t kRva_KOLDMMMCLKA = 0xCDEF350u;
    static constexpr ::std::uintptr_t kRva_FBMOICEKAAH = 0xCDEF6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAKJDKGIJJJ_TypeDefinitionIndex = 63134u;
#pragma pack(push, 1)
class OAKJDKGIJJJ : public ::NPEBLEKDAGI {
public:
    using JNFJFAPLGCI = ::OAKJDKGIJJJ__JNFJFAPLGCI;
    ::Il2CppDictionary<::Il2CppObject*, ::OAKJDKGIJJJ__JNFJFAPLGCI*>* DMLKMOJLCCI; // 0x10
    ::RPG::Client::MapRotationInfo* OCDIENNPEDA; // 0x18
    ::RPG::Client::MapDef* KKKADHHBMLD; // 0x20
    ::KDFFHMDFALG* KGCNPIEDOCA; // 0x28
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::OAKJDKGIJJJ__JNFJFAPLGCI*>* INKJCAABJDF; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDEF760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKJDKGIJJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKJDKGIJJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGNFJINIMDN = ::System::Void (*)(void*, ::KDFFHMDFALG*, const ::MethodInfo*);
    struct Hook_CGNFJINIMDN { static constexpr ::std::uintptr_t rva = 0xCDED980u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CGNFJINIMDN"; using Fn = Fn_CGNFJINIMDN; };
    ::System::Void CGNFJINIMDN(::KDFFHMDFALG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKJDKGIJJJ_CGNFJINIMDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDFFHMDFALG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKJDKGIJJJ_CGNFJINIMDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CGNFJINIMDN(::KDFFHMDFALG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCDEED70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKJDKGIJJJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKJDKGIJJJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_ADJGJDFAIBB = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ADJGJDFAIBB { static constexpr ::std::uintptr_t rva = 0xCDEEE60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ADJGJDFAIBB"; using Fn = Fn_ADJGJDFAIBB; };
    ::System::Void ADJGJDFAIBB(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKJDKGIJJJ_ADJGJDFAIBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKJDKGIJJJ_ADJGJDFAIBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ADJGJDFAIBB(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_LKINOKFJPCL = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_LKINOKFJPCL { static constexpr ::std::uintptr_t rva = 0xCDEF1E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LKINOKFJPCL"; using Fn = Fn_LKINOKFJPCL; };
    ::System::Void LKINOKFJPCL(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKJDKGIJJJ_LKINOKFJPCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKJDKGIJJJ_LKINOKFJPCL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_LKINOKFJPCL(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Quaternion a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_LCHCNDGGOMF = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::RPG::Client::WorldShiftingReason, const ::MethodInfo*);
    struct Hook_LCHCNDGGOMF { static constexpr ::std::uintptr_t rva = 0xCDEF270u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LCHCNDGGOMF"; using Fn = Fn_LCHCNDGGOMF; };
    ::System::Void LCHCNDGGOMF(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Quaternion a4, ::RPG::Client::WorldShiftingReason a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKJDKGIJJJ_LCHCNDGGOMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::RPG::Client::WorldShiftingReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKJDKGIJJJ_LCHCNDGGOMF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_LCHCNDGGOMF(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Quaternion a4, ::RPG::Client::WorldShiftingReason a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3, a4, a5);
    }
    using Fn_OEMAFFJJAJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OEMAFFJJAJN { static constexpr ::std::uintptr_t rva = 0xCDEEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEMAFFJJAJN"; using Fn = Fn_OEMAFFJJAJN; };
    ::System::Void OEMAFFJJAJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKJDKGIJJJ_OEMAFFJJAJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKJDKGIJJJ_OEMAFFJJAJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDOHECEKOBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDOHECEKOBO { static constexpr ::std::uintptr_t rva = 0xCDEDAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDOHECEKOBO"; using Fn = Fn_KDOHECEKOBO; };
    ::System::Void KDOHECEKOBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKJDKGIJJJ_KDOHECEKOBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKJDKGIJJJ_KDOHECEKOBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOLDMMMCLKA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KOLDMMMCLKA { static constexpr ::std::uintptr_t rva = 0xCDEF350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOLDMMMCLKA"; using Fn = Fn_KOLDMMMCLKA; };
    ::System::Void KOLDMMMCLKA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKJDKGIJJJ_KOLDMMMCLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKJDKGIJJJ_KOLDMMMCLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FBMOICEKAAH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FBMOICEKAAH { static constexpr ::std::uintptr_t rva = 0xCDEF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBMOICEKAAH"; using Fn = Fn_FBMOICEKAAH; };
    ::System::Void FBMOICEKAAH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKJDKGIJJJ_FBMOICEKAAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKJDKGIJJJ_FBMOICEKAAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAKJDKGIJJJ) == 0x38, "OAKJDKGIJJJ size mismatch");
static_assert(offsetof(OAKJDKGIJJJ, DMLKMOJLCCI) == 0x10, "OAKJDKGIJJJ.DMLKMOJLCCI offset mismatch");
static_assert(offsetof(OAKJDKGIJJJ, OCDIENNPEDA) == 0x18, "OAKJDKGIJJJ.OCDIENNPEDA offset mismatch");
static_assert(offsetof(OAKJDKGIJJJ, KKKADHHBMLD) == 0x20, "OAKJDKGIJJJ.KKKADHHBMLD offset mismatch");
static_assert(offsetof(OAKJDKGIJJJ, KGCNPIEDOCA) == 0x28, "OAKJDKGIJJJ.KGCNPIEDOCA offset mismatch");
static_assert(offsetof(OAKJDKGIJJJ, INKJCAABJDF) == 0x30, "OAKJDKGIJJJ.INKJCAABJDF offset mismatch");
UNITYSDK_DIAG_POP
