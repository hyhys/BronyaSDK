#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE8FF920)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_PADPGDLBDFD_OFFSET UNITYSDK_OFFSET(0xE8FBFD0)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_HMPABFMDGAH_OFFSET UNITYSDK_OFFSET(0xE8FC0D0)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_IKEIFJKJDFM_OFFSET UNITYSDK_OFFSET(0xE8FC2D0)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_EDJPJIEMFGD_OFFSET UNITYSDK_OFFSET(0xE8FC7A0)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_HFMALHCIGHI_OFFSET UNITYSDK_OFFSET(0xE8FD900)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_EPHLGLKBMHF_OFFSET UNITYSDK_OFFSET(0xE8FCE30)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_IFFPBDHNDIK_OFFSET UNITYSDK_OFFSET(0xE8FE460)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_HBEPKJGPCHF_OFFSET UNITYSDK_OFFSET(0xE8FE570)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CMMLLEFOFFK_OFFSET UNITYSDK_OFFSET(0xE8FE640)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CMMLLEFOFFK_OFFSET_2 UNITYSDK_OFFSET(0xE8FE8A0)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE8FE700)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE8FEE10)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE8FEE70)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE8FE690)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE8FEED0)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE8FF860)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE8FF8C0)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE8FCDB0)

namespace RPG::Client {
namespace offsets {
struct LoopTowerAnimBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74111u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TowerSliders = 0x38u;
    static constexpr ::std::size_t kField_m_RandomBezierCurveGenerator = 0x40u;
    static constexpr ::std::size_t kField_m_UpDir = 0x48u;
    static constexpr ::std::size_t kField_m_RotateY = 0x54u;
    static constexpr ::std::size_t kField_m_TotalTime = 0x58u;
    static constexpr ::std::size_t kField_m_ForceAsignNext = 0x5Cu;
    static constexpr ::std::size_t kField_m_ForceAsignNextIndex = 0x60u;
    static constexpr ::std::uint32_t kStatic_DisableShakeSource = 0x6360u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8FF920u;
    static constexpr ::std::uintptr_t kRva_PADPGDLBDFD = 0xE8FBFD0u;
    static constexpr ::std::uintptr_t kRva_HMPABFMDGAH = 0xE8FC0D0u;
    static constexpr ::std::uintptr_t kRva_IKEIFJKJDFM = 0xE8FC2D0u;
    static constexpr ::std::uintptr_t kRva_EDJPJIEMFGD = 0xE8FC7A0u;
    static constexpr ::std::uintptr_t kRva_HFMALHCIGHI = 0xE8FD900u;
    static constexpr ::std::uintptr_t kRva_EPHLGLKBMHF = 0xE8FCE30u;
    static constexpr ::std::uintptr_t kRva_IFFPBDHNDIK = 0xE8FE460u;
    static constexpr ::std::uintptr_t kRva_HBEPKJGPCHF = 0xE8FE570u;
    static constexpr ::std::uintptr_t kRva_CMMLLEFOFFK = 0xE8FE640u;
    static constexpr ::std::uintptr_t kRva_CMMLLEFOFFK_2 = 0xE8FE8A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE8FE700u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE8FEE10u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE8FEE70u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE8FE690u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE8FEED0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE8FF860u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE8FF8C0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE8FCDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopTowerAnimBehavior_TypeDefinitionIndex = 74111u;
#pragma pack(push, 1)
class LoopTowerAnimBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using LoopTowerSlide = ::RPG::Client::LoopTowerAnimBehavior__LoopTowerSlide;
    using TowerDirectionType = ::RPG::Client::LoopTowerAnimBehavior__TowerDirectionType;
    using CLNGNPDGIHJ = ::RPG::Client::LoopTowerAnimBehavior__CLNGNPDGIHJ;
    ::Il2CppList<::RPG::Client::LoopTowerAnimBehavior__LoopTowerSlide*>* m_TowerSliders; // 0x38
    ::RPG::Client::LoopTowerAnimBehavior__CLNGNPDGIHJ* m_RandomBezierCurveGenerator; // 0x40
    ::UnityEngine::Vector3 m_UpDir; // 0x48
    ::System::Single m_RotateY; // 0x54
    ::System::Single m_TotalTime; // 0x58
    ::System::Boolean m_ForceAsignNext; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::Int32 m_ForceAsignNextIndex; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_DisableShakeSource() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(LoopTowerAnimBehavior_TypeDefinitionIndex, 0x6360u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8FF920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PADPGDLBDFD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PADPGDLBDFD { static constexpr ::std::uintptr_t rva = 0xE8FBFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PADPGDLBDFD"; using Fn = Fn_PADPGDLBDFD; };
    ::System::Void PADPGDLBDFD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_PADPGDLBDFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_PADPGDLBDFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMPABFMDGAH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HMPABFMDGAH { static constexpr ::std::uintptr_t rva = 0xE8FC0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPABFMDGAH"; using Fn = Fn_HMPABFMDGAH; };
    ::System::Void HMPABFMDGAH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_HMPABFMDGAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_HMPABFMDGAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKEIFJKJDFM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IKEIFJKJDFM { static constexpr ::std::uintptr_t rva = 0xE8FC2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKEIFJKJDFM"; using Fn = Fn_IKEIFJKJDFM; };
    ::System::Boolean IKEIFJKJDFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_IKEIFJKJDFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_IKEIFJKJDFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDJPJIEMFGD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EDJPJIEMFGD { static constexpr ::std::uintptr_t rva = 0xE8FC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDJPJIEMFGD"; using Fn = Fn_EDJPJIEMFGD; };
    ::System::Boolean EDJPJIEMFGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_EDJPJIEMFGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_EDJPJIEMFGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFMALHCIGHI = ::RPG::Client::LoopTowerAnimBehavior__LoopTowerSlide* (*)(void*, const ::MethodInfo*);
    struct Hook_HFMALHCIGHI { static constexpr ::std::uintptr_t rva = 0xE8FD900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFMALHCIGHI"; using Fn = Fn_HFMALHCIGHI; };
    ::RPG::Client::LoopTowerAnimBehavior__LoopTowerSlide* HFMALHCIGHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_HFMALHCIGHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LoopTowerAnimBehavior__LoopTowerSlide* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_HFMALHCIGHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EPHLGLKBMHF = ::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_EPHLGLKBMHF { static constexpr ::std::uintptr_t rva = 0xE8FCE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPHLGLKBMHF"; using Fn = Fn_EPHLGLKBMHF; };
    static ::System::Void EPHLGLKBMHF(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_EPHLGLKBMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_EPHLGLKBMHF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IFFPBDHNDIK = ::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IFFPBDHNDIK { static constexpr ::std::uintptr_t rva = 0xE8FE460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFFPBDHNDIK"; using Fn = Fn_IFFPBDHNDIK; };
    static ::System::Void IFFPBDHNDIK(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_IFFPBDHNDIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_IFFPBDHNDIK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HBEPKJGPCHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBEPKJGPCHF { static constexpr ::std::uintptr_t rva = 0xE8FE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBEPKJGPCHF"; using Fn = Fn_HBEPKJGPCHF; };
    ::System::Void HBEPKJGPCHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_HBEPKJGPCHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_HBEPKJGPCHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMMLLEFOFFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMMLLEFOFFK { static constexpr ::std::uintptr_t rva = 0xE8FE640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMLLEFOFFK"; using Fn = Fn_CMMLLEFOFFK; };
    ::System::Void CMMLLEFOFFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CMMLLEFOFFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CMMLLEFOFFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMMLLEFOFFK_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CMMLLEFOFFK_2 { static constexpr ::std::uintptr_t rva = 0xE8FE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMLLEFOFFK"; using Fn = Fn_CMMLLEFOFFK_2; };
    ::System::Void CMMLLEFOFFK_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CMMLLEFOFFK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CMMLLEFOFFK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE8FE700u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE8FEE10u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE8FEE70u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE8FE690u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE8FEED0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE8FF860u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE8FF8C0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::LoopTowerAnimMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE8FCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::LoopTowerAnimMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LoopTowerAnimMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopTowerAnimBehavior) == 0x68, "LoopTowerAnimBehavior size mismatch");
static_assert(offsetof(LoopTowerAnimBehavior, m_TowerSliders) == 0x38, "LoopTowerAnimBehavior.m_TowerSliders offset mismatch");
static_assert(offsetof(LoopTowerAnimBehavior, m_RandomBezierCurveGenerator) == 0x40, "LoopTowerAnimBehavior.m_RandomBezierCurveGenerator offset mismatch");
static_assert(offsetof(LoopTowerAnimBehavior, m_UpDir) == 0x48, "LoopTowerAnimBehavior.m_UpDir offset mismatch");
static_assert(offsetof(LoopTowerAnimBehavior, m_RotateY) == 0x54, "LoopTowerAnimBehavior.m_RotateY offset mismatch");
static_assert(offsetof(LoopTowerAnimBehavior, m_TotalTime) == 0x58, "LoopTowerAnimBehavior.m_TotalTime offset mismatch");
static_assert(offsetof(LoopTowerAnimBehavior, m_ForceAsignNext) == 0x5C, "LoopTowerAnimBehavior.m_ForceAsignNext offset mismatch");
static_assert(offsetof(LoopTowerAnimBehavior, m_ForceAsignNextIndex) == 0x60, "LoopTowerAnimBehavior.m_ForceAsignNextIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
