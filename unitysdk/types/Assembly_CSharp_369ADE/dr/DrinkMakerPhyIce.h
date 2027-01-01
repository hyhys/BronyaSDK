#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DRINKMAKERPHYICE_CTOR_OFFSET UNITYSDK_OFFSET(0x144FA0B0)
#define DRINKMAKERPHYICE_START_OFFSET UNITYSDK_OFFSET(0x144F8A60)
#define DRINKMAKERPHYICE_HIEOHDKHKBC_OFFSET UNITYSDK_OFFSET(0x144F8BF0)
#define DRINKMAKERPHYICE_KEHBMHFOHMN_OFFSET UNITYSDK_OFFSET(0x144F8CE0)
#define DRINKMAKERPHYICE_JLNEPEMKFHH_OFFSET UNITYSDK_OFFSET(0x144F8EC0)
#define DRINKMAKERPHYICE_HDLIBLPGBIG_OFFSET UNITYSDK_OFFSET(0x144F9390)
#define DRINKMAKERPHYICE_NLPLFJFKCPL_OFFSET UNITYSDK_OFFSET(0x144F96C0)
#define DRINKMAKERPHYICE_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x144F9820)
#define DRINKMAKERPHYICE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x144F9930)

namespace offsets {
struct DrinkMakerPhyIce_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49062u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEHJMGGDCBK = 0x18u;
    static constexpr ::std::size_t kField_CDFFODPBKCC = 0x20u;
    static constexpr ::std::size_t kField_IKDOFKHFNNH = 0x28u;
    static constexpr ::std::size_t kField_JAMFIIAGONP = 0x2Cu;
    static constexpr ::std::size_t kField_EJDHAEPMICP = 0x30u;
    static constexpr ::std::size_t kField_JMNGMGDGKEH = 0x3Cu;
    static constexpr ::std::size_t kField_IPLPDEKFMOJ = 0x48u;
    static constexpr ::std::size_t kField_BLOFEIMBLBG = 0x54u;
    static constexpr ::std::size_t kField_KJGNPEDFOLD = 0x60u;
    static constexpr ::std::size_t kField_Drink = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144FA0B0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x144F8A60u;
    static constexpr ::std::uintptr_t kRva_HIEOHDKHKBC = 0x144F8BF0u;
    static constexpr ::std::uintptr_t kRva_KEHBMHFOHMN = 0x144F8CE0u;
    static constexpr ::std::uintptr_t kRva_JLNEPEMKFHH = 0x144F8EC0u;
    static constexpr ::std::uintptr_t kRva_HDLIBLPGBIG = 0x144F9390u;
    static constexpr ::std::uintptr_t kRva_NLPLFJFKCPL = 0x144F96C0u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0x144F9820u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0x144F9930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerPhyIce_TypeDefinitionIndex = 49062u;
#pragma pack(push, 1)
class DrinkMakerPhyIce : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Rigidbody* DEHJMGGDCBK; // 0x18
    ::UnityEngine::BoxCollider* CDFFODPBKCC; // 0x20
    ::System::Single IKDOFKHFNNH; // 0x28
    ::System::Single JAMFIIAGONP; // 0x2C
    ::UnityEngine::Vector3 EJDHAEPMICP; // 0x30
    ::UnityEngine::Vector3 JMNGMGDGKEH; // 0x3C
    ::UnityEngine::Vector3 IPLPDEKFMOJ; // 0x48
    ::UnityEngine::Vector3 BLOFEIMBLBG; // 0x54
    ::UnityEngine::Vector3 KJGNPEDFOLD; // 0x60
    ::std::uint8_t _pad_0x6C[0x4];
    ::RPG::GameCore::DrinkMakerDrinkState* Drink; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144FA0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DRINKMAKERPHYICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DRINKMAKERPHYICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x144F8A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DRINKMAKERPHYICE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DRINKMAKERPHYICE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIEOHDKHKBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HIEOHDKHKBC { static constexpr ::std::uintptr_t rva = 0x144F8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIEOHDKHKBC"; using Fn = Fn_HIEOHDKHKBC; };
    ::System::Void HIEOHDKHKBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DRINKMAKERPHYICE_HIEOHDKHKBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DRINKMAKERPHYICE_HIEOHDKHKBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEHBMHFOHMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEHBMHFOHMN { static constexpr ::std::uintptr_t rva = 0x144F8CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEHBMHFOHMN"; using Fn = Fn_KEHBMHFOHMN; };
    ::System::Void KEHBMHFOHMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DRINKMAKERPHYICE_KEHBMHFOHMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DRINKMAKERPHYICE_KEHBMHFOHMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLNEPEMKFHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLNEPEMKFHH { static constexpr ::std::uintptr_t rva = 0x144F8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLNEPEMKFHH"; using Fn = Fn_JLNEPEMKFHH; };
    ::System::Void JLNEPEMKFHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DRINKMAKERPHYICE_JLNEPEMKFHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DRINKMAKERPHYICE_JLNEPEMKFHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDLIBLPGBIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDLIBLPGBIG { static constexpr ::std::uintptr_t rva = 0x144F9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDLIBLPGBIG"; using Fn = Fn_HDLIBLPGBIG; };
    ::System::Void HDLIBLPGBIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DRINKMAKERPHYICE_HDLIBLPGBIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DRINKMAKERPHYICE_HDLIBLPGBIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLPLFJFKCPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLPLFJFKCPL { static constexpr ::std::uintptr_t rva = 0x144F96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLPLFJFKCPL"; using Fn = Fn_NLPLFJFKCPL; };
    ::System::Void NLPLFJFKCPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DRINKMAKERPHYICE_NLPLFJFKCPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DRINKMAKERPHYICE_NLPLFJFKCPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0x144F9820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DRINKMAKERPHYICE_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DRINKMAKERPHYICE_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0x144F9930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DRINKMAKERPHYICE_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DRINKMAKERPHYICE_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerPhyIce) == 0x78, "DrinkMakerPhyIce size mismatch");
static_assert(offsetof(DrinkMakerPhyIce, DEHJMGGDCBK) == 0x18, "DrinkMakerPhyIce.DEHJMGGDCBK offset mismatch");
static_assert(offsetof(DrinkMakerPhyIce, CDFFODPBKCC) == 0x20, "DrinkMakerPhyIce.CDFFODPBKCC offset mismatch");
static_assert(offsetof(DrinkMakerPhyIce, IKDOFKHFNNH) == 0x28, "DrinkMakerPhyIce.IKDOFKHFNNH offset mismatch");
static_assert(offsetof(DrinkMakerPhyIce, JAMFIIAGONP) == 0x2C, "DrinkMakerPhyIce.JAMFIIAGONP offset mismatch");
static_assert(offsetof(DrinkMakerPhyIce, EJDHAEPMICP) == 0x30, "DrinkMakerPhyIce.EJDHAEPMICP offset mismatch");
static_assert(offsetof(DrinkMakerPhyIce, JMNGMGDGKEH) == 0x3C, "DrinkMakerPhyIce.JMNGMGDGKEH offset mismatch");
static_assert(offsetof(DrinkMakerPhyIce, IPLPDEKFMOJ) == 0x48, "DrinkMakerPhyIce.IPLPDEKFMOJ offset mismatch");
static_assert(offsetof(DrinkMakerPhyIce, BLOFEIMBLBG) == 0x54, "DrinkMakerPhyIce.BLOFEIMBLBG offset mismatch");
static_assert(offsetof(DrinkMakerPhyIce, KJGNPEDFOLD) == 0x60, "DrinkMakerPhyIce.KJGNPEDFOLD offset mismatch");
static_assert(offsetof(DrinkMakerPhyIce, Drink) == 0x70, "DrinkMakerPhyIce.Drink offset mismatch");
UNITYSDK_DIAG_POP
