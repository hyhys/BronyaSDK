#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/ADKFPNMPIDD.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cc/CCBBMJPLKME.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ll/LLFLBBCHACG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NBGOKLIOCOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCB292D0)
#define NBGOKLIOCOJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCB286F0)
#define NBGOKLIOCOJ_PODJJPBKLDC_OFFSET UNITYSDK_OFFSET(0xCB28790)
#define NBGOKLIOCOJ_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xCB287E0)
#define NBGOKLIOCOJ_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0xCB28F80)
#define NBGOKLIOCOJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCB28FE0)
#define NBGOKLIOCOJ_LEOHPDFIKHB_OFFSET UNITYSDK_OFFSET(0xCB28A30)
#define NBGOKLIOCOJ_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCB28A80)
#define NBGOKLIOCOJ_NDFBMHNEKMD_OFFSET UNITYSDK_OFFSET(0xCB28BD0)
#define NBGOKLIOCOJ_IFOODPPCJIK_OFFSET UNITYSDK_OFFSET(0xCB28E90)

namespace offsets {
struct NBGOKLIOCOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59340u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x28u;
    static constexpr ::std::size_t kField_NGCHOMCMKPI = 0x40u;
    static constexpr ::std::size_t kField_JNOJDHNPFFC = 0x48u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x4Cu;
    static constexpr ::std::size_t kField_PJDCCMFAIIG = 0x54u;
    static constexpr ::std::size_t kField_JDKBEHDOCFG = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB292D0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCB286F0u;
    static constexpr ::std::uintptr_t kRva_PODJJPBKLDC = 0xCB28790u;
    static constexpr int kSlot_PODJJPBKLDC = 9;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xCB287E0u;
    static constexpr int kSlot_MGFLFCHMGPA = 6;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0xCB28F80u;
    static constexpr int kSlot_EPJFIHHDMAK = 8;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCB28FE0u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_LEOHPDFIKHB = 0xCB28A30u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCB28A80u;
    static constexpr ::std::uintptr_t kRva_NDFBMHNEKMD = 0xCB28BD0u;
    static constexpr ::std::uintptr_t kRva_IFOODPPCJIK = 0xCB28E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBGOKLIOCOJ_TypeDefinitionIndex = 59340u;
#pragma pack(push, 1)
class NBGOKLIOCOJ : public ::ADKFPNMPIDD {
public:
    ::LLFLBBCHACG MCLLALGABAB; // 0x28
    ::RPG::GameCore::AdventureCharacterController* NGCHOMCMKPI; // 0x40
    ::System::Boolean JNOJDHNPFFC; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::CCBBMJPLKME IGHAHBNLIJA; // 0x4C
    ::UnityEngine::Vector3 PJDCCMFAIIG; // 0x54
    ::UnityEngine::Vector3 JDKBEHDOCFG; // 0x60
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB292D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBGOKLIOCOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBGOKLIOCOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::LLFLBBCHACG, ::CCBBMJPLKME, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCB286F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::LLFLBBCHACG a1, ::CCBBMJPLKME a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBGOKLIOCOJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLFLBBCHACG, ::CCBBMJPLKME, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBGOKLIOCOJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PODJJPBKLDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PODJJPBKLDC { static constexpr ::std::uintptr_t rva = 0xCB28790u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PODJJPBKLDC"; using Fn = Fn_PODJJPBKLDC; };
    ::System::Void PODJJPBKLDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBGOKLIOCOJ_PODJJPBKLDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBGOKLIOCOJ_PODJJPBKLDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PODJJPBKLDC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xCB287E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBGOKLIOCOJ_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBGOKLIOCOJ_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0xCB28F80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBGOKLIOCOJ_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBGOKLIOCOJ_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCB28FE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBGOKLIOCOJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBGOKLIOCOJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LEOHPDFIKHB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LEOHPDFIKHB { static constexpr ::std::uintptr_t rva = 0xCB28A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEOHPDFIKHB"; using Fn = Fn_LEOHPDFIKHB; };
    ::System::Boolean LEOHPDFIKHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBGOKLIOCOJ_LEOHPDFIKHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBGOKLIOCOJ_LEOHPDFIKHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCB28A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBGOKLIOCOJ_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBGOKLIOCOJ_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDFBMHNEKMD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NDFBMHNEKMD { static constexpr ::std::uintptr_t rva = 0xCB28BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDFBMHNEKMD"; using Fn = Fn_NDFBMHNEKMD; };
    ::System::Boolean NDFBMHNEKMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBGOKLIOCOJ_NDFBMHNEKMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBGOKLIOCOJ_NDFBMHNEKMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFOODPPCJIK = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IFOODPPCJIK { static constexpr ::std::uintptr_t rva = 0xCB28E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFOODPPCJIK"; using Fn = Fn_IFOODPPCJIK; };
    ::UnityEngine::Vector3 IFOODPPCJIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBGOKLIOCOJ_IFOODPPCJIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBGOKLIOCOJ_IFOODPPCJIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBGOKLIOCOJ) == 0x70, "NBGOKLIOCOJ size mismatch");
static_assert(offsetof(NBGOKLIOCOJ, MCLLALGABAB) == 0x28, "NBGOKLIOCOJ.MCLLALGABAB offset mismatch");
static_assert(offsetof(NBGOKLIOCOJ, NGCHOMCMKPI) == 0x40, "NBGOKLIOCOJ.NGCHOMCMKPI offset mismatch");
static_assert(offsetof(NBGOKLIOCOJ, JNOJDHNPFFC) == 0x48, "NBGOKLIOCOJ.JNOJDHNPFFC offset mismatch");
static_assert(offsetof(NBGOKLIOCOJ, IGHAHBNLIJA) == 0x4C, "NBGOKLIOCOJ.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(NBGOKLIOCOJ, PJDCCMFAIIG) == 0x54, "NBGOKLIOCOJ.PJDCCMFAIIG offset mismatch");
static_assert(offsetof(NBGOKLIOCOJ, JDKBEHDOCFG) == 0x60, "NBGOKLIOCOJ.JDKBEHDOCFG offset mismatch");
UNITYSDK_DIAG_POP
