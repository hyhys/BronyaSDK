#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ci/CinemachineDialogueShot__CMIGIEGHMFH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ci/CinemachineDialogueShot__GKNCLALBPAF.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ci/CinemachineDialogueShot__LEKEBCOJDEK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ci/CinemachineShotBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DialogueShotSettings.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vi/ViewSide.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEDIALOGUESHOT_CTOR_OFFSET UNITYSDK_OFFSET(0xF31D650)
#define CINEMACHINE_CINEMACHINEDIALOGUESHOT_JHJPNPMIKIG_OFFSET UNITYSDK_OFFSET(0xF31B8A0)
#define CINEMACHINE_CINEMACHINEDIALOGUESHOT_OADLJDDANAL_OFFSET UNITYSDK_OFFSET(0xF31B8F0)
#define CINEMACHINE_CINEMACHINEDIALOGUESHOT_BCFDOCAKINC_OFFSET UNITYSDK_OFFSET(0xF31B940)
#define CINEMACHINE_CINEMACHINEDIALOGUESHOT_DKKGKOAPIOK_OFFSET UNITYSDK_OFFSET(0xF31B990)
#define CINEMACHINE_CINEMACHINEDIALOGUESHOT_HJICMGGGDOP_OFFSET UNITYSDK_OFFSET(0xF31B9E0)
#define CINEMACHINE_CINEMACHINEDIALOGUESHOT_HMHMKAJLNFB_OFFSET UNITYSDK_OFFSET(0xF31BA30)
#define CINEMACHINE_CINEMACHINEDIALOGUESHOT_GLPIMPMAMAJ_OFFSET UNITYSDK_OFFSET(0xF31BA80)
#define CINEMACHINE_CINEMACHINEDIALOGUESHOT_HKGANPKAMBM_OFFSET UNITYSDK_OFFSET(0xF31BBB0)
#define CINEMACHINE_CINEMACHINEDIALOGUESHOT_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xF31BCE0)
#define CINEMACHINE_CINEMACHINEDIALOGUESHOT_LCMAHACIANG_OFFSET UNITYSDK_OFFSET(0xF31BE80)
#define CINEMACHINE_CINEMACHINEDIALOGUESHOT_IOGHPJEPEMJ_OFFSET UNITYSDK_OFFSET(0xF31C080)
#define CINEMACHINE_CINEMACHINEDIALOGUESHOT_FEFFAHPKCKE_OFFSET UNITYSDK_OFFSET(0xF31C2C0)
#define CINEMACHINE_CINEMACHINEDIALOGUESHOT_CAGFBNABHDN_OFFSET UNITYSDK_OFFSET(0xF31C7F0)
#define CINEMACHINE_CINEMACHINEDIALOGUESHOT_GBKFGJDJAEA_OFFSET UNITYSDK_OFFSET(0xF31CAD0)
#define CINEMACHINE_CINEMACHINEDIALOGUESHOT_GFJOJMBPGCO_OFFSET UNITYSDK_OFFSET(0xF31CD70)
#define CINEMACHINE_CINEMACHINEDIALOGUESHOT_BCDABILHBEH_OFFSET UNITYSDK_OFFSET(0xF31D580)

