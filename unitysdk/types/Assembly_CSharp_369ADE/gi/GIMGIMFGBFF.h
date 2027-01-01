#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define GIMGIMFGBFF_CTOR_OFFSET UNITYSDK_OFFSET(0x174DBD60)
#define GIMGIMFGBFF_KLIOBGEPFEH_OFFSET UNITYSDK_OFFSET(0x174DB030)
#define GIMGIMFGBFF_POPNLPIAOCM_OFFSET UNITYSDK_OFFSET(0x174DB230)
#define GIMGIMFGBFF_CDEGKEKEHID_OFFSET UNITYSDK_OFFSET(0x174DB3D0)
#define GIMGIMFGBFF_NIKMDKFLJCJ_OFFSET UNITYSDK_OFFSET(0x174DB5E0)
#define GIMGIMFGBFF_AEGMLJMJBDO_OFFSET UNITYSDK_OFFSET(0x174DB630)
#define GIMGIMFGBFF_DLBMJPPNNBO_OFFSET UNITYSDK_OFFSET(0x174DB820)
#define GIMGIMFGBFF_LGNEMOJDJEG_OFFSET UNITYSDK_OFFSET(0x174DB990)
#define GIMGIMFGBFF_NDEIEKBGGOK_OFFSET UNITYSDK_OFFSET(0x174DB680)
#define GIMGIMFGBFF_CHBEGMHKJKP_OFFSET UNITYSDK_OFFSET(0x174DB280)
#define GIMGIMFGBFF_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x174DBCF0)
#define GIMGIMFGBFF_MDOGEMECGBL_OFFSET UNITYSDK_OFFSET(0x174DB110)

