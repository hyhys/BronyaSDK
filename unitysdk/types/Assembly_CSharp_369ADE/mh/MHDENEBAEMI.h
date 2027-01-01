#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEmoAnimMouthShapeLayerController__AnimMo.h"

#define MHDENEBAEMI_CTOR_OFFSET UNITYSDK_OFFSET(0xC96F6C0)
#define MHDENEBAEMI_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xC96E580)
#define MHDENEBAEMI_NLMMCJKJMEK_OFFSET UNITYSDK_OFFSET(0xC96E5F0)
#define MHDENEBAEMI_CIAMBFAKPGH_OFFSET UNITYSDK_OFFSET(0xC96E600)
#define MHDENEBAEMI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC96E610)
#define MHDENEBAEMI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC96E710)
#define MHDENEBAEMI_BPFMDOFPFAL_OFFSET UNITYSDK_OFFSET(0xC96E850)
#define MHDENEBAEMI_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0xC96EB20)
#define MHDENEBAEMI_EGNMELNENAC_OFFSET UNITYSDK_OFFSET(0xC96E8C0)
#define MHDENEBAEMI_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xC96E7E0)
#define MHDENEBAEMI_FCAJBLDIJDH_OFFSET UNITYSDK_OFFSET(0xC96EBF0)
#define MHDENEBAEMI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC96EC50)
#define MHDENEBAEMI_OCKFCJDBOEI_OFFSET UNITYSDK_OFFSET(0xC96F4C0)
#define MHDENEBAEMI_ABPDGJOBLCB_OFFSET UNITYSDK_OFFSET(0xC96EE30)

