#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_EFFECT_CHIPSCOLUMN_CTOR_OFFSET UNITYSDK_OFFSET(0xE079910)
#define RPG_CLIENT_EFFECT_CHIPSCOLUMN_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE0788D0)
#define RPG_CLIENT_EFFECT_CHIPSCOLUMN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE078960)
#define RPG_CLIENT_EFFECT_CHIPSCOLUMN_LATETICK_OFFSET UNITYSDK_OFFSET(0xE0789F0)
#define RPG_CLIENT_EFFECT_CHIPSCOLUMN_GEDCMEMFCJO_OFFSET UNITYSDK_OFFSET(0xE0790C0)
#define RPG_CLIENT_EFFECT_CHIPSCOLUMN_FBCOJDHLMGF_OFFSET UNITYSDK_OFFSET(0xE078B10)

namespace RPG::Client {
namespace offsets {
struct Effect_ChipsColumn_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73620u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mesh = 0x18u;
    static constexpr ::std::size_t kField_ChipMaterial = 0x20u;
    static constexpr ::std::size_t kField_HBIDGELDJFH = 0x28u;
    static constexpr ::std::size_t kField_DissolveUpValue = 0x38u;
    static constexpr ::std::size_t kField_DissolveDownValue = 0x3Cu;
    static constexpr ::std::size_t kField_DissolveRate = 0x40u;
    static constexpr ::std::size_t kField_DissolveMask = 0x44u;
    static constexpr ::std::size_t kField_LHCJBANGIKP = 0x48u;
    static constexpr ::std::size_t kField_ScanHeight = 0x4Cu;
    static constexpr ::std::size_t kField_DPFCMPAFBJO = 0x50u;
    static constexpr ::std::size_t kField_ScanAlpha = 0x54u;
    static constexpr ::std::size_t kField_JHCFKCOEEIL = 0x58u;
    static constexpr ::std::size_t kField_GlobalGradientRange = 0x5Cu;
    static constexpr ::std::size_t kField_NLHAEIAAFEH = 0x60u;
    static constexpr ::std::size_t kField_IIKENEPFBOP = 0x70u;
    static constexpr ::std::size_t kField_CPHMPEOIOGO = 0x80u;
    static constexpr ::std::size_t kField_GradientIntensity = 0x84u;
    static constexpr ::std::size_t kField_KGPCEBEECEL = 0x88u;
    static constexpr ::std::size_t kField_GradientDarken = 0x8Cu;
    static constexpr ::std::size_t kField_FDFNDNBDHCO = 0x90u;
    static constexpr ::std::size_t kField_CustomLight = 0xA0u;
    static constexpr ::std::size_t kField_ChipColors = 0xA8u;
    static constexpr ::std::size_t kField_m_ObjMatrixList = 0xB0u;
    static constexpr ::std::size_t kField_DOGLKMIPCOK = 0xB8u;
    static constexpr ::std::size_t kField_m_ChipColorList = 0xC0u;
    static constexpr ::std::size_t kField_BMCPFHADPKJ = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE079910u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE0788D0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE078960u;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xE0789F0u;
    static constexpr int kSlot_LateTick = 4;
    static constexpr ::std::uintptr_t kRva_GEDCMEMFCJO = 0xE0790C0u;
    static constexpr ::std::uintptr_t kRva_FBCOJDHLMGF = 0xE078B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_ChipsColumn_TypeDefinitionIndex = 73620u;
#pragma pack(push, 1)
class Effect_ChipsColumn : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Mesh* Mesh; // 0x18
    ::UnityEngine::Material* ChipMaterial; // 0x20
    ::UnityEngine::Vector4 HBIDGELDJFH; // 0x28
    ::System::Single DissolveUpValue; // 0x38
    ::System::Single DissolveDownValue; // 0x3C
    ::System::Single DissolveRate; // 0x40
    ::System::Single DissolveMask; // 0x44
    ::System::Single LHCJBANGIKP; // 0x48
    ::System::Single ScanHeight; // 0x4C
    ::System::Single DPFCMPAFBJO; // 0x50
    ::System::Single ScanAlpha; // 0x54
    ::System::Single JHCFKCOEEIL; // 0x58
    ::System::Single GlobalGradientRange; // 0x5C
    ::UnityEngine::Color NLHAEIAAFEH; // 0x60
    ::UnityEngine::Color IIKENEPFBOP; // 0x70
    ::System::Single CPHMPEOIOGO; // 0x80
    ::System::Single GradientIntensity; // 0x84
    ::System::Single KGPCEBEECEL; // 0x88
    ::System::Single GradientDarken; // 0x8C
    ::UnityEngine::Vector4 FDFNDNBDHCO; // 0x90
    ::UnityEngine::Transform* CustomLight; // 0xA0
    ::Il2CppArray<::UnityEngine::Color>* ChipColors; // 0xA8
    ::Il2CppList<::UnityEngine::Matrix4x4>* m_ObjMatrixList; // 0xB0
    ::Il2CppList<::UnityEngine::Matrix4x4>* DOGLKMIPCOK; // 0xB8
    ::Il2CppList<::UnityEngine::Vector4>* m_ChipColorList; // 0xC0
    ::UnityEngine::MaterialPropertyBlock* BMCPFHADPKJ; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE079910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_CHIPSCOLUMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_CHIPSCOLUMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE0788D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_CHIPSCOLUMN_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_CHIPSCOLUMN_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE078960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_CHIPSCOLUMN_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_CHIPSCOLUMN_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xE0789F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_CHIPSCOLUMN_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_CHIPSCOLUMN_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GEDCMEMFCJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEDCMEMFCJO { static constexpr ::std::uintptr_t rva = 0xE0790C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEDCMEMFCJO"; using Fn = Fn_GEDCMEMFCJO; };
    ::System::Void GEDCMEMFCJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_CHIPSCOLUMN_GEDCMEMFCJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_CHIPSCOLUMN_GEDCMEMFCJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FBCOJDHLMGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBCOJDHLMGF { static constexpr ::std::uintptr_t rva = 0xE078B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBCOJDHLMGF"; using Fn = Fn_FBCOJDHLMGF; };
    ::System::Void FBCOJDHLMGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_CHIPSCOLUMN_FBCOJDHLMGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_CHIPSCOLUMN_FBCOJDHLMGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_ChipsColumn) == 0xD0, "Effect_ChipsColumn size mismatch");
static_assert(offsetof(Effect_ChipsColumn, Mesh) == 0x18, "Effect_ChipsColumn.Mesh offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, ChipMaterial) == 0x20, "Effect_ChipsColumn.ChipMaterial offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, HBIDGELDJFH) == 0x28, "Effect_ChipsColumn.HBIDGELDJFH offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, DissolveUpValue) == 0x38, "Effect_ChipsColumn.DissolveUpValue offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, DissolveDownValue) == 0x3C, "Effect_ChipsColumn.DissolveDownValue offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, DissolveRate) == 0x40, "Effect_ChipsColumn.DissolveRate offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, DissolveMask) == 0x44, "Effect_ChipsColumn.DissolveMask offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, LHCJBANGIKP) == 0x48, "Effect_ChipsColumn.LHCJBANGIKP offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, ScanHeight) == 0x4C, "Effect_ChipsColumn.ScanHeight offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, DPFCMPAFBJO) == 0x50, "Effect_ChipsColumn.DPFCMPAFBJO offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, ScanAlpha) == 0x54, "Effect_ChipsColumn.ScanAlpha offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, JHCFKCOEEIL) == 0x58, "Effect_ChipsColumn.JHCFKCOEEIL offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, GlobalGradientRange) == 0x5C, "Effect_ChipsColumn.GlobalGradientRange offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, NLHAEIAAFEH) == 0x60, "Effect_ChipsColumn.NLHAEIAAFEH offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, IIKENEPFBOP) == 0x70, "Effect_ChipsColumn.IIKENEPFBOP offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, CPHMPEOIOGO) == 0x80, "Effect_ChipsColumn.CPHMPEOIOGO offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, GradientIntensity) == 0x84, "Effect_ChipsColumn.GradientIntensity offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, KGPCEBEECEL) == 0x88, "Effect_ChipsColumn.KGPCEBEECEL offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, GradientDarken) == 0x8C, "Effect_ChipsColumn.GradientDarken offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, FDFNDNBDHCO) == 0x90, "Effect_ChipsColumn.FDFNDNBDHCO offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, CustomLight) == 0xA0, "Effect_ChipsColumn.CustomLight offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, ChipColors) == 0xA8, "Effect_ChipsColumn.ChipColors offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, m_ObjMatrixList) == 0xB0, "Effect_ChipsColumn.m_ObjMatrixList offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, DOGLKMIPCOK) == 0xB8, "Effect_ChipsColumn.DOGLKMIPCOK offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, m_ChipColorList) == 0xC0, "Effect_ChipsColumn.m_ChipColorList offset mismatch");
static_assert(offsetof(Effect_ChipsColumn, BMCPFHADPKJ) == 0xC8, "Effect_ChipsColumn.BMCPFHADPKJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