namespace Cinemachine {
namespace offsets {
struct CinemachineDialogueShot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51572u;
    static constexpr ::std::size_t kSize = 0x1F0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ViewSide = 0x138u;
    static constexpr ::std::size_t kField_Shot = 0x140u;
    static constexpr ::std::size_t kField_GOLBIHGHCDK = 0x160u;
    static constexpr ::std::size_t kField_OMFGHOGILOM = 0x180u;
    static constexpr ::std::size_t kField_IEFPHKOFCMK = 0x1A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF31D650u;
    static constexpr ::std::uintptr_t kRva_JHJPNPMIKIG = 0xF31B8A0u;
    static constexpr ::std::uintptr_t kRva_OADLJDDANAL = 0xF31B8F0u;
    static constexpr ::std::uintptr_t kRva_BCFDOCAKINC = 0xF31B940u;
    static constexpr ::std::uintptr_t kRva_DKKGKOAPIOK = 0xF31B990u;
    static constexpr ::std::uintptr_t kRva_HJICMGGGDOP = 0xF31B9E0u;
    static constexpr ::std::uintptr_t kRva_HMHMKAJLNFB = 0xF31BA30u;
    static constexpr ::std::uintptr_t kRva_GLPIMPMAMAJ = 0xF31BA80u;
    static constexpr ::std::uintptr_t kRva_HKGANPKAMBM = 0xF31BBB0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xF31BCE0u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_LCMAHACIANG = 0xF31BE80u;
    static constexpr int kSlot_LCMAHACIANG = 14;
    static constexpr ::std::uintptr_t kRva_IOGHPJEPEMJ = 0xF31C080u;
    static constexpr ::std::uintptr_t kRva_FEFFAHPKCKE = 0xF31C2C0u;
    static constexpr ::std::uintptr_t kRva_CAGFBNABHDN = 0xF31C7F0u;
    static constexpr ::std::uintptr_t kRva_GBKFGJDJAEA = 0xF31CAD0u;
    static constexpr ::std::uintptr_t kRva_GFJOJMBPGCO = 0xF31CD70u;
    static constexpr ::std::uintptr_t kRva_BCDABILHBEH = 0xF31D580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineDialogueShot_TypeDefinitionIndex = 51572u;
#pragma pack(push, 1)
class CinemachineDialogueShot : public ::Cinemachine::CinemachineShotBase {
public:
    using LEKEBCOJDEK = ::Cinemachine::CinemachineDialogueShot__LEKEBCOJDEK;
    using GKNCLALBPAF = ::Cinemachine::CinemachineDialogueShot__GKNCLALBPAF;
    using CMIGIEGHMFH = ::Cinemachine::CinemachineDialogueShot__CMIGIEGHMFH;
    ::Cinemachine::ViewSide ViewSide; // 0x138
    ::std::uint8_t _pad_0x13C[0x4];
    ::Cinemachine::DialogueShotSettings Shot; // 0x140
    ::Cinemachine::CinemachineDialogueShot__LEKEBCOJDEK GOLBIHGHCDK; // 0x160
    ::Cinemachine::CinemachineDialogueShot__GKNCLALBPAF OMFGHOGILOM; // 0x180
    ::Cinemachine::CinemachineDialogueShot__CMIGIEGHMFH IEFPHKOFCMK; // 0x1A0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF31D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDIALOGUESHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDIALOGUESHOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHJPNPMIKIG = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_JHJPNPMIKIG { static constexpr ::std::uintptr_t rva = 0xF31B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHJPNPMIKIG"; using Fn = Fn_JHJPNPMIKIG; };
    ::System::Double JHJPNPMIKIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDIALOGUESHOT_JHJPNPMIKIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDIALOGUESHOT_JHJPNPMIKIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OADLJDDANAL = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_OADLJDDANAL { static constexpr ::std::uintptr_t rva = 0xF31B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OADLJDDANAL"; using Fn = Fn_OADLJDDANAL; };
    ::System::Double OADLJDDANAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDIALOGUESHOT_OADLJDDANAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDIALOGUESHOT_OADLJDDANAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCFDOCAKINC = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_BCFDOCAKINC { static constexpr ::std::uintptr_t rva = 0xF31B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCFDOCAKINC"; using Fn = Fn_BCFDOCAKINC; };
    ::System::Double BCFDOCAKINC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDIALOGUESHOT_BCFDOCAKINC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDIALOGUESHOT_BCFDOCAKINC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKKGKOAPIOK = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_DKKGKOAPIOK { static constexpr ::std::uintptr_t rva = 0xF31B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKGKOAPIOK"; using Fn = Fn_DKKGKOAPIOK; };
    ::System::Double DKKGKOAPIOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDIALOGUESHOT_DKKGKOAPIOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDIALOGUESHOT_DKKGKOAPIOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJICMGGGDOP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HJICMGGGDOP { static constexpr ::std::uintptr_t rva = 0xF31B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJICMGGGDOP"; using Fn = Fn_HJICMGGGDOP; };
    ::System::Single HJICMGGGDOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDIALOGUESHOT_HJICMGGGDOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDIALOGUESHOT_HJICMGGGDOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMHMKAJLNFB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HMHMKAJLNFB { static constexpr ::std::uintptr_t rva = 0xF31BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMHMKAJLNFB"; using Fn = Fn_HMHMKAJLNFB; };
    ::System::Int32 HMHMKAJLNFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDIALOGUESHOT_HMHMKAJLNFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDIALOGUESHOT_HMHMKAJLNFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLPIMPMAMAJ = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GLPIMPMAMAJ { static constexpr ::std::uintptr_t rva = 0xF31BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLPIMPMAMAJ"; using Fn = Fn_GLPIMPMAMAJ; };
    ::UnityEngine::Vector3 GLPIMPMAMAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDIALOGUESHOT_GLPIMPMAMAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDIALOGUESHOT_GLPIMPMAMAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKGANPKAMBM = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HKGANPKAMBM { static constexpr ::std::uintptr_t rva = 0xF31BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKGANPKAMBM"; using Fn = Fn_HKGANPKAMBM; };
    ::UnityEngine::Vector3 HKGANPKAMBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDIALOGUESHOT_HKGANPKAMBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDIALOGUESHOT_HKGANPKAMBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xF31BCE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDIALOGUESHOT_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDIALOGUESHOT_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LCMAHACIANG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LCMAHACIANG { static constexpr ::std::uintptr_t rva = 0xF31BE80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LCMAHACIANG"; using Fn = Fn_LCMAHACIANG; };
    ::System::Boolean LCMAHACIANG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDIALOGUESHOT_LCMAHACIANG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDIALOGUESHOT_LCMAHACIANG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LCMAHACIANG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_IOGHPJEPEMJ = ::Cinemachine::CinemachineDialogueShot__LEKEBCOJDEK (*)(void*, const ::MethodInfo*);
    struct Hook_IOGHPJEPEMJ { static constexpr ::std::uintptr_t rva = 0xF31C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOGHPJEPEMJ"; using Fn = Fn_IOGHPJEPEMJ; };
    ::Cinemachine::CinemachineDialogueShot__LEKEBCOJDEK IOGHPJEPEMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDIALOGUESHOT_IOGHPJEPEMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineDialogueShot__LEKEBCOJDEK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDIALOGUESHOT_IOGHPJEPEMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FEFFAHPKCKE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FEFFAHPKCKE { static constexpr ::std::uintptr_t rva = 0xF31C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEFFAHPKCKE"; using Fn = Fn_FEFFAHPKCKE; };
    ::System::Boolean FEFFAHPKCKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDIALOGUESHOT_FEFFAHPKCKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDIALOGUESHOT_FEFFAHPKCKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CAGFBNABHDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CAGFBNABHDN { static constexpr ::std::uintptr_t rva = 0xF31C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAGFBNABHDN"; using Fn = Fn_CAGFBNABHDN; };
    ::System::Void CAGFBNABHDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDIALOGUESHOT_CAGFBNABHDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDIALOGUESHOT_CAGFBNABHDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBKFGJDJAEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBKFGJDJAEA { static constexpr ::std::uintptr_t rva = 0xF31CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBKFGJDJAEA"; using Fn = Fn_GBKFGJDJAEA; };
    ::System::Void GBKFGJDJAEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDIALOGUESHOT_GBKFGJDJAEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDIALOGUESHOT_GBKFGJDJAEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFJOJMBPGCO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GFJOJMBPGCO { static constexpr ::std::uintptr_t rva = 0xF31CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFJOJMBPGCO"; using Fn = Fn_GFJOJMBPGCO; };
    ::System::Void GFJOJMBPGCO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDIALOGUESHOT_GFJOJMBPGCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDIALOGUESHOT_GFJOJMBPGCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCDABILHBEH = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BCDABILHBEH { static constexpr ::std::uintptr_t rva = 0xF31D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCDABILHBEH"; using Fn = Fn_BCDABILHBEH; };
    ::System::Boolean BCDABILHBEH(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDIALOGUESHOT_BCDABILHBEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDIALOGUESHOT_BCDABILHBEH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineDialogueShot) == 0x1F0, "CinemachineDialogueShot size mismatch");
static_assert(offsetof(CinemachineDialogueShot, ViewSide) == 0x138, "CinemachineDialogueShot.ViewSide offset mismatch");
static_assert(offsetof(CinemachineDialogueShot, Shot) == 0x140, "CinemachineDialogueShot.Shot offset mismatch");
static_assert(offsetof(CinemachineDialogueShot, GOLBIHGHCDK) == 0x160, "CinemachineDialogueShot.GOLBIHGHCDK offset mismatch");
static_assert(offsetof(CinemachineDialogueShot, OMFGHOGILOM) == 0x180, "CinemachineDialogueShot.OMFGHOGILOM offset mismatch");
static_assert(offsetof(CinemachineDialogueShot, IEFPHKOFCMK) == 0x1A0, "CinemachineDialogueShot.IEFPHKOFCMK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