namespace offsets {
struct MHDENEBAEMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74337u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPMCKOJDADG = 0x18u;
    static constexpr ::std::size_t kField_AMMBPPIHFBM = 0x20u;
    static constexpr ::std::size_t kField_GHHNHNKAIBK = 0x28u;
    static constexpr ::std::size_t kField_HFJJFMBPDFD = 0x2Cu;
    static constexpr ::std::size_t kField_GMOBMDCCOOF = 0x30u;
    static constexpr ::std::size_t kField_OFEPHLEKKCD = 0x31u;
    static constexpr ::std::size_t kField_AKGLAFOODBA = 0x34u;
    static constexpr ::std::size_t kField_GKEODJGEDMB = 0x38u;
    static constexpr ::std::size_t kField_DDPJNLAFNAN = 0x48u;
    static constexpr ::std::size_t kField_FDICGAEIANB = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC96F6C0u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xC96E580u;
    static constexpr ::std::uintptr_t kRva_NLMMCJKJMEK = 0xC96E5F0u;
    static constexpr ::std::uintptr_t kRva_CIAMBFAKPGH = 0xC96E600u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC96E610u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC96E710u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_BPFMDOFPFAL = 0xC96E850u;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0xC96EB20u;
    static constexpr ::std::uintptr_t kRva_EGNMELNENAC = 0xC96E8C0u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xC96E7E0u;
    static constexpr ::std::uintptr_t kRva_FCAJBLDIJDH = 0xC96EBF0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC96EC50u;
    static constexpr ::std::uintptr_t kRva_OCKFCJDBOEI = 0xC96F4C0u;
    static constexpr ::std::uintptr_t kRva_ABPDGJOBLCB = 0xC96EE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHDENEBAEMI_TypeDefinitionIndex = 74337u;
#pragma pack(push, 1)
class MHDENEBAEMI : public ::RPG::Client::BehaviorBase {
public:
    ::System::String* GPMCKOJDADG; // 0x18
    ::RPGTools::Timeline::Emotion::EmoMouthBakedBlendShapesData* AMMBPPIHFBM; // 0x20
    ::System::Single GHHNHNKAIBK; // 0x28
    ::System::Single HFJJFMBPDFD; // 0x2C
    ::System::Boolean GMOBMDCCOOF; // 0x30
    ::System::Boolean OFEPHLEKKCD; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Single AKGLAFOODBA; // 0x34
    ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams GKEODJGEDMB; // 0x38
    ::System::Single DDPJNLAFNAN; // 0x48
    ::System::Single FDICGAEIANB; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC96F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDENEBAEMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDENEBAEMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEmoAnimMouthShapeLayerController* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xC96E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEmoAnimMouthShapeLayerController* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDENEBAEMI_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEmoAnimMouthShapeLayerController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDENEBAEMI_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLMMCJKJMEK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NLMMCJKJMEK { static constexpr ::std::uintptr_t rva = 0xC96E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLMMCJKJMEK"; using Fn = Fn_NLMMCJKJMEK; };
    ::System::Single NLMMCJKJMEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDENEBAEMI_NLMMCJKJMEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDENEBAEMI_NLMMCJKJMEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CIAMBFAKPGH = ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams (*)(void*, const ::MethodInfo*);
    struct Hook_CIAMBFAKPGH { static constexpr ::std::uintptr_t rva = 0xC96E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIAMBFAKPGH"; using Fn = Fn_CIAMBFAKPGH; };
    ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams CIAMBFAKPGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDENEBAEMI_CIAMBFAKPGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDENEBAEMI_CIAMBFAKPGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC96E610u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDENEBAEMI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDENEBAEMI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC96E710u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDENEBAEMI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDENEBAEMI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BPFMDOFPFAL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPFMDOFPFAL { static constexpr ::std::uintptr_t rva = 0xC96E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPFMDOFPFAL"; using Fn = Fn_BPFMDOFPFAL; };
    ::System::Void BPFMDOFPFAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDENEBAEMI_BPFMDOFPFAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDENEBAEMI_BPFMDOFPFAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDAGFHEPMHF = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0xC96EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    ::System::Void JDAGFHEPMHF(::System::UInt32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDENEBAEMI_JDAGFHEPMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDENEBAEMI_JDAGFHEPMHF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EGNMELNENAC = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EGNMELNENAC { static constexpr ::std::uintptr_t rva = 0xC96E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGNMELNENAC"; using Fn = Fn_EGNMELNENAC; };
    ::System::Void EGNMELNENAC(::System::String* a1, ::System::Boolean a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDENEBAEMI_EGNMELNENAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDENEBAEMI_EGNMELNENAC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xC96E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDENEBAEMI_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDENEBAEMI_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCAJBLDIJDH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FCAJBLDIJDH { static constexpr ::std::uintptr_t rva = 0xC96EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCAJBLDIJDH"; using Fn = Fn_FCAJBLDIJDH; };
    ::System::Void FCAJBLDIJDH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDENEBAEMI_FCAJBLDIJDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDENEBAEMI_FCAJBLDIJDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC96EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDENEBAEMI_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDENEBAEMI_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCKFCJDBOEI = ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams (*)(void*, ::RPGTools::Timeline::Emotion::EmoMouthBakedBlendShapes__LipType, const ::MethodInfo*);
    struct Hook_OCKFCJDBOEI { static constexpr ::std::uintptr_t rva = 0xC96F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCKFCJDBOEI"; using Fn = Fn_OCKFCJDBOEI; };
    ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams OCKFCJDBOEI(::RPGTools::Timeline::Emotion::EmoMouthBakedBlendShapes__LipType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDENEBAEMI_OCKFCJDBOEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams (*)(void*, ::RPGTools::Timeline::Emotion::EmoMouthBakedBlendShapes__LipType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDENEBAEMI_OCKFCJDBOEI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABPDGJOBLCB = ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams (*)(void*, const ::MethodInfo*);
    struct Hook_ABPDGJOBLCB { static constexpr ::std::uintptr_t rva = 0xC96EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABPDGJOBLCB"; using Fn = Fn_ABPDGJOBLCB; };
    ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams ABPDGJOBLCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDENEBAEMI_ABPDGJOBLCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDENEBAEMI_ABPDGJOBLCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHDENEBAEMI) == 0x50, "MHDENEBAEMI size mismatch");
static_assert(offsetof(MHDENEBAEMI, GPMCKOJDADG) == 0x18, "MHDENEBAEMI.GPMCKOJDADG offset mismatch");
static_assert(offsetof(MHDENEBAEMI, AMMBPPIHFBM) == 0x20, "MHDENEBAEMI.AMMBPPIHFBM offset mismatch");
static_assert(offsetof(MHDENEBAEMI, GHHNHNKAIBK) == 0x28, "MHDENEBAEMI.GHHNHNKAIBK offset mismatch");
static_assert(offsetof(MHDENEBAEMI, HFJJFMBPDFD) == 0x2C, "MHDENEBAEMI.HFJJFMBPDFD offset mismatch");
static_assert(offsetof(MHDENEBAEMI, GMOBMDCCOOF) == 0x30, "MHDENEBAEMI.GMOBMDCCOOF offset mismatch");
static_assert(offsetof(MHDENEBAEMI, OFEPHLEKKCD) == 0x31, "MHDENEBAEMI.OFEPHLEKKCD offset mismatch");
static_assert(offsetof(MHDENEBAEMI, AKGLAFOODBA) == 0x34, "MHDENEBAEMI.AKGLAFOODBA offset mismatch");
static_assert(offsetof(MHDENEBAEMI, GKEODJGEDMB) == 0x38, "MHDENEBAEMI.GKEODJGEDMB offset mismatch");
static_assert(offsetof(MHDENEBAEMI, DDPJNLAFNAN) == 0x48, "MHDENEBAEMI.DDPJNLAFNAN offset mismatch");
static_assert(offsetof(MHDENEBAEMI, FDICGAEIANB) == 0x4C, "MHDENEBAEMI.FDICGAEIANB offset mismatch");
UNITYSDK_DIAG_POP