namespace offsets {
struct GIMGIMFGBFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73043u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJFPEKPDKIH = 0x18u;
    static constexpr ::std::size_t kField_CBKDGAFDBHH = 0x20u;
    static constexpr ::std::size_t kField_HBKILGFLPOI = 0x30u;
    static constexpr ::std::size_t kField_HDNOODAJMHE = 0x3Cu;
    static constexpr ::std::size_t kField_EGHJFEPGLDF = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174DBD60u;
    static constexpr ::std::uintptr_t kRva_KLIOBGEPFEH = 0x174DB030u;
    static constexpr ::std::uintptr_t kRva_POPNLPIAOCM = 0x174DB230u;
    static constexpr ::std::uintptr_t kRva_CDEGKEKEHID = 0x174DB3D0u;
    static constexpr ::std::uintptr_t kRva_NIKMDKFLJCJ = 0x174DB5E0u;
    static constexpr ::std::uintptr_t kRva_AEGMLJMJBDO = 0x174DB630u;
    static constexpr ::std::uintptr_t kRva_DLBMJPPNNBO = 0x174DB820u;
    static constexpr ::std::uintptr_t kRva_LGNEMOJDJEG = 0x174DB990u;
    static constexpr ::std::uintptr_t kRva_NDEIEKBGGOK = 0x174DB680u;
    static constexpr ::std::uintptr_t kRva_CHBEGMHKJKP = 0x174DB280u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0x174DBCF0u;
    static constexpr ::std::uintptr_t kRva_MDOGEMECGBL = 0x174DB110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIMGIMFGBFF_TypeDefinitionIndex = 73043u;
#pragma pack(push, 1)
class GIMGIMFGBFF : public ::RPG::Client::BehaviorBase {
public:
    ::Il2CppList<::RPG::GameCore::GameEntity*>* PJFPEKPDKIH; // 0x18
    ::UnityEngine::Quaternion CBKDGAFDBHH; // 0x20
    ::RPG::MVector3 HBKILGFLPOI; // 0x30
    ::UnityEngine::Quaternion HDNOODAJMHE; // 0x3C
    ::RPG::MVector3 EGHJFEPGLDF; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174DBD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMGIMFGBFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMGIMFGBFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLIOBGEPFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIOBGEPFEH { static constexpr ::std::uintptr_t rva = 0x174DB030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIOBGEPFEH"; using Fn = Fn_KLIOBGEPFEH; };
    ::System::Void KLIOBGEPFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMGIMFGBFF_KLIOBGEPFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMGIMFGBFF_KLIOBGEPFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POPNLPIAOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POPNLPIAOCM { static constexpr ::std::uintptr_t rva = 0x174DB230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPNLPIAOCM"; using Fn = Fn_POPNLPIAOCM; };
    ::System::Void POPNLPIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMGIMFGBFF_POPNLPIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMGIMFGBFF_POPNLPIAOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDEGKEKEHID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CDEGKEKEHID { static constexpr ::std::uintptr_t rva = 0x174DB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDEGKEKEHID"; using Fn = Fn_CDEGKEKEHID; };
    ::System::Void CDEGKEKEHID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMGIMFGBFF_CDEGKEKEHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMGIMFGBFF_CDEGKEKEHID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIKMDKFLJCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIKMDKFLJCJ { static constexpr ::std::uintptr_t rva = 0x174DB5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIKMDKFLJCJ"; using Fn = Fn_NIKMDKFLJCJ; };
    ::System::Void NIKMDKFLJCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMGIMFGBFF_NIKMDKFLJCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMGIMFGBFF_NIKMDKFLJCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEGMLJMJBDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEGMLJMJBDO { static constexpr ::std::uintptr_t rva = 0x174DB630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEGMLJMJBDO"; using Fn = Fn_AEGMLJMJBDO; };
    ::System::Void AEGMLJMJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMGIMFGBFF_AEGMLJMJBDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMGIMFGBFF_AEGMLJMJBDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLBMJPPNNBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLBMJPPNNBO { static constexpr ::std::uintptr_t rva = 0x174DB820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLBMJPPNNBO"; using Fn = Fn_DLBMJPPNNBO; };
    ::System::Void DLBMJPPNNBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMGIMFGBFF_DLBMJPPNNBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMGIMFGBFF_DLBMJPPNNBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGNEMOJDJEG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LGNEMOJDJEG { static constexpr ::std::uintptr_t rva = 0x174DB990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGNEMOJDJEG"; using Fn = Fn_LGNEMOJDJEG; };
    ::System::Void LGNEMOJDJEG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMGIMFGBFF_LGNEMOJDJEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMGIMFGBFF_LGNEMOJDJEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDEIEKBGGOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDEIEKBGGOK { static constexpr ::std::uintptr_t rva = 0x174DB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDEIEKBGGOK"; using Fn = Fn_NDEIEKBGGOK; };
    ::System::Void NDEIEKBGGOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMGIMFGBFF_NDEIEKBGGOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMGIMFGBFF_NDEIEKBGGOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHBEGMHKJKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHBEGMHKJKP { static constexpr ::std::uintptr_t rva = 0x174DB280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHBEGMHKJKP"; using Fn = Fn_CHBEGMHKJKP; };
    ::System::Void CHBEGMHKJKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMGIMFGBFF_CHBEGMHKJKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMGIMFGBFF_CHBEGMHKJKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginEntityFollowEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0x174DBCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginEntityFollowEffect* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMGIMFGBFF_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginEntityFollowEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMGIMFGBFF_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDOGEMECGBL = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_MDOGEMECGBL { static constexpr ::std::uintptr_t rva = 0x174DB110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDOGEMECGBL"; using Fn = Fn_MDOGEMECGBL; };
    ::UnityEngine::Transform* MDOGEMECGBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMGIMFGBFF_MDOGEMECGBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMGIMFGBFF_MDOGEMECGBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIMGIMFGBFF) == 0x58, "GIMGIMFGBFF size mismatch");
static_assert(offsetof(GIMGIMFGBFF, PJFPEKPDKIH) == 0x18, "GIMGIMFGBFF.PJFPEKPDKIH offset mismatch");
static_assert(offsetof(GIMGIMFGBFF, CBKDGAFDBHH) == 0x20, "GIMGIMFGBFF.CBKDGAFDBHH offset mismatch");
static_assert(offsetof(GIMGIMFGBFF, HBKILGFLPOI) == 0x30, "GIMGIMFGBFF.HBKILGFLPOI offset mismatch");
static_assert(offsetof(GIMGIMFGBFF, HDNOODAJMHE) == 0x3C, "GIMGIMFGBFF.HDNOODAJMHE offset mismatch");
static_assert(offsetof(GIMGIMFGBFF, EGHJFEPGLDF) == 0x4C, "GIMGIMFGBFF.EGHJFEPGLDF offset mismatch");
UNITYSDK_DIAG_POP
