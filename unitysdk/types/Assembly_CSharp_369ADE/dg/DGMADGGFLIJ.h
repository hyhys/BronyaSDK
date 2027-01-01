#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define DGMADGGFLIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1036B1F0)
#define DGMADGGFLIJ_ONBIND_OFFSET UNITYSDK_OFFSET(0x1036A0B0)
#define DGMADGGFLIJ_INITVARONCE_OFFSET UNITYSDK_OFFSET(0x1036A1B0)
#define DGMADGGFLIJ_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x1036A330)
#define DGMADGGFLIJ_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x1036A3D0)
#define DGMADGGFLIJ_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x1036A420)
#define DGMADGGFLIJ_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0x1036A630)
#define DGMADGGFLIJ_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x1036A4F0)
#define DGMADGGFLIJ_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0x1036A830)
#define DGMADGGFLIJ_IFHDCHKKMCN_OFFSET UNITYSDK_OFFSET(0x1036A880)
#define DGMADGGFLIJ_AGDBDCEPOCH_OFFSET UNITYSDK_OFFSET(0x1036A690)
#define DGMADGGFLIJ_NFINDOKJNFH_OFFSET UNITYSDK_OFFSET(0x1036A780)
#define DGMADGGFLIJ_PANJEHFIDGO_OFFSET UNITYSDK_OFFSET(0x1036AB60)
#define DGMADGGFLIJ_OFFCIEFGIAD_OFFSET UNITYSDK_OFFSET(0x1036AF60)
#define DGMADGGFLIJ_PKDCIBJMEJN_OFFSET UNITYSDK_OFFSET(0x1036AE20)
#define DGMADGGFLIJ_DMJLJCBICFM_OFFSET UNITYSDK_OFFSET(0x1036AB10)
#define DGMADGGFLIJ_OHLKNLJGOEK_OFFSET UNITYSDK_OFFSET(0x1036A960)
#define DGMADGGFLIJ_HPPCDHKEDEJ_OFFSET UNITYSDK_OFFSET(0x1036AFC0)
#define DGMADGGFLIJ_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1036B080)
#define DGMADGGFLIJ_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x1036B150)

