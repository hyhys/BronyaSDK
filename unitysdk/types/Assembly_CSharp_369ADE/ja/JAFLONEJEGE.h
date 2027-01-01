#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/ADKFPNMPIDD.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cc/CCBBMJPLKME.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JAFLONEJEGE_CTOR_OFFSET UNITYSDK_OFFSET(0xBF51C90)
#define JAFLONEJEGE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBF51080)
#define JAFLONEJEGE_PODJJPBKLDC_OFFSET UNITYSDK_OFFSET(0xBF51100)
#define JAFLONEJEGE_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xBF51150)
#define JAFLONEJEGE_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0xBF519D0)
#define JAFLONEJEGE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBF51A30)
#define JAFLONEJEGE_LEOHPDFIKHB_OFFSET UNITYSDK_OFFSET(0xBF51360)
#define JAFLONEJEGE_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xBF51430)
#define JAFLONEJEGE_NDFBMHNEKMD_OFFSET UNITYSDK_OFFSET(0xBF51620)
#define JAFLONEJEGE_IFOODPPCJIK_OFFSET UNITYSDK_OFFSET(0xBF518E0)

namespace offsets {
struct JAFLONEJEGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59342u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NGCHOMCMKPI = 0x28u;
    static constexpr ::std::size_t kField_PJDCCMFAIIG = 0x30u;
    static constexpr ::std::size_t kField_JDKBEHDOCFG = 0x3Cu;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x48u;
    static constexpr ::std::size_t kField_JNOJDHNPFFC = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF51C90u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBF51080u;
    static constexpr ::std::uintptr_t kRva_PODJJPBKLDC = 0xBF51100u;
    static constexpr int kSlot_PODJJPBKLDC = 9;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xBF51150u;
    static constexpr int kSlot_MGFLFCHMGPA = 6;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0xBF519D0u;
    static constexpr int kSlot_EPJFIHHDMAK = 8;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBF51A30u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_LEOHPDFIKHB = 0xBF51360u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xBF51430u;
    static constexpr ::std::uintptr_t kRva_NDFBMHNEKMD = 0xBF51620u;
    static constexpr ::std::uintptr_t kRva_IFOODPPCJIK = 0xBF518E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAFLONEJEGE_TypeDefinitionIndex = 59342u;
#pragma pack(push, 1)
class JAFLONEJEGE : public ::ADKFPNMPIDD {
public:
    ::RPG::GameCore::AdventureCharacterController* NGCHOMCMKPI; // 0x28
    ::UnityEngine::Vector3 PJDCCMFAIIG; // 0x30
    ::UnityEngine::Vector3 JDKBEHDOCFG; // 0x3C
    ::CCBBMJPLKME IGHAHBNLIJA; // 0x48
    ::System::Boolean JNOJDHNPFFC; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF51C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFLONEJEGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFLONEJEGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::CCBBMJPLKME, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBF51080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::CCBBMJPLKME a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFLONEJEGE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCBBMJPLKME, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFLONEJEGE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PODJJPBKLDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PODJJPBKLDC { static constexpr ::std::uintptr_t rva = 0xBF51100u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PODJJPBKLDC"; using Fn = Fn_PODJJPBKLDC; };
    ::System::Void PODJJPBKLDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFLONEJEGE_PODJJPBKLDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFLONEJEGE_PODJJPBKLDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PODJJPBKLDC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xBF51150u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFLONEJEGE_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFLONEJEGE_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0xBF519D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFLONEJEGE_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFLONEJEGE_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBF51A30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFLONEJEGE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFLONEJEGE_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LEOHPDFIKHB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LEOHPDFIKHB { static constexpr ::std::uintptr_t rva = 0xBF51360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEOHPDFIKHB"; using Fn = Fn_LEOHPDFIKHB; };
    ::System::Boolean LEOHPDFIKHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFLONEJEGE_LEOHPDFIKHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFLONEJEGE_LEOHPDFIKHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xBF51430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFLONEJEGE_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFLONEJEGE_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDFBMHNEKMD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NDFBMHNEKMD { static constexpr ::std::uintptr_t rva = 0xBF51620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDFBMHNEKMD"; using Fn = Fn_NDFBMHNEKMD; };
    ::System::Boolean NDFBMHNEKMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFLONEJEGE_NDFBMHNEKMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFLONEJEGE_NDFBMHNEKMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFOODPPCJIK = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IFOODPPCJIK { static constexpr ::std::uintptr_t rva = 0xBF518E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFOODPPCJIK"; using Fn = Fn_IFOODPPCJIK; };
    ::UnityEngine::Vector3 IFOODPPCJIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFLONEJEGE_IFOODPPCJIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFLONEJEGE_IFOODPPCJIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAFLONEJEGE) == 0x58, "JAFLONEJEGE size mismatch");
static_assert(offsetof(JAFLONEJEGE, NGCHOMCMKPI) == 0x28, "JAFLONEJEGE.NGCHOMCMKPI offset mismatch");
static_assert(offsetof(JAFLONEJEGE, PJDCCMFAIIG) == 0x30, "JAFLONEJEGE.PJDCCMFAIIG offset mismatch");
static_assert(offsetof(JAFLONEJEGE, JDKBEHDOCFG) == 0x3C, "JAFLONEJEGE.JDKBEHDOCFG offset mismatch");
static_assert(offsetof(JAFLONEJEGE, IGHAHBNLIJA) == 0x48, "JAFLONEJEGE.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(JAFLONEJEGE, JNOJDHNPFFC) == 0x50, "JAFLONEJEGE.JNOJDHNPFFC offset mismatch");
UNITYSDK_DIAG_POP
