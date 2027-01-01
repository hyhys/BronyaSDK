#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DHGNBCEBBKC_CTOR_OFFSET UNITYSDK_OFFSET(0x10398BE0)
#define DHGNBCEBBKC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1039B560)
#define DHGNBCEBBKC_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x10398C30)
#define DHGNBCEBBKC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x10398D30)
#define DHGNBCEBBKC_LFHDKIFOGIF_OFFSET UNITYSDK_OFFSET(0x10398E10)
#define DHGNBCEBBKC_CALPCICDPJM_OFFSET UNITYSDK_OFFSET(0x10399730)
#define DHGNBCEBBKC_AEGMLJMJBDO_OFFSET UNITYSDK_OFFSET(0x103997D0)
#define DHGNBCEBBKC_HGKIDGABIOL_OFFSET UNITYSDK_OFFSET(0x1039A9E0)
#define DHGNBCEBBKC_ICDMGDBDIKF_OFFSET UNITYSDK_OFFSET(0x1039AAE0)
#define DHGNBCEBBKC_IPHBABLIKOE_OFFSET UNITYSDK_OFFSET(0x1039AB30)
#define DHGNBCEBBKC_JANEBKOKCFK_OFFSET UNITYSDK_OFFSET(0x1039A6C0)
#define DHGNBCEBBKC_PBLGDPDJPJM_OFFSET UNITYSDK_OFFSET(0x1039AD40)
#define DHGNBCEBBKC_CIEJFJJDOGL_OFFSET UNITYSDK_OFFSET(0x1039B050)
#define DHGNBCEBBKC_PBIPAGHLINB_OFFSET UNITYSDK_OFFSET(0x1039A930)
#define DHGNBCEBBKC_KPCFJDJFDHL_OFFSET UNITYSDK_OFFSET(0x1039B4C0)