namespace offsets {
struct DGMADGGFLIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74463u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJHOPPOAEAL = 0x68u;
    static constexpr ::std::size_t kField_GOKPGBDMOLC = 0x70u;
    static constexpr ::std::size_t kField_HBKCICMELMM = 0x78u;
    static constexpr ::std::size_t kField_KBBMLIADILP = 0x80u;
    static constexpr ::std::size_t kField_FMDKIOCDOIE = 0x88u;
    static constexpr ::std::size_t kField_PICMKGJOBLH = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1036B1F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1036A0B0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0x1036A1B0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x1036A330u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0x1036A3D0u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x1036A420u;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0x1036A630u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0x1036A4F0u;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0x1036A830u;
    static constexpr ::std::uintptr_t kRva_IFHDCHKKMCN = 0x1036A880u;
    static constexpr ::std::uintptr_t kRva_AGDBDCEPOCH = 0x1036A690u;
    static constexpr ::std::uintptr_t kRva_NFINDOKJNFH = 0x1036A780u;
    static constexpr ::std::uintptr_t kRva_PANJEHFIDGO = 0x1036AB60u;
    static constexpr ::std::uintptr_t kRva_OFFCIEFGIAD = 0x1036AF60u;
    static constexpr ::std::uintptr_t kRva_PKDCIBJMEJN = 0x1036AE20u;
    static constexpr ::std::uintptr_t kRva_DMJLJCBICFM = 0x1036AB10u;
    static constexpr ::std::uintptr_t kRva_OHLKNLJGOEK = 0x1036A960u;
    static constexpr ::std::uintptr_t kRva_HPPCDHKEDEJ = 0x1036AFC0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x1036B080u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x1036B150u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGMADGGFLIJ_TypeDefinitionIndex = 74463u;
#pragma pack(push, 1)
class DGMADGGFLIJ : public ::FMPCODLIOLG {
public:
    ::MCFBBMAMCON* GJHOPPOAEAL; // 0x68
    ::RPG::GameCore::CharacterDataComponent* GOKPGBDMOLC; // 0x70
    ::GEDMHFPPBHN* HBKCICMELMM; // 0x78
    ::Il2CppList<::HEKAMNMEEOK*>* KBBMLIADILP; // 0x80
    ::KPCOIAAEGAK* FMDKIOCDOIE; // 0x88
    ::IKBAMHGDEJC* PICMKGJOBLH; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1036B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMADGGFLIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMADGGFLIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1036A0B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMADGGFLIJ_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMADGGFLIJ_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0x1036A1B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMADGGFLIJ_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMADGGFLIJ_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x1036A330u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMADGGFLIJ_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMADGGFLIJ_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0x1036A3D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMADGGFLIJ_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMADGGFLIJ_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::MADHNHEMBOJ*, ::GEDMHFPPBHN*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x1036A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::MADHNHEMBOJ* a1, ::GEDMHFPPBHN* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMADGGFLIJ_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MADHNHEMBOJ*, ::GEDMHFPPBHN*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMADGGFLIJ_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0x1036A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMADGGFLIJ_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMADGGFLIJ_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0x1036A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMADGGFLIJ_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMADGGFLIJ_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0x1036A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMADGGFLIJ_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMADGGFLIJ_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFHDCHKKMCN = ::System::Void (*)(void*, ::AAHPFGHKBOJ*, const ::MethodInfo*);
    struct Hook_IFHDCHKKMCN { static constexpr ::std::uintptr_t rva = 0x1036A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFHDCHKKMCN"; using Fn = Fn_IFHDCHKKMCN; };
    ::System::Void IFHDCHKKMCN(::AAHPFGHKBOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMADGGFLIJ_IFHDCHKKMCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AAHPFGHKBOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMADGGFLIJ_IFHDCHKKMCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGDBDCEPOCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGDBDCEPOCH { static constexpr ::std::uintptr_t rva = 0x1036A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGDBDCEPOCH"; using Fn = Fn_AGDBDCEPOCH; };
    ::System::Void AGDBDCEPOCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMADGGFLIJ_AGDBDCEPOCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMADGGFLIJ_AGDBDCEPOCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFINDOKJNFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFINDOKJNFH { static constexpr ::std::uintptr_t rva = 0x1036A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFINDOKJNFH"; using Fn = Fn_NFINDOKJNFH; };
    ::System::Void NFINDOKJNFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMADGGFLIJ_NFINDOKJNFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMADGGFLIJ_NFINDOKJNFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PANJEHFIDGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PANJEHFIDGO { static constexpr ::std::uintptr_t rva = 0x1036AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PANJEHFIDGO"; using Fn = Fn_PANJEHFIDGO; };
    ::System::Void PANJEHFIDGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMADGGFLIJ_PANJEHFIDGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMADGGFLIJ_PANJEHFIDGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFFCIEFGIAD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OFFCIEFGIAD { static constexpr ::std::uintptr_t rva = 0x1036AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFFCIEFGIAD"; using Fn = Fn_OFFCIEFGIAD; };
    ::System::Void OFFCIEFGIAD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMADGGFLIJ_OFFCIEFGIAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMADGGFLIJ_OFFCIEFGIAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKDCIBJMEJN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PKDCIBJMEJN { static constexpr ::std::uintptr_t rva = 0x1036AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKDCIBJMEJN"; using Fn = Fn_PKDCIBJMEJN; };
    ::System::Void PKDCIBJMEJN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMADGGFLIJ_PKDCIBJMEJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMADGGFLIJ_PKDCIBJMEJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMJLJCBICFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMJLJCBICFM { static constexpr ::std::uintptr_t rva = 0x1036AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMJLJCBICFM"; using Fn = Fn_DMJLJCBICFM; };
    ::System::Void DMJLJCBICFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMADGGFLIJ_DMJLJCBICFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMADGGFLIJ_DMJLJCBICFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHLKNLJGOEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHLKNLJGOEK { static constexpr ::std::uintptr_t rva = 0x1036A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHLKNLJGOEK"; using Fn = Fn_OHLKNLJGOEK; };
    ::System::Void OHLKNLJGOEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMADGGFLIJ_OHLKNLJGOEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMADGGFLIJ_OHLKNLJGOEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPPCDHKEDEJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HPPCDHKEDEJ { static constexpr ::std::uintptr_t rva = 0x1036AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPPCDHKEDEJ"; using Fn = Fn_HPPCDHKEDEJ; };
    ::System::Void HPPCDHKEDEJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMADGGFLIJ_HPPCDHKEDEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMADGGFLIJ_HPPCDHKEDEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x1036B080u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMADGGFLIJ_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMADGGFLIJ_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x1036B150u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMADGGFLIJ_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMADGGFLIJ_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGMADGGFLIJ) == 0x98, "DGMADGGFLIJ size mismatch");
static_assert(offsetof(DGMADGGFLIJ, GJHOPPOAEAL) == 0x68, "DGMADGGFLIJ.GJHOPPOAEAL offset mismatch");
static_assert(offsetof(DGMADGGFLIJ, GOKPGBDMOLC) == 0x70, "DGMADGGFLIJ.GOKPGBDMOLC offset mismatch");
static_assert(offsetof(DGMADGGFLIJ, HBKCICMELMM) == 0x78, "DGMADGGFLIJ.HBKCICMELMM offset mismatch");
static_assert(offsetof(DGMADGGFLIJ, KBBMLIADILP) == 0x80, "DGMADGGFLIJ.KBBMLIADILP offset mismatch");
static_assert(offsetof(DGMADGGFLIJ, FMDKIOCDOIE) == 0x88, "DGMADGGFLIJ.FMDKIOCDOIE offset mismatch");
static_assert(offsetof(DGMADGGFLIJ, PICMKGJOBLH) == 0x90, "DGMADGGFLIJ.PICMKGJOBLH offset mismatch");
UNITYSDK_DIAG_POP
