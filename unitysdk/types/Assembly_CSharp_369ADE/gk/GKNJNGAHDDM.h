#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define GKNJNGAHDDM_CTOR_OFFSET UNITYSDK_OFFSET(0x17544040)
#define GKNJNGAHDDM_ONBIND_OFFSET UNITYSDK_OFFSET(0x17542EA0)
#define GKNJNGAHDDM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x17543790)
#define GKNJNGAHDDM_LMPHIKNNFIO_OFFSET UNITYSDK_OFFSET(0x17543920)
#define GKNJNGAHDDM_GLLNFHKEJNH_OFFSET UNITYSDK_OFFSET(0x17543A90)
#define GKNJNGAHDDM_KJLMEEGNDIH_OFFSET UNITYSDK_OFFSET(0x175437E0)
#define GKNJNGAHDDM_LDHCMDCFEBH_OFFSET UNITYSDK_OFFSET(0x17543B80)
#define GKNJNGAHDDM_CAIIEEGCBPK_OFFSET UNITYSDK_OFFSET(0x17543CF0)
#define GKNJNGAHDDM_GEPBMMECGLA_OFFSET UNITYSDK_OFFSET(0x17543D70)
#define GKNJNGAHDDM_NEDKFFOPPPC_OFFSET UNITYSDK_OFFSET(0x17543DF0)
#define GKNJNGAHDDM_PPNLGMDOEHF_OFFSET UNITYSDK_OFFSET(0x17543B00)
#define GKNJNGAHDDM_AKBIHLGJHPP_OFFSET UNITYSDK_OFFSET(0x17543A10)
#define GKNJNGAHDDM_KPOIAEHMHAO_OFFSET UNITYSDK_OFFSET(0x17543FD0)

