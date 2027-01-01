#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define KFIKLIHGCCO_ELBGPENKEJB_DAHCKIHFAFL_OFFSET UNITYSDK_OFFSET(0x1AEB0)
#define KFIKLIHGCCO_ELBGPENKEJB_IHBFCMKFGON_OFFSET UNITYSDK_OFFSET(0x1AF20)
#define KFIKLIHGCCO_ELBGPENKEJB_FJJCLCOKDKP_OFFSET UNITYSDK_OFFSET(0x1AF50)
#define KFIKLIHGCCO_ELBGPENKEJB_KBLDFNJMNCI_OFFSET UNITYSDK_OFFSET(0x1AF80)
#define KFIKLIHGCCO_ELBGPENKEJB_IHDFKKBDPNA_OFFSET UNITYSDK_OFFSET(0x1AFB0)
#define KFIKLIHGCCO_ELBGPENKEJB_HAOJNJJGBBH_OFFSET UNITYSDK_OFFSET(0x1AFC0)
#define KFIKLIHGCCO_ELBGPENKEJB_GDFIJIJDBIP_OFFSET UNITYSDK_OFFSET(0x1B050)

namespace offsets {
struct KFIKLIHGCCO__ELBGPENKEJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53946u;
    static constexpr ::std::size_t kSize = 0x44u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CILPFMCNEFL = 0x0u;
    static constexpr ::std::size_t kField_OOEJKOLLFMO = 0xCu;
    static constexpr ::std::size_t kField_DNBJEHOLGNJ = 0x18u;
    static constexpr ::std::size_t kField_JGPPFGLOMKJ = 0x24u;
    static constexpr ::std::size_t kField_ILJDLCLJEOE = 0x30u;
    static constexpr ::std::size_t kField_FFGNMAMDCJG = 0x34u;
    static constexpr ::std::size_t kField_DLFDHNFNBDH = 0x38u;
    static constexpr ::std::size_t kField_EOCAIMKBCBN = 0x3Cu;
    static constexpr ::std::size_t kField_OOECFAKCPIL = 0x40u;
    static constexpr ::std::uintptr_t kRva_DAHCKIHFAFL = 0x1AEB0u;
    static constexpr ::std::uintptr_t kRva_IHBFCMKFGON = 0x1AF20u;
    static constexpr ::std::uintptr_t kRva_FJJCLCOKDKP = 0x1AF50u;
    static constexpr ::std::uintptr_t kRva_KBLDFNJMNCI = 0x1AF80u;
    static constexpr ::std::uintptr_t kRva_IHDFKKBDPNA = 0x1AFB0u;
    static constexpr ::std::uintptr_t kRva_HAOJNJJGBBH = 0x1AFC0u;
    static constexpr ::std::uintptr_t kRva_GDFIJIJDBIP = 0x1B050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFIKLIHGCCO__ELBGPENKEJB_TypeDefinitionIndex = 53946u;
#pragma pack(push, 1)
struct KFIKLIHGCCO__ELBGPENKEJB {
    ::UnityEngine::Vector3 CILPFMCNEFL; // 0x0
    ::UnityEngine::Vector3 OOEJKOLLFMO; // 0xC
    ::UnityEngine::Vector3 DNBJEHOLGNJ; // 0x18
    ::UnityEngine::Vector3 JGPPFGLOMKJ; // 0x24
    ::System::Int32 ILJDLCLJEOE; // 0x30
    ::System::Int32 FFGNMAMDCJG; // 0x34
    ::System::Int32 DLFDHNFNBDH; // 0x38
    ::System::Single EOCAIMKBCBN; // 0x3C
    ::System::Int32 OOECFAKCPIL; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DAHCKIHFAFL = ::UnityEngine::Vector3Int (*)(void*, const ::MethodInfo*);
    struct Hook_DAHCKIHFAFL { static constexpr ::std::uintptr_t rva = 0x1AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAHCKIHFAFL"; using Fn = Fn_DAHCKIHFAFL; };
    ::UnityEngine::Vector3Int DAHCKIHFAFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFIKLIHGCCO_ELBGPENKEJB_DAHCKIHFAFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFIKLIHGCCO_ELBGPENKEJB_DAHCKIHFAFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHBFCMKFGON = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_IHBFCMKFGON { static constexpr ::std::uintptr_t rva = 0x1AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHBFCMKFGON"; using Fn = Fn_IHBFCMKFGON; };
    ::UnityEngine::Vector3 IHBFCMKFGON(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFIKLIHGCCO_ELBGPENKEJB_IHBFCMKFGON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFIKLIHGCCO_ELBGPENKEJB_IHBFCMKFGON_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FJJCLCOKDKP = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FJJCLCOKDKP { static constexpr ::std::uintptr_t rva = 0x1AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJJCLCOKDKP"; using Fn = Fn_FJJCLCOKDKP; };
    ::UnityEngine::Vector3 FJJCLCOKDKP(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFIKLIHGCCO_ELBGPENKEJB_FJJCLCOKDKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFIKLIHGCCO_ELBGPENKEJB_FJJCLCOKDKP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KBLDFNJMNCI = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KBLDFNJMNCI { static constexpr ::std::uintptr_t rva = 0x1AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBLDFNJMNCI"; using Fn = Fn_KBLDFNJMNCI; };
    ::UnityEngine::Vector3 KBLDFNJMNCI(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFIKLIHGCCO_ELBGPENKEJB_KBLDFNJMNCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFIKLIHGCCO_ELBGPENKEJB_KBLDFNJMNCI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IHDFKKBDPNA = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IHDFKKBDPNA { static constexpr ::std::uintptr_t rva = 0x1AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHDFKKBDPNA"; using Fn = Fn_IHDFKKBDPNA; };
    ::Il2CppArray<::UnityEngine::Vector3>* IHDFKKBDPNA(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFIKLIHGCCO_ELBGPENKEJB_IHDFKKBDPNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFIKLIHGCCO_ELBGPENKEJB_IHDFKKBDPNA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HAOJNJJGBBH = ::System::Int32 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HAOJNJJGBBH { static constexpr ::std::uintptr_t rva = 0x1AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAOJNJJGBBH"; using Fn = Fn_HAOJNJJGBBH; };
    ::System::Int32 HAOJNJJGBBH(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFIKLIHGCCO_ELBGPENKEJB_HAOJNJJGBBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFIKLIHGCCO_ELBGPENKEJB_HAOJNJJGBBH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GDFIJIJDBIP = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook_GDFIJIJDBIP { static constexpr ::std::uintptr_t rva = 0x1B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDFIJIJDBIP"; using Fn = Fn_GDFIJIJDBIP; };
    ::UnityEngine::Vector3 GDFIJIJDBIP(::UnityEngine::Vector3Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFIKLIHGCCO_ELBGPENKEJB_GDFIJIJDBIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFIKLIHGCCO_ELBGPENKEJB_GDFIJIJDBIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFIKLIHGCCO__ELBGPENKEJB) == 0x44, "KFIKLIHGCCO__ELBGPENKEJB size mismatch");
static_assert(offsetof(KFIKLIHGCCO__ELBGPENKEJB, CILPFMCNEFL) == 0x0, "KFIKLIHGCCO__ELBGPENKEJB.CILPFMCNEFL offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__ELBGPENKEJB, OOEJKOLLFMO) == 0xC, "KFIKLIHGCCO__ELBGPENKEJB.OOEJKOLLFMO offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__ELBGPENKEJB, DNBJEHOLGNJ) == 0x18, "KFIKLIHGCCO__ELBGPENKEJB.DNBJEHOLGNJ offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__ELBGPENKEJB, JGPPFGLOMKJ) == 0x24, "KFIKLIHGCCO__ELBGPENKEJB.JGPPFGLOMKJ offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__ELBGPENKEJB, ILJDLCLJEOE) == 0x30, "KFIKLIHGCCO__ELBGPENKEJB.ILJDLCLJEOE offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__ELBGPENKEJB, FFGNMAMDCJG) == 0x34, "KFIKLIHGCCO__ELBGPENKEJB.FFGNMAMDCJG offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__ELBGPENKEJB, DLFDHNFNBDH) == 0x38, "KFIKLIHGCCO__ELBGPENKEJB.DLFDHNFNBDH offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__ELBGPENKEJB, EOCAIMKBCBN) == 0x3C, "KFIKLIHGCCO__ELBGPENKEJB.EOCAIMKBCBN offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__ELBGPENKEJB, OOECFAKCPIL) == 0x40, "KFIKLIHGCCO__ELBGPENKEJB.OOECFAKCPIL offset mismatch");
UNITYSDK_DIAG_POP
