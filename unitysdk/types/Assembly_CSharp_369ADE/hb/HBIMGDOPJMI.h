#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define HBIMGDOPJMI_CTOR_OFFSET UNITYSDK_OFFSET(0x17669040)
#define HBIMGDOPJMI_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0x17669090)
#define HBIMGDOPJMI_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0x176690E0)
#define HBIMGDOPJMI_MFPBLPMLJGB_OFFSET UNITYSDK_OFFSET(0x17669130)
#define HBIMGDOPJMI_DOEOJKHPDOP_OFFSET UNITYSDK_OFFSET(0x176691A0)
#define HBIMGDOPJMI_PPFIFCMFDLE_OFFSET UNITYSDK_OFFSET(0x17669220)
#define HBIMGDOPJMI_GET_DAMAGECONST_OFFSET UNITYSDK_OFFSET(0x17669290)
#define HBIMGDOPJMI_SET_DAMAGECONST_OFFSET UNITYSDK_OFFSET(0x176692A0)

namespace offsets {
struct HBIMGDOPJMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56400u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x10u;
    static constexpr ::std::size_t kField_m_DamageConst_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_PDIDAFEHOND = 0x20u;
    static constexpr ::std::size_t kField_ABINBKACLJK = 0x28u;
    static constexpr ::std::size_t kField_DPACLNJMILC = 0x30u;
    static constexpr ::std::size_t kField_ENJPLJGNMPL = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17669040u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0x17669090u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0x176690E0u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_MFPBLPMLJGB = 0x17669130u;
    static constexpr ::std::uintptr_t kRva_DOEOJKHPDOP = 0x176691A0u;
    static constexpr ::std::uintptr_t kRva_PPFIFCMFDLE = 0x17669220u;
    static constexpr ::std::uintptr_t kRva_get_DamageConst = 0x17669290u;
    static constexpr ::std::uintptr_t kRva_set_DamageConst = 0x176692A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBIMGDOPJMI_TypeDefinitionIndex = 56400u;
#pragma pack(push, 1)
class HBIMGDOPJMI : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x10
    ::RPG::GameCore::RtDamageConstConfig* m_DamageConst_k_u_BackingField; // 0x18
    ::RPG::GameCore::FixPoint PDIDAFEHOND; // 0x20
    ::RPG::GameCore::FixPoint ABINBKACLJK; // 0x28
    ::System::UInt64 DPACLNJMILC; // 0x30
    ::System::UInt64 ENJPLJGNMPL; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17669040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIMGDOPJMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIMGDOPJMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0x17669090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIMGDOPJMI_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIMGDOPJMI_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0x176690E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIMGDOPJMI_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIMGDOPJMI_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MFPBLPMLJGB = ::System::Void (*)(void*, ::RPG::GameCore::RtDamageConstConfig*, const ::MethodInfo*);
    struct Hook_MFPBLPMLJGB { static constexpr ::std::uintptr_t rva = 0x17669130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFPBLPMLJGB"; using Fn = Fn_MFPBLPMLJGB; };
    ::System::Void MFPBLPMLJGB(::RPG::GameCore::RtDamageConstConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIMGDOPJMI_MFPBLPMLJGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtDamageConstConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIMGDOPJMI_MFPBLPMLJGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOEOJKHPDOP = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_DOEOJKHPDOP { static constexpr ::std::uintptr_t rva = 0x176691A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOEOJKHPDOP"; using Fn = Fn_DOEOJKHPDOP; };
    ::System::Void DOEOJKHPDOP(::System::UInt64 a1, ::System::UInt64 a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIMGDOPJMI_DOEOJKHPDOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIMGDOPJMI_DOEOJKHPDOP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PPFIFCMFDLE = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PPFIFCMFDLE { static constexpr ::std::uintptr_t rva = 0x17669220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPFIFCMFDLE"; using Fn = Fn_PPFIFCMFDLE; };
    ::RPG::GameCore::FixPoint PPFIFCMFDLE(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIMGDOPJMI_PPFIFCMFDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIMGDOPJMI_PPFIFCMFDLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_DamageConst = ::RPG::GameCore::RtDamageConstConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageConst { static constexpr ::std::uintptr_t rva = 0x17669290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageConst"; using Fn = Fn_get_DamageConst; };
    ::RPG::GameCore::RtDamageConstConfig* get_DamageConst(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIMGDOPJMI_GET_DAMAGECONST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtDamageConstConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIMGDOPJMI_GET_DAMAGECONST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageConst = ::System::Void (*)(void*, ::RPG::GameCore::RtDamageConstConfig*, const ::MethodInfo*);
    struct Hook_set_DamageConst { static constexpr ::std::uintptr_t rva = 0x176692A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageConst"; using Fn = Fn_set_DamageConst; };
    ::System::Void set_DamageConst(::RPG::GameCore::RtDamageConstConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIMGDOPJMI_SET_DAMAGECONST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtDamageConstConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIMGDOPJMI_SET_DAMAGECONST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBIMGDOPJMI) == 0x40, "HBIMGDOPJMI size mismatch");
static_assert(offsetof(HBIMGDOPJMI, IMMBMILPPFB) == 0x10, "HBIMGDOPJMI.IMMBMILPPFB offset mismatch");
static_assert(offsetof(HBIMGDOPJMI, m_DamageConst_k_u_BackingField) == 0x18, "HBIMGDOPJMI.m_DamageConst_k_u_BackingField offset mismatch");
static_assert(offsetof(HBIMGDOPJMI, PDIDAFEHOND) == 0x20, "HBIMGDOPJMI.PDIDAFEHOND offset mismatch");
static_assert(offsetof(HBIMGDOPJMI, ABINBKACLJK) == 0x28, "HBIMGDOPJMI.ABINBKACLJK offset mismatch");
static_assert(offsetof(HBIMGDOPJMI, DPACLNJMILC) == 0x30, "HBIMGDOPJMI.DPACLNJMILC offset mismatch");
static_assert(offsetof(HBIMGDOPJMI, ENJPLJGNMPL) == 0x38, "HBIMGDOPJMI.ENJPLJGNMPL offset mismatch");
UNITYSDK_DIAG_POP
