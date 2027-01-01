#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define EFFECT_LIQUID_CTOR_OFFSET UNITYSDK_OFFSET(0x16FCF970)
#define EFFECT_LIQUID_START_OFFSET UNITYSDK_OFFSET(0x16FCE650)
#define EFFECT_LIQUID_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x16FCE6A0)
#define EFFECT_LIQUID_BLOMFILGDBA_OFFSET UNITYSDK_OFFSET(0x16FCE810)
#define EFFECT_LIQUID_GCOAANBCAPA_OFFSET UNITYSDK_OFFSET(0x16FCE940)
#define EFFECT_LIQUID_NCGPACPBPAJ_OFFSET UNITYSDK_OFFSET(0x16FCE9D0)
#define EFFECT_LIQUID_UPDATE_OFFSET UNITYSDK_OFFSET(0x16FCEAE0)
#define EFFECT_LIQUID_DFFNOPBPECB_OFFSET UNITYSDK_OFFSET(0x16FCF5A0)
#define EFFECT_LIQUID_FIOEFKBHKJF_OFFSET UNITYSDK_OFFSET(0x16FCF720)

namespace offsets {
struct Effect_Liquid_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49328u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CenterPosOffset = 0x18u;
    static constexpr ::std::size_t kField_ForceFromOffsetScale = 0x24u;
    static constexpr ::std::size_t kField_ForceFromRotateScale = 0x28u;
    static constexpr ::std::size_t kField_RecoverSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_OvelapScale = 0x30u;
    static constexpr ::std::size_t kField_DampingScale = 0x34u;
    static constexpr ::std::size_t kField_k = 0x38u;
    static constexpr ::std::size_t kField_OutForceClamp = 0x3Cu;
    static constexpr ::std::size_t kField_JAIBKGHGPML = 0x40u;
    static constexpr ::std::size_t kField_CPGBLFAMMHI = 0x48u;
    static constexpr ::std::size_t kField_HEGEMHEKBJG = 0x50u;
    static constexpr ::std::size_t kField_NOPAKCFBJLB = 0x58u;
    static constexpr ::std::size_t kField_EHAMFDOKMDE = 0x60u;
    static constexpr ::std::size_t kField_KFMDDEAELMI = 0x68u;
    static constexpr ::std::size_t kField_FKLOGPJNHDC = 0x70u;
    static constexpr ::std::size_t kField_AEEMOBDNNLC = 0x78u;
    static constexpr ::std::size_t kField_DGFFNHJOFKP = 0x80u;
    static constexpr ::std::size_t kField_DDOMPJAFJMA = 0x8Cu;
    static constexpr ::std::size_t kField_NJLJMPNJBJM = 0x98u;
    static constexpr ::std::size_t kField_NODODOMHAGN = 0xA4u;
    static constexpr ::std::size_t kField_CMGAHOCIDDE = 0xB4u;
    static constexpr ::std::size_t kField_EHHIGCABMNJ = 0xB8u;
    static constexpr ::std::size_t kField_EDEJBLKNMNB = 0xBCu;
    static constexpr ::std::size_t kField_MHKPMPIFHIM = 0xC8u;
    static constexpr ::std::size_t kField_JAMDAALMOAL = 0xD0u;
    static constexpr ::std::size_t kField_DNCLJJLAFKA = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FCF970u;
    static constexpr ::std::uintptr_t kRva_Start = 0x16FCE650u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x16FCE6A0u;
    static constexpr ::std::uintptr_t kRva_BLOMFILGDBA = 0x16FCE810u;
    static constexpr ::std::uintptr_t kRva_GCOAANBCAPA = 0x16FCE940u;
    static constexpr ::std::uintptr_t kRva_NCGPACPBPAJ = 0x16FCE9D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x16FCEAE0u;
    static constexpr ::std::uintptr_t kRva_DFFNOPBPECB = 0x16FCF5A0u;
    static constexpr ::std::uintptr_t kRva_FIOEFKBHKJF = 0x16FCF720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_Liquid_TypeDefinitionIndex = 49328u;
#pragma pack(push, 1)
class Effect_Liquid : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 CenterPosOffset; // 0x18
    ::System::Single ForceFromOffsetScale; // 0x24
    ::System::Single ForceFromRotateScale; // 0x28
    ::System::Single RecoverSpeed; // 0x2C
    ::System::Single OvelapScale; // 0x30
    ::System::Single DampingScale; // 0x34
    ::System::Single k; // 0x38
    ::System::Single OutForceClamp; // 0x3C
    ::Il2CppArray<::UnityEngine::Vector3>* JAIBKGHGPML; // 0x40
    ::Il2CppArray<::UnityEngine::Vector3>* CPGBLFAMMHI; // 0x48
    ::Il2CppArray<::UnityEngine::Vector3>* HEGEMHEKBJG; // 0x50
    ::Il2CppArray<::UnityEngine::Vector3>* NOPAKCFBJLB; // 0x58
    ::Il2CppArray<::UnityEngine::Vector3>* EHAMFDOKMDE; // 0x60
    ::Il2CppArray<::UnityEngine::Vector3>* KFMDDEAELMI; // 0x68
    ::Il2CppArray<::UnityEngine::Vector3>* FKLOGPJNHDC; // 0x70
    ::Il2CppArray<::UnityEngine::Vector3>* AEEMOBDNNLC; // 0x78
    ::UnityEngine::Vector3 DGFFNHJOFKP; // 0x80
    ::UnityEngine::Vector3 DDOMPJAFJMA; // 0x8C
    ::UnityEngine::Vector3 NJLJMPNJBJM; // 0x98
    ::UnityEngine::Quaternion NODODOMHAGN; // 0xA4
    ::System::Single CMGAHOCIDDE; // 0xB4
    ::System::Single EHHIGCABMNJ; // 0xB8
    ::UnityEngine::Vector3 EDEJBLKNMNB; // 0xBC
    ::System::Single MHKPMPIFHIM; // 0xC8
    ::std::uint8_t _pad_0xCC[0x4];
    ::UnityEngine::Renderer* JAMDAALMOAL; // 0xD0
    ::UnityEngine::MaterialPropertyBlock* DNCLJJLAFKA; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FCF970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_LIQUID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_LIQUID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x16FCE650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_LIQUID_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_LIQUID_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x16FCE6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_LIQUID_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_LIQUID_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLOMFILGDBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLOMFILGDBA { static constexpr ::std::uintptr_t rva = 0x16FCE810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLOMFILGDBA"; using Fn = Fn_BLOMFILGDBA; };
    ::System::Void BLOMFILGDBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_LIQUID_BLOMFILGDBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_LIQUID_BLOMFILGDBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GCOAANBCAPA = ::UnityEngine::Vector4 (*)(void*, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_GCOAANBCAPA { static constexpr ::std::uintptr_t rva = 0x16FCE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCOAANBCAPA"; using Fn = Fn_GCOAANBCAPA; };
    ::UnityEngine::Vector4 GCOAANBCAPA(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_LIQUID_GCOAANBCAPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_LIQUID_GCOAANBCAPA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NCGPACPBPAJ = ::UnityEngine::Vector4 (*)(void*, ::UnityEngine::Vector4, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_NCGPACPBPAJ { static constexpr ::std::uintptr_t rva = 0x16FCE9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCGPACPBPAJ"; using Fn = Fn_NCGPACPBPAJ; };
    ::UnityEngine::Vector4 NCGPACPBPAJ(::UnityEngine::Vector4 a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_LIQUID_NCGPACPBPAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::UnityEngine::Vector4, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_LIQUID_NCGPACPBPAJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x16FCEAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_LIQUID_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_LIQUID_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFFNOPBPECB = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DFFNOPBPECB { static constexpr ::std::uintptr_t rva = 0x16FCF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFNOPBPECB"; using Fn = Fn_DFFNOPBPECB; };
    ::System::Void DFFNOPBPECB(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_LIQUID_DFFNOPBPECB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_LIQUID_DFFNOPBPECB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FIOEFKBHKJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIOEFKBHKJF { static constexpr ::std::uintptr_t rva = 0x16FCF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIOEFKBHKJF"; using Fn = Fn_FIOEFKBHKJF; };
    ::System::Void FIOEFKBHKJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_LIQUID_FIOEFKBHKJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_LIQUID_FIOEFKBHKJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_Liquid) == 0xE0, "Effect_Liquid size mismatch");
static_assert(offsetof(Effect_Liquid, CenterPosOffset) == 0x18, "Effect_Liquid.CenterPosOffset offset mismatch");
static_assert(offsetof(Effect_Liquid, ForceFromOffsetScale) == 0x24, "Effect_Liquid.ForceFromOffsetScale offset mismatch");
static_assert(offsetof(Effect_Liquid, ForceFromRotateScale) == 0x28, "Effect_Liquid.ForceFromRotateScale offset mismatch");
static_assert(offsetof(Effect_Liquid, RecoverSpeed) == 0x2C, "Effect_Liquid.RecoverSpeed offset mismatch");
static_assert(offsetof(Effect_Liquid, OvelapScale) == 0x30, "Effect_Liquid.OvelapScale offset mismatch");
static_assert(offsetof(Effect_Liquid, DampingScale) == 0x34, "Effect_Liquid.DampingScale offset mismatch");
static_assert(offsetof(Effect_Liquid, k) == 0x38, "Effect_Liquid.k offset mismatch");
static_assert(offsetof(Effect_Liquid, OutForceClamp) == 0x3C, "Effect_Liquid.OutForceClamp offset mismatch");
static_assert(offsetof(Effect_Liquid, JAIBKGHGPML) == 0x40, "Effect_Liquid.JAIBKGHGPML offset mismatch");
static_assert(offsetof(Effect_Liquid, CPGBLFAMMHI) == 0x48, "Effect_Liquid.CPGBLFAMMHI offset mismatch");
static_assert(offsetof(Effect_Liquid, HEGEMHEKBJG) == 0x50, "Effect_Liquid.HEGEMHEKBJG offset mismatch");
static_assert(offsetof(Effect_Liquid, NOPAKCFBJLB) == 0x58, "Effect_Liquid.NOPAKCFBJLB offset mismatch");
static_assert(offsetof(Effect_Liquid, EHAMFDOKMDE) == 0x60, "Effect_Liquid.EHAMFDOKMDE offset mismatch");
static_assert(offsetof(Effect_Liquid, KFMDDEAELMI) == 0x68, "Effect_Liquid.KFMDDEAELMI offset mismatch");
static_assert(offsetof(Effect_Liquid, FKLOGPJNHDC) == 0x70, "Effect_Liquid.FKLOGPJNHDC offset mismatch");
static_assert(offsetof(Effect_Liquid, AEEMOBDNNLC) == 0x78, "Effect_Liquid.AEEMOBDNNLC offset mismatch");
static_assert(offsetof(Effect_Liquid, DGFFNHJOFKP) == 0x80, "Effect_Liquid.DGFFNHJOFKP offset mismatch");
static_assert(offsetof(Effect_Liquid, DDOMPJAFJMA) == 0x8C, "Effect_Liquid.DDOMPJAFJMA offset mismatch");
static_assert(offsetof(Effect_Liquid, NJLJMPNJBJM) == 0x98, "Effect_Liquid.NJLJMPNJBJM offset mismatch");
static_assert(offsetof(Effect_Liquid, NODODOMHAGN) == 0xA4, "Effect_Liquid.NODODOMHAGN offset mismatch");
static_assert(offsetof(Effect_Liquid, CMGAHOCIDDE) == 0xB4, "Effect_Liquid.CMGAHOCIDDE offset mismatch");
static_assert(offsetof(Effect_Liquid, EHHIGCABMNJ) == 0xB8, "Effect_Liquid.EHHIGCABMNJ offset mismatch");
static_assert(offsetof(Effect_Liquid, EDEJBLKNMNB) == 0xBC, "Effect_Liquid.EDEJBLKNMNB offset mismatch");
static_assert(offsetof(Effect_Liquid, MHKPMPIFHIM) == 0xC8, "Effect_Liquid.MHKPMPIFHIM offset mismatch");
static_assert(offsetof(Effect_Liquid, JAMDAALMOAL) == 0xD0, "Effect_Liquid.JAMDAALMOAL offset mismatch");
static_assert(offsetof(Effect_Liquid, DNCLJJLAFKA) == 0xD8, "Effect_Liquid.DNCLJJLAFKA offset mismatch");
UNITYSDK_DIAG_POP