namespace offsets {
struct DHGNBCEBBKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69515u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEHCEEMDNMN = 0x18u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x20u;
    static constexpr ::std::size_t kField_OCNGJADHLDK = 0x28u;
    static constexpr ::std::uint32_t kStatic_KMLJBJFJHKH = 0xCAC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10398BE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1039B560u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0x10398C30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x10398D30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LFHDKIFOGIF = 0x10398E10u;
    static constexpr ::std::uintptr_t kRva_CALPCICDPJM = 0x10399730u;
    static constexpr ::std::uintptr_t kRva_AEGMLJMJBDO = 0x103997D0u;
    static constexpr int kSlot_AEGMLJMJBDO = 10;
    static constexpr ::std::uintptr_t kRva_HGKIDGABIOL = 0x1039A9E0u;
    static constexpr ::std::uintptr_t kRva_ICDMGDBDIKF = 0x1039AAE0u;
    static constexpr ::std::uintptr_t kRva_IPHBABLIKOE = 0x1039AB30u;
    static constexpr ::std::uintptr_t kRva_JANEBKOKCFK = 0x1039A6C0u;
    static constexpr ::std::uintptr_t kRva_PBLGDPDJPJM = 0x1039AD40u;
    static constexpr ::std::uintptr_t kRva_CIEJFJJDOGL = 0x1039B050u;
    static constexpr ::std::uintptr_t kRva_PBIPAGHLINB = 0x1039A930u;
    static constexpr ::std::uintptr_t kRva_KPCFJDJFDHL = 0x1039B4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHGNBCEBBKC_TypeDefinitionIndex = 69515u;
#pragma pack(push, 1)
class DHGNBCEBBKC : public ::RPG::GameCore::GameComponentBase {
public:
    using u_u_c = ::DHGNBCEBBKC__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::DHGNBCEBBKC__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass3_1 = ::DHGNBCEBBKC__u_u_c_u_DisplayClass3_1;
    ::Il2CppList<::JOLAHHGIFHA*>* CEHCEEMDNMN; // 0x18
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x20
    ::System::UInt32 OCNGJADHLDK; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_KMLJBJFJHKH() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(DHGNBCEBBKC_TypeDefinitionIndex, 0xCAC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10398BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1039B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0x10398C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::RPG::GameCore::AdventureCharacterController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x10398D30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LFHDKIFOGIF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LFHDKIFOGIF { static constexpr ::std::uintptr_t rva = 0x10398E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFHDKIFOGIF"; using Fn = Fn_LFHDKIFOGIF; };
    ::System::Void LFHDKIFOGIF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_LFHDKIFOGIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_LFHDKIFOGIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CALPCICDPJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CALPCICDPJM { static constexpr ::std::uintptr_t rva = 0x10399730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CALPCICDPJM"; using Fn = Fn_CALPCICDPJM; };
    ::System::Void CALPCICDPJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_CALPCICDPJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_CALPCICDPJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEGMLJMJBDO = ::System::Boolean (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*);
    struct Hook_AEGMLJMJBDO { static constexpr ::std::uintptr_t rva = 0x103997D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AEGMLJMJBDO"; using Fn = Fn_AEGMLJMJBDO; };
    ::System::Boolean AEGMLJMJBDO(::RPG::GameCore::AdventureCharacterController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_AEGMLJMJBDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_AEGMLJMJBDO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AEGMLJMJBDO(::RPG::GameCore::AdventureCharacterController* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_HGKIDGABIOL = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HGKIDGABIOL { static constexpr ::std::uintptr_t rva = 0x1039A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGKIDGABIOL"; using Fn = Fn_HGKIDGABIOL; };
    ::UnityEngine::Vector3 HGKIDGABIOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_HGKIDGABIOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_HGKIDGABIOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICDMGDBDIKF = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_ICDMGDBDIKF { static constexpr ::std::uintptr_t rva = 0x1039AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICDMGDBDIKF"; using Fn = Fn_ICDMGDBDIKF; };
    ::RPG::GameCore::GameEntity* ICDMGDBDIKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_ICDMGDBDIKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_ICDMGDBDIKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IPHBABLIKOE = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*);
    struct Hook_IPHBABLIKOE { static constexpr ::std::uintptr_t rva = 0x1039AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPHBABLIKOE"; using Fn = Fn_IPHBABLIKOE; };
    ::System::Void IPHBABLIKOE(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_IPHBABLIKOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_IPHBABLIKOE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JANEBKOKCFK = ::JOLAHHGIFHA* (*)(void*, const ::MethodInfo*);
    struct Hook_JANEBKOKCFK { static constexpr ::std::uintptr_t rva = 0x1039A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JANEBKOKCFK"; using Fn = Fn_JANEBKOKCFK; };
    ::JOLAHHGIFHA* JANEBKOKCFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_JANEBKOKCFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JOLAHHGIFHA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_JANEBKOKCFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBLGDPDJPJM = ::JOLAHHGIFHA* (*)(void*, ::JOLAHHGIFHA*, ::JOLAHHGIFHA*, ::System::Single, const ::MethodInfo*);
    struct Hook_PBLGDPDJPJM { static constexpr ::std::uintptr_t rva = 0x1039AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBLGDPDJPJM"; using Fn = Fn_PBLGDPDJPJM; };
    ::JOLAHHGIFHA* PBLGDPDJPJM(::JOLAHHGIFHA* a1, ::JOLAHHGIFHA* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_PBLGDPDJPJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JOLAHHGIFHA* (*)(void*, ::JOLAHHGIFHA*, ::JOLAHHGIFHA*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_PBLGDPDJPJM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CIEJFJJDOGL = ::JOLAHHGIFHA* (*)(void*, ::JOLAHHGIFHA*, ::System::Int64, const ::MethodInfo*);
    struct Hook_CIEJFJJDOGL { static constexpr ::std::uintptr_t rva = 0x1039B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIEJFJJDOGL"; using Fn = Fn_CIEJFJJDOGL; };
    ::JOLAHHGIFHA* CIEJFJJDOGL(::JOLAHHGIFHA* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_CIEJFJJDOGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JOLAHHGIFHA* (*)(void*, ::JOLAHHGIFHA*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_CIEJFJJDOGL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PBIPAGHLINB = ::UnityEngine::Vector3 (*)(void*, ::KDMEFGANLKI*, const ::MethodInfo*);
    struct Hook_PBIPAGHLINB { static constexpr ::std::uintptr_t rva = 0x1039A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBIPAGHLINB"; using Fn = Fn_PBIPAGHLINB; };
    ::UnityEngine::Vector3 PBIPAGHLINB(::KDMEFGANLKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_PBIPAGHLINB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::KDMEFGANLKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_PBIPAGHLINB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPCFJDJFDHL = ::KDMEFGANLKI* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KPCFJDJFDHL { static constexpr ::std::uintptr_t rva = 0x1039B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPCFJDJFDHL"; using Fn = Fn_KPCFJDJFDHL; };
    ::KDMEFGANLKI* KPCFJDJFDHL(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_KPCFJDJFDHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDMEFGANLKI* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_KPCFJDJFDHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHGNBCEBBKC) == 0x30, "DHGNBCEBBKC size mismatch");
static_assert(offsetof(DHGNBCEBBKC, CEHCEEMDNMN) == 0x18, "DHGNBCEBBKC.CEHCEEMDNMN offset mismatch");
static_assert(offsetof(DHGNBCEBBKC, CPIIOIPAAKK) == 0x20, "DHGNBCEBBKC.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(DHGNBCEBBKC, OCNGJADHLDK) == 0x28, "DHGNBCEBBKC.OCNGJADHLDK offset mismatch");
UNITYSDK_DIAG_POP
