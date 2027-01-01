#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_CTOR_OFFSET UNITYSDK_OFFSET(0xD54C9C0)
#define RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_GET_IMAGE_OFFSET UNITYSDK_OFFSET(0xD54C130)
#define RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD54C200)
#define RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_RESET_OFFSET UNITYSDK_OFFSET(0xD54C260)
#define RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_INITVALUE_OFFSET UNITYSDK_OFFSET(0xD54C2B0)
#define RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xD54C3A0)
#define RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_GETMATERIALFORRENDERING_OFFSET UNITYSDK_OFFSET(0xD54C520)

namespace RPG::Client {
namespace offsets {
struct AUiEffectSpriteFlowCtrl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75781u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIBEGMMJJAK = 0x18u;
    static constexpr ::std::size_t kField_LOIKLCOEOEO = 0x1Cu;
    static constexpr ::std::size_t kField_CPGHMJLFNNC = 0x20u;
    static constexpr ::std::size_t kField_BPPCHBAOKFD = 0x24u;
    static constexpr ::std::size_t kField_JLHDCKNHDJH = 0x28u;
    static constexpr ::std::size_t kField_KEAJNEBPACK = 0x30u;
    static constexpr ::std::size_t kField_LFNMBHDAOLP = 0x34u;
    static constexpr ::std::size_t kField_BFOCCLAAKOP = 0x38u;
    static constexpr ::std::size_t kField_POLPCFAIEJC = 0x3Cu;
    static constexpr ::std::size_t kField_FAALBBDOFIL = 0x50u;
    static constexpr ::std::size_t kField_KLAEOKPPDHD = 0x58u;
    static constexpr ::std::size_t kField_FDAFLPCLCEJ = 0x60u;
    static constexpr ::std::size_t kField_AGPKPMAEIFH = 0x61u;
    static constexpr ::std::size_t kField_FlowMaterial = 0x68u;
    static constexpr ::std::size_t kField_OffsetPos = 0x70u;
    static constexpr ::std::size_t kField_Angle = 0x74u;
    static constexpr ::std::size_t kField_Size = 0x78u;
    static constexpr ::std::size_t kField_FlowColor = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD54C9C0u;
    static constexpr ::std::uintptr_t kRva_get_Image = 0xD54C130u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD54C200u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD54C260u;
    static constexpr ::std::uintptr_t kRva_InitValue = 0xD54C2B0u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xD54C3A0u;
    static constexpr ::std::uintptr_t kRva_GetMaterialForRendering = 0xD54C520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AUiEffectSpriteFlowCtrl_TypeDefinitionIndex = 75781u;
#pragma pack(push, 1)
class AUiEffectSpriteFlowCtrl : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    ::System::Int32 DIBEGMMJJAK; // 0x18
    ::System::Int32 LOIKLCOEOEO; // 0x1C
    ::System::Int32 CPGHMJLFNNC; // 0x20
    ::System::Int32 BPPCHBAOKFD; // 0x24
    ::UnityEngine::UI::Image* JLHDCKNHDJH; // 0x28
    ::System::Single KEAJNEBPACK; // 0x30
    ::System::Single LFNMBHDAOLP; // 0x34
    ::System::Single BFOCCLAAKOP; // 0x38
    ::UnityEngine::Color POLPCFAIEJC; // 0x3C
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::Material* FAALBBDOFIL; // 0x50
    ::UnityEngine::Material* KLAEOKPPDHD; // 0x58
    ::System::Boolean FDAFLPCLCEJ; // 0x60
    ::System::Boolean AGPKPMAEIFH; // 0x61
    ::std::uint8_t _pad_0x62[0x6];
    ::UnityEngine::Material* FlowMaterial; // 0x68
    ::System::Single OffsetPos; // 0x70
    ::System::Single Angle; // 0x74
    ::System::Single Size; // 0x78
    ::UnityEngine::Color FlowColor; // 0x7C
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD54C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Image = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Image { static constexpr ::std::uintptr_t rva = 0xD54C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Image"; using Fn = Fn_get_Image; };
    ::UnityEngine::UI::Image* get_Image(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_GET_IMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_GET_IMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD54C200u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD54C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitValue { static constexpr ::std::uintptr_t rva = 0xD54C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitValue"; using Fn = Fn_InitValue; };
    ::System::Void InitValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_INITVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_INITVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xD54C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaterialForRendering = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaterialForRendering { static constexpr ::std::uintptr_t rva = 0xD54C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialForRendering"; using Fn = Fn_GetMaterialForRendering; };
    ::UnityEngine::Material* GetMaterialForRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_GETMATERIALFORRENDERING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUIEFFECTSPRITEFLOWCTRL_GETMATERIALFORRENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AUiEffectSpriteFlowCtrl) == 0x90, "AUiEffectSpriteFlowCtrl size mismatch");
static_assert(offsetof(AUiEffectSpriteFlowCtrl, DIBEGMMJJAK) == 0x18, "AUiEffectSpriteFlowCtrl.DIBEGMMJJAK offset mismatch");
static_assert(offsetof(AUiEffectSpriteFlowCtrl, LOIKLCOEOEO) == 0x1C, "AUiEffectSpriteFlowCtrl.LOIKLCOEOEO offset mismatch");
static_assert(offsetof(AUiEffectSpriteFlowCtrl, CPGHMJLFNNC) == 0x20, "AUiEffectSpriteFlowCtrl.CPGHMJLFNNC offset mismatch");
static_assert(offsetof(AUiEffectSpriteFlowCtrl, BPPCHBAOKFD) == 0x24, "AUiEffectSpriteFlowCtrl.BPPCHBAOKFD offset mismatch");
static_assert(offsetof(AUiEffectSpriteFlowCtrl, JLHDCKNHDJH) == 0x28, "AUiEffectSpriteFlowCtrl.JLHDCKNHDJH offset mismatch");
static_assert(offsetof(AUiEffectSpriteFlowCtrl, KEAJNEBPACK) == 0x30, "AUiEffectSpriteFlowCtrl.KEAJNEBPACK offset mismatch");
static_assert(offsetof(AUiEffectSpriteFlowCtrl, LFNMBHDAOLP) == 0x34, "AUiEffectSpriteFlowCtrl.LFNMBHDAOLP offset mismatch");
static_assert(offsetof(AUiEffectSpriteFlowCtrl, BFOCCLAAKOP) == 0x38, "AUiEffectSpriteFlowCtrl.BFOCCLAAKOP offset mismatch");
static_assert(offsetof(AUiEffectSpriteFlowCtrl, POLPCFAIEJC) == 0x3C, "AUiEffectSpriteFlowCtrl.POLPCFAIEJC offset mismatch");
static_assert(offsetof(AUiEffectSpriteFlowCtrl, FAALBBDOFIL) == 0x50, "AUiEffectSpriteFlowCtrl.FAALBBDOFIL offset mismatch");
static_assert(offsetof(AUiEffectSpriteFlowCtrl, KLAEOKPPDHD) == 0x58, "AUiEffectSpriteFlowCtrl.KLAEOKPPDHD offset mismatch");
static_assert(offsetof(AUiEffectSpriteFlowCtrl, FDAFLPCLCEJ) == 0x60, "AUiEffectSpriteFlowCtrl.FDAFLPCLCEJ offset mismatch");
static_assert(offsetof(AUiEffectSpriteFlowCtrl, AGPKPMAEIFH) == 0x61, "AUiEffectSpriteFlowCtrl.AGPKPMAEIFH offset mismatch");
static_assert(offsetof(AUiEffectSpriteFlowCtrl, FlowMaterial) == 0x68, "AUiEffectSpriteFlowCtrl.FlowMaterial offset mismatch");
static_assert(offsetof(AUiEffectSpriteFlowCtrl, OffsetPos) == 0x70, "AUiEffectSpriteFlowCtrl.OffsetPos offset mismatch");
static_assert(offsetof(AUiEffectSpriteFlowCtrl, Angle) == 0x74, "AUiEffectSpriteFlowCtrl.Angle offset mismatch");
static_assert(offsetof(AUiEffectSpriteFlowCtrl, Size) == 0x78, "AUiEffectSpriteFlowCtrl.Size offset mismatch");
static_assert(offsetof(AUiEffectSpriteFlowCtrl, FlowColor) == 0x7C, "AUiEffectSpriteFlowCtrl.FlowColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