namespace offsets {
struct GKNJNGAHDDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75232u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENOOGMFHCCL = 0x68u;
    static constexpr ::std::size_t kField_CFDCENPLKLC = 0x70u;
    static constexpr ::std::size_t kField_GANFMEPNBJK = 0x78u;
    static constexpr ::std::size_t kField_DEPOGCNOJKB = 0x80u;
    static constexpr ::std::size_t kField_CALNLFBNMPM = 0x88u;
    static constexpr ::std::size_t kField_MFHPBAMPAJA = 0x8Cu;
    static constexpr ::std::size_t kField_JAMGNEBNMKE = 0x90u;
    static constexpr ::std::size_t kField_KAPIPPLOKPD = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17544040u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x17542EA0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x17543790u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_LMPHIKNNFIO = 0x17543920u;
    static constexpr ::std::uintptr_t kRva_GLLNFHKEJNH = 0x17543A90u;
    static constexpr ::std::uintptr_t kRva_KJLMEEGNDIH = 0x175437E0u;
    static constexpr ::std::uintptr_t kRva_LDHCMDCFEBH = 0x17543B80u;
    static constexpr ::std::uintptr_t kRva_CAIIEEGCBPK = 0x17543CF0u;
    static constexpr ::std::uintptr_t kRva_GEPBMMECGLA = 0x17543D70u;
    static constexpr ::std::uintptr_t kRva_NEDKFFOPPPC = 0x17543DF0u;
    static constexpr ::std::uintptr_t kRva_PPNLGMDOEHF = 0x17543B00u;
    static constexpr ::std::uintptr_t kRva_AKBIHLGJHPP = 0x17543A10u;
    static constexpr ::std::uintptr_t kRva_KPOIAEHMHAO = 0x17543FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKNJNGAHDDM_TypeDefinitionIndex = 75232u;
#pragma pack(push, 1)
class GKNJNGAHDDM : public ::FMPCODLIOLG {
public:
    ::RPG::Client::RPGAnimationEvent* ENOOGMFHCCL; // 0x68
    ::UnityEngine::UI::Text* CFDCENPLKLC; // 0x70
    ::Il2CppList<::DKJPADJLJKI*>* GANFMEPNBJK; // 0x78
    ::UnityEngine::UI::Text* DEPOGCNOJKB; // 0x80
    ::System::Int32 CALNLFBNMPM; // 0x88
    ::System::Boolean MFHPBAMPAJA; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::System::Int32 JAMGNEBNMKE; // 0x90
    ::System::Int32 KAPIPPLOKPD; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17544040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKNJNGAHDDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKNJNGAHDDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x17542EA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKNJNGAHDDM_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKNJNGAHDDM_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x17543790u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKNJNGAHDDM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKNJNGAHDDM_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_LMPHIKNNFIO = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LMPHIKNNFIO { static constexpr ::std::uintptr_t rva = 0x17543920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMPHIKNNFIO"; using Fn = Fn_LMPHIKNNFIO; };
    ::System::Void LMPHIKNNFIO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKNJNGAHDDM_LMPHIKNNFIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKNJNGAHDDM_LMPHIKNNFIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLLNFHKEJNH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GLLNFHKEJNH { static constexpr ::std::uintptr_t rva = 0x17543A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLLNFHKEJNH"; using Fn = Fn_GLLNFHKEJNH; };
    ::System::Void GLLNFHKEJNH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKNJNGAHDDM_GLLNFHKEJNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKNJNGAHDDM_GLLNFHKEJNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJLMEEGNDIH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KJLMEEGNDIH { static constexpr ::std::uintptr_t rva = 0x175437E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJLMEEGNDIH"; using Fn = Fn_KJLMEEGNDIH; };
    ::System::Void KJLMEEGNDIH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKNJNGAHDDM_KJLMEEGNDIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKNJNGAHDDM_KJLMEEGNDIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDHCMDCFEBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDHCMDCFEBH { static constexpr ::std::uintptr_t rva = 0x17543B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDHCMDCFEBH"; using Fn = Fn_LDHCMDCFEBH; };
    ::System::Void LDHCMDCFEBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKNJNGAHDDM_LDHCMDCFEBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKNJNGAHDDM_LDHCMDCFEBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CAIIEEGCBPK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CAIIEEGCBPK { static constexpr ::std::uintptr_t rva = 0x17543CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAIIEEGCBPK"; using Fn = Fn_CAIIEEGCBPK; };
    ::System::Void CAIIEEGCBPK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKNJNGAHDDM_CAIIEEGCBPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKNJNGAHDDM_CAIIEEGCBPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEPBMMECGLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEPBMMECGLA { static constexpr ::std::uintptr_t rva = 0x17543D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEPBMMECGLA"; using Fn = Fn_GEPBMMECGLA; };
    ::System::Void GEPBMMECGLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKNJNGAHDDM_GEPBMMECGLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKNJNGAHDDM_GEPBMMECGLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEDKFFOPPPC = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NEDKFFOPPPC { static constexpr ::std::uintptr_t rva = 0x17543DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEDKFFOPPPC"; using Fn = Fn_NEDKFFOPPPC; };
    ::System::Void NEDKFFOPPPC(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKNJNGAHDDM_NEDKFFOPPPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKNJNGAHDDM_NEDKFFOPPPC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PPNLGMDOEHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPNLGMDOEHF { static constexpr ::std::uintptr_t rva = 0x17543B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPNLGMDOEHF"; using Fn = Fn_PPNLGMDOEHF; };
    ::System::Void PPNLGMDOEHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKNJNGAHDDM_PPNLGMDOEHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKNJNGAHDDM_PPNLGMDOEHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKBIHLGJHPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKBIHLGJHPP { static constexpr ::std::uintptr_t rva = 0x17543A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKBIHLGJHPP"; using Fn = Fn_AKBIHLGJHPP; };
    ::System::Void AKBIHLGJHPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKNJNGAHDDM_AKBIHLGJHPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKNJNGAHDDM_AKBIHLGJHPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPOIAEHMHAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPOIAEHMHAO { static constexpr ::std::uintptr_t rva = 0x17543FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPOIAEHMHAO"; using Fn = Fn_KPOIAEHMHAO; };
    ::System::Void KPOIAEHMHAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKNJNGAHDDM_KPOIAEHMHAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKNJNGAHDDM_KPOIAEHMHAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKNJNGAHDDM) == 0x98, "GKNJNGAHDDM size mismatch");
static_assert(offsetof(GKNJNGAHDDM, ENOOGMFHCCL) == 0x68, "GKNJNGAHDDM.ENOOGMFHCCL offset mismatch");
static_assert(offsetof(GKNJNGAHDDM, CFDCENPLKLC) == 0x70, "GKNJNGAHDDM.CFDCENPLKLC offset mismatch");
static_assert(offsetof(GKNJNGAHDDM, GANFMEPNBJK) == 0x78, "GKNJNGAHDDM.GANFMEPNBJK offset mismatch");
static_assert(offsetof(GKNJNGAHDDM, DEPOGCNOJKB) == 0x80, "GKNJNGAHDDM.DEPOGCNOJKB offset mismatch");
static_assert(offsetof(GKNJNGAHDDM, CALNLFBNMPM) == 0x88, "GKNJNGAHDDM.CALNLFBNMPM offset mismatch");
static_assert(offsetof(GKNJNGAHDDM, MFHPBAMPAJA) == 0x8C, "GKNJNGAHDDM.MFHPBAMPAJA offset mismatch");
static_assert(offsetof(GKNJNGAHDDM, JAMGNEBNMKE) == 0x90, "GKNJNGAHDDM.JAMGNEBNMKE offset mismatch");
static_assert(offsetof(GKNJNGAHDDM, KAPIPPLOKPD) == 0x94, "GKNJNGAHDDM.KAPIPPLOKPD offset mismatch");
UNITYSDK_DIAG_POP
