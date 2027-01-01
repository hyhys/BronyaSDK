#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AGJOJEGMJNH_CTOR_OFFSET UNITYSDK_OFFSET(0xF574F30)
#define AGJOJEGMJNH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF572070)
#define AGJOJEGMJNH_HBOHKIPCHHE_OFFSET UNITYSDK_OFFSET(0xF5731C0)
#define AGJOJEGMJNH_BIKNOLHCEOC_OFFSET UNITYSDK_OFFSET(0xF573260)
#define AGJOJEGMJNH_GBEAMKCHEEK_OFFSET UNITYSDK_OFFSET(0xF5729B0)
#define AGJOJEGMJNH_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xF572960)

namespace offsets {
struct AGJOJEGMJNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73559u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJDCMEDEBGO = 0x18u;
    static constexpr ::std::size_t kField_JPCMHJPCJLP = 0x20u;
    static constexpr ::std::size_t kField_JJGCCEGHDDM = 0x28u;
    static constexpr ::std::size_t kField_HMHMGLCEALK = 0x30u;
    static constexpr ::std::size_t kField_NOKOFCBMICO = 0x38u;
    static constexpr ::std::size_t kField_BHOPCDGLGEE = 0x44u;
    static constexpr ::std::size_t kField_DLHGCGFDLBN = 0x50u;
    static constexpr ::std::size_t kField_JBMGKOLIJBD = 0x54u;
    static constexpr ::std::size_t kField_AJOEFOBJGBH = 0x58u;
    static constexpr ::std::size_t kField_NECEODNNDMA = 0x5Cu;
    static constexpr ::std::size_t kField_NFBLJCEJGDL = 0x60u;
    static constexpr ::std::size_t kField_ICNBBLAOJGH = 0x6Cu;
    static constexpr ::std::size_t kField_NCMEPPHLGEG = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF574F30u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF572070u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_HBOHKIPCHHE = 0xF5731C0u;
    static constexpr ::std::uintptr_t kRva_BIKNOLHCEOC = 0xF573260u;
    static constexpr ::std::uintptr_t kRva_GBEAMKCHEEK = 0xF5729B0u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xF572960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGJOJEGMJNH_TypeDefinitionIndex = 73559u;
#pragma pack(push, 1)
class AGJOJEGMJNH : public ::RPG::Client::BehaviorBase {
public:
    ::UnityEngine::GameObject* EJDCMEDEBGO; // 0x18
    ::UnityEngine::GameObject* JPCMHJPCJLP; // 0x20
    ::UnityEngine::GameObject* JJGCCEGHDDM; // 0x28
    ::UnityEngine::MaterialPropertyBlock* HMHMGLCEALK; // 0x30
    ::UnityEngine::Vector3 NOKOFCBMICO; // 0x38
    ::UnityEngine::Vector3 BHOPCDGLGEE; // 0x44
    ::System::Single DLHGCGFDLBN; // 0x50
    ::System::Single JBMGKOLIJBD; // 0x54
    ::System::Single AJOEFOBJGBH; // 0x58
    ::System::Single NECEODNNDMA; // 0x5C
    ::UnityEngine::Vector3 NFBLJCEJGDL; // 0x60
    ::UnityEngine::Vector3 ICNBBLAOJGH; // 0x6C
    ::UnityEngine::Quaternion NCMEPPHLGEG; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF574F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJOJEGMJNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJOJEGMJNH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF572070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJOJEGMJNH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJOJEGMJNH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HBOHKIPCHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBOHKIPCHHE { static constexpr ::std::uintptr_t rva = 0xF5731C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOHKIPCHHE"; using Fn = Fn_HBOHKIPCHHE; };
    ::System::Void HBOHKIPCHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJOJEGMJNH_HBOHKIPCHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJOJEGMJNH_HBOHKIPCHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIKNOLHCEOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIKNOLHCEOC { static constexpr ::std::uintptr_t rva = 0xF573260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIKNOLHCEOC"; using Fn = Fn_BIKNOLHCEOC; };
    ::System::Void BIKNOLHCEOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJOJEGMJNH_BIKNOLHCEOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJOJEGMJNH_BIKNOLHCEOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBEAMKCHEEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBEAMKCHEEK { static constexpr ::std::uintptr_t rva = 0xF5729B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBEAMKCHEEK"; using Fn = Fn_GBEAMKCHEEK; };
    ::System::Void GBEAMKCHEEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJOJEGMJNH_GBEAMKCHEEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJOJEGMJNH_GBEAMKCHEEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoRotatingBlockControl* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xF572960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoRotatingBlockControl* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJOJEGMJNH_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoRotatingBlockControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJOJEGMJNH_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGJOJEGMJNH) == 0x88, "AGJOJEGMJNH size mismatch");
static_assert(offsetof(AGJOJEGMJNH, EJDCMEDEBGO) == 0x18, "AGJOJEGMJNH.EJDCMEDEBGO offset mismatch");
static_assert(offsetof(AGJOJEGMJNH, JPCMHJPCJLP) == 0x20, "AGJOJEGMJNH.JPCMHJPCJLP offset mismatch");
static_assert(offsetof(AGJOJEGMJNH, JJGCCEGHDDM) == 0x28, "AGJOJEGMJNH.JJGCCEGHDDM offset mismatch");
static_assert(offsetof(AGJOJEGMJNH, HMHMGLCEALK) == 0x30, "AGJOJEGMJNH.HMHMGLCEALK offset mismatch");
static_assert(offsetof(AGJOJEGMJNH, NOKOFCBMICO) == 0x38, "AGJOJEGMJNH.NOKOFCBMICO offset mismatch");
static_assert(offsetof(AGJOJEGMJNH, BHOPCDGLGEE) == 0x44, "AGJOJEGMJNH.BHOPCDGLGEE offset mismatch");
static_assert(offsetof(AGJOJEGMJNH, DLHGCGFDLBN) == 0x50, "AGJOJEGMJNH.DLHGCGFDLBN offset mismatch");
static_assert(offsetof(AGJOJEGMJNH, JBMGKOLIJBD) == 0x54, "AGJOJEGMJNH.JBMGKOLIJBD offset mismatch");
static_assert(offsetof(AGJOJEGMJNH, AJOEFOBJGBH) == 0x58, "AGJOJEGMJNH.AJOEFOBJGBH offset mismatch");
static_assert(offsetof(AGJOJEGMJNH, NECEODNNDMA) == 0x5C, "AGJOJEGMJNH.NECEODNNDMA offset mismatch");
static_assert(offsetof(AGJOJEGMJNH, NFBLJCEJGDL) == 0x60, "AGJOJEGMJNH.NFBLJCEJGDL offset mismatch");
static_assert(offsetof(AGJOJEGMJNH, ICNBBLAOJGH) == 0x6C, "AGJOJEGMJNH.ICNBBLAOJGH offset mismatch");
static_assert(offsetof(AGJOJEGMJNH, NCMEPPHLGEG) == 0x78, "AGJOJEGMJNH.NCMEPPHLGEG offset mismatch");
UNITYSDK_DIAG_POP
