#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EffectPluginManagerMode.h"

#define RPG_CLIENT_EFFECTPLUGINMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE06EDB0)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE06BED0)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_MJGBFIMKEED_OFFSET UNITYSDK_OFFSET(0xE06BF20)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_KHIKBNNBBHJ_OFFSET UNITYSDK_OFFSET(0xE06C140)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_MEIIKBBEIIE_OFFSET UNITYSDK_OFFSET(0xE06C380)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_MNGIEGBICGO_OFFSET UNITYSDK_OFFSET(0xE06C5C0)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_OEALEKAMLCO_OFFSET UNITYSDK_OFFSET(0xE06C8C0)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_DJPPMKGCJEC_OFFSET UNITYSDK_OFFSET(0xE06C920)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_HPFFNIALFGC_OFFSET UNITYSDK_OFFSET(0xE06D130)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_BIDDPPEHBEC_OFFSET UNITYSDK_OFFSET(0xE06CCE0)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_IAJFFMLPBKH_OFFSET UNITYSDK_OFFSET(0xE06D360)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_BIDDPPEHBEC_OFFSET_2 UNITYSDK_OFFSET(0xE06D5D0)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_IAJFFMLPBKH_OFFSET_2 UNITYSDK_OFFSET(0xE06D6E0)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xE06D770)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_PJPNKHDIPNG_OFFSET UNITYSDK_OFFSET(0xE06CE50)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_JCJACDENGNE_OFFSET UNITYSDK_OFFSET(0xE06D430)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_PJPNKHDIPNG_OFFSET_2 UNITYSDK_OFFSET(0xE06DA50)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_JCJACDENGNE_OFFSET_2 UNITYSDK_OFFSET(0xE06DB60)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0xE06DBF0)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_CFANGKKCBJD_OFFSET UNITYSDK_OFFSET(0xE06CFC0)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_DNKNPFGMPCL_OFFSET UNITYSDK_OFFSET(0xE06D500)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_CFANGKKCBJD_OFFSET_2 UNITYSDK_OFFSET(0xE06DED0)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_DNKNPFGMPCL_OFFSET_2 UNITYSDK_OFFSET(0xE06DFE0)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_BLJJEKIMKOE_OFFSET UNITYSDK_OFFSET(0xE06E070)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_DMNOEFIMGHC_OFFSET UNITYSDK_OFFSET(0xE06E3E0)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_KDAMKHMJAAG_OFFSET UNITYSDK_OFFSET(0xE06E550)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_IIDCMBJEJKO_OFFSET UNITYSDK_OFFSET(0xE06E5B0)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE06E720)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_HPNKEMOBCND_OFFSET UNITYSDK_OFFSET(0xE06E350)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_KDJBIGNAOCL_OFFSET UNITYSDK_OFFSET(0xE06EA60)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_NLJOAIICOBO_OFFSET UNITYSDK_OFFSET(0xE06ED10)
#define RPG_CLIENT_EFFECTPLUGINMANAGER_ENMNPCMDJNJ_OFFSET UNITYSDK_OFFSET(0xE06ED60)

namespace RPG::Client {
namespace offsets {
struct EffectPluginManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73598u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectPluginManagerMode = 0x10u;
    static constexpr ::std::size_t kField_m_EffectPluginTickIDList = 0x18u;
    static constexpr ::std::size_t kField_m_EffectPluginLateTickIDList = 0x20u;
    static constexpr ::std::size_t kField_m_EffectPluginEndOfLateTickIDList = 0x28u;
    static constexpr ::std::size_t kField_m_EffectPluginRenderTickIDList = 0x30u;
    static constexpr ::std::size_t kField_m_EffectPluginTickList = 0x38u;
    static constexpr ::std::size_t kField_m_EffectPluginLateTickList = 0x40u;
    static constexpr ::std::size_t kField_m_EffectPluginEndOfLateTickList = 0x48u;
    static constexpr ::std::size_t kField_m_TABehaviorID2BehaviorDic = 0x50u;
    static constexpr ::std::size_t kField_m_GOInstanceID2TABehaviorIDListDic = 0x58u;
    static constexpr ::std::size_t kField_m_GOInstanceID2ResetTABehaviorIDListDic = 0x60u;
    static constexpr ::std::size_t kField_m_TmpBehaviorList = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE06EDB0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE06BED0u;
    static constexpr ::std::uintptr_t kRva_MJGBFIMKEED = 0xE06BF20u;
    static constexpr ::std::uintptr_t kRva_KHIKBNNBBHJ = 0xE06C140u;
    static constexpr ::std::uintptr_t kRva_MEIIKBBEIIE = 0xE06C380u;
    static constexpr ::std::uintptr_t kRva_MNGIEGBICGO = 0xE06C5C0u;
    static constexpr ::std::uintptr_t kRva_OEALEKAMLCO = 0xE06C8C0u;
    static constexpr ::std::uintptr_t kRva_DJPPMKGCJEC = 0xE06C920u;
    static constexpr ::std::uintptr_t kRva_HPFFNIALFGC = 0xE06D130u;
    static constexpr ::std::uintptr_t kRva_BIDDPPEHBEC = 0xE06CCE0u;
    static constexpr ::std::uintptr_t kRva_IAJFFMLPBKH = 0xE06D360u;
    static constexpr ::std::uintptr_t kRva_BIDDPPEHBEC_2 = 0xE06D5D0u;
    static constexpr ::std::uintptr_t kRva_IAJFFMLPBKH_2 = 0xE06D6E0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xE06D770u;
    static constexpr ::std::uintptr_t kRva_PJPNKHDIPNG = 0xE06CE50u;
    static constexpr ::std::uintptr_t kRva_JCJACDENGNE = 0xE06D430u;
    static constexpr ::std::uintptr_t kRva_PJPNKHDIPNG_2 = 0xE06DA50u;
    static constexpr ::std::uintptr_t kRva_JCJACDENGNE_2 = 0xE06DB60u;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0xE06DBF0u;
    static constexpr ::std::uintptr_t kRva_CFANGKKCBJD = 0xE06CFC0u;
    static constexpr ::std::uintptr_t kRva_DNKNPFGMPCL = 0xE06D500u;
    static constexpr ::std::uintptr_t kRva_CFANGKKCBJD_2 = 0xE06DED0u;
    static constexpr ::std::uintptr_t kRva_DNKNPFGMPCL_2 = 0xE06DFE0u;
    static constexpr ::std::uintptr_t kRva_BLJJEKIMKOE = 0xE06E070u;
    static constexpr ::std::uintptr_t kRva_DMNOEFIMGHC = 0xE06E3E0u;
    static constexpr ::std::uintptr_t kRva_KDAMKHMJAAG = 0xE06E550u;
    static constexpr ::std::uintptr_t kRva_IIDCMBJEJKO = 0xE06E5B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE06E720u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HPNKEMOBCND = 0xE06E350u;
    static constexpr ::std::uintptr_t kRva_KDJBIGNAOCL = 0xE06EA60u;
    static constexpr ::std::uintptr_t kRva_NLJOAIICOBO = 0xE06ED10u;
    static constexpr ::std::uintptr_t kRva_ENMNPCMDJNJ = 0xE06ED60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EffectPluginManager_TypeDefinitionIndex = 73598u;
#pragma pack(push, 1)
class EffectPluginManager : public ::Il2CppObject {
public:
    ::RPG::Client::EffectPluginManagerMode m_EffectPluginManagerMode; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppList<::System::Int32>* m_EffectPluginTickIDList; // 0x18
    ::Il2CppList<::System::Int32>* m_EffectPluginLateTickIDList; // 0x20
    ::Il2CppList<::System::Int32>* m_EffectPluginEndOfLateTickIDList; // 0x28
    ::Il2CppList<::System::Int32>* m_EffectPluginRenderTickIDList; // 0x30
    ::Il2CppList<::FOLELKOHPCC*>* m_EffectPluginTickList; // 0x38
    ::Il2CppList<::OIOAKEPOKJG*>* m_EffectPluginLateTickList; // 0x40
    ::Il2CppList<::FKLBAPLFKJG*>* m_EffectPluginEndOfLateTickList; // 0x48
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::TABehaviorBase*>* m_TABehaviorID2BehaviorDic; // 0x50
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::System::Int32>*>* m_GOInstanceID2TABehaviorIDListDic; // 0x58
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::System::Int32>*>* m_GOInstanceID2ResetTABehaviorIDListDic; // 0x60
    ::Il2CppList<::RPG::Client::TABehaviorBase*>* m_TmpBehaviorList; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE06EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::EffectPluginManagerMode, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE06BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::EffectPluginManagerMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EffectPluginManagerMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJGBFIMKEED = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MJGBFIMKEED { static constexpr ::std::uintptr_t rva = 0xE06BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGBFIMKEED"; using Fn = Fn_MJGBFIMKEED; };
    ::System::Void MJGBFIMKEED(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_MJGBFIMKEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_MJGBFIMKEED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHIKBNNBBHJ = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KHIKBNNBBHJ { static constexpr ::std::uintptr_t rva = 0xE06C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHIKBNNBBHJ"; using Fn = Fn_KHIKBNNBBHJ; };
    ::System::Void KHIKBNNBBHJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_KHIKBNNBBHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_KHIKBNNBBHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEIIKBBEIIE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MEIIKBBEIIE { static constexpr ::std::uintptr_t rva = 0xE06C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEIIKBBEIIE"; using Fn = Fn_MEIIKBBEIIE; };
    ::System::Void MEIIKBBEIIE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_MEIIKBBEIIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_MEIIKBBEIIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNGIEGBICGO = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::RPG::Client::TABehaviorBase*, const ::MethodInfo*);
    struct Hook_MNGIEGBICGO { static constexpr ::std::uintptr_t rva = 0xE06C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGIEGBICGO"; using Fn = Fn_MNGIEGBICGO; };
    ::System::Void MNGIEGBICGO(::System::Int32 a1, ::System::Int32 a2, ::RPG::Client::TABehaviorBase* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_MNGIEGBICGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::RPG::Client::TABehaviorBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_MNGIEGBICGO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OEALEKAMLCO = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OEALEKAMLCO { static constexpr ::std::uintptr_t rva = 0xE06C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEALEKAMLCO"; using Fn = Fn_OEALEKAMLCO; };
    ::System::Void OEALEKAMLCO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_OEALEKAMLCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_OEALEKAMLCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJPPMKGCJEC = ::System::Void (*)(void*, ::System::Int32, ::GJBCDLKDNEH*, const ::MethodInfo*);
    struct Hook_DJPPMKGCJEC { static constexpr ::std::uintptr_t rva = 0xE06C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJPPMKGCJEC"; using Fn = Fn_DJPPMKGCJEC; };
    ::System::Void DJPPMKGCJEC(::System::Int32 a1, ::GJBCDLKDNEH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_DJPPMKGCJEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::GJBCDLKDNEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_DJPPMKGCJEC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HPFFNIALFGC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HPFFNIALFGC { static constexpr ::std::uintptr_t rva = 0xE06D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPFFNIALFGC"; using Fn = Fn_HPFFNIALFGC; };
    ::System::Void HPFFNIALFGC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_HPFFNIALFGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_HPFFNIALFGC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIDDPPEHBEC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BIDDPPEHBEC { static constexpr ::std::uintptr_t rva = 0xE06CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIDDPPEHBEC"; using Fn = Fn_BIDDPPEHBEC; };
    ::System::Void BIDDPPEHBEC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_BIDDPPEHBEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_BIDDPPEHBEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAJFFMLPBKH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IAJFFMLPBKH { static constexpr ::std::uintptr_t rva = 0xE06D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAJFFMLPBKH"; using Fn = Fn_IAJFFMLPBKH; };
    ::System::Void IAJFFMLPBKH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_IAJFFMLPBKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_IAJFFMLPBKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIDDPPEHBEC_2 = ::System::Void (*)(void*, ::FOLELKOHPCC*, const ::MethodInfo*);
    struct Hook_BIDDPPEHBEC_2 { static constexpr ::std::uintptr_t rva = 0xE06D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIDDPPEHBEC"; using Fn = Fn_BIDDPPEHBEC_2; };
    ::System::Void BIDDPPEHBEC_2(::FOLELKOHPCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_BIDDPPEHBEC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOLELKOHPCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_BIDDPPEHBEC_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAJFFMLPBKH_2 = ::System::Void (*)(void*, ::FOLELKOHPCC*, const ::MethodInfo*);
    struct Hook_IAJFFMLPBKH_2 { static constexpr ::std::uintptr_t rva = 0xE06D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAJFFMLPBKH"; using Fn = Fn_IAJFFMLPBKH_2; };
    ::System::Void IAJFFMLPBKH_2(::FOLELKOHPCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_IAJFFMLPBKH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOLELKOHPCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_IAJFFMLPBKH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xE06D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPNKHDIPNG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PJPNKHDIPNG { static constexpr ::std::uintptr_t rva = 0xE06CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPNKHDIPNG"; using Fn = Fn_PJPNKHDIPNG; };
    ::System::Void PJPNKHDIPNG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_PJPNKHDIPNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_PJPNKHDIPNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCJACDENGNE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JCJACDENGNE { static constexpr ::std::uintptr_t rva = 0xE06D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCJACDENGNE"; using Fn = Fn_JCJACDENGNE; };
    ::System::Void JCJACDENGNE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_JCJACDENGNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_JCJACDENGNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPNKHDIPNG_2 = ::System::Void (*)(void*, ::OIOAKEPOKJG*, const ::MethodInfo*);
    struct Hook_PJPNKHDIPNG_2 { static constexpr ::std::uintptr_t rva = 0xE06DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPNKHDIPNG"; using Fn = Fn_PJPNKHDIPNG_2; };
    ::System::Void PJPNKHDIPNG_2(::OIOAKEPOKJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_PJPNKHDIPNG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIOAKEPOKJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_PJPNKHDIPNG_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCJACDENGNE_2 = ::System::Void (*)(void*, ::OIOAKEPOKJG*, const ::MethodInfo*);
    struct Hook_JCJACDENGNE_2 { static constexpr ::std::uintptr_t rva = 0xE06DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCJACDENGNE"; using Fn = Fn_JCJACDENGNE_2; };
    ::System::Void JCJACDENGNE_2(::OIOAKEPOKJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_JCJACDENGNE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIOAKEPOKJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_JCJACDENGNE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0xE06DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFANGKKCBJD = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CFANGKKCBJD { static constexpr ::std::uintptr_t rva = 0xE06CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFANGKKCBJD"; using Fn = Fn_CFANGKKCBJD; };
    ::System::Void CFANGKKCBJD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_CFANGKKCBJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_CFANGKKCBJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNKNPFGMPCL = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DNKNPFGMPCL { static constexpr ::std::uintptr_t rva = 0xE06D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNKNPFGMPCL"; using Fn = Fn_DNKNPFGMPCL; };
    ::System::Void DNKNPFGMPCL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_DNKNPFGMPCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_DNKNPFGMPCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFANGKKCBJD_2 = ::System::Void (*)(void*, ::FKLBAPLFKJG*, const ::MethodInfo*);
    struct Hook_CFANGKKCBJD_2 { static constexpr ::std::uintptr_t rva = 0xE06DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFANGKKCBJD"; using Fn = Fn_CFANGKKCBJD_2; };
    ::System::Void CFANGKKCBJD_2(::FKLBAPLFKJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_CFANGKKCBJD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKLBAPLFKJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_CFANGKKCBJD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNKNPFGMPCL_2 = ::System::Void (*)(void*, ::FKLBAPLFKJG*, const ::MethodInfo*);
    struct Hook_DNKNPFGMPCL_2 { static constexpr ::std::uintptr_t rva = 0xE06DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNKNPFGMPCL"; using Fn = Fn_DNKNPFGMPCL_2; };
    ::System::Void DNKNPFGMPCL_2(::FKLBAPLFKJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_DNKNPFGMPCL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKLBAPLFKJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_DNKNPFGMPCL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLJJEKIMKOE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BLJJEKIMKOE { static constexpr ::std::uintptr_t rva = 0xE06E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLJJEKIMKOE"; using Fn = Fn_BLJJEKIMKOE; };
    ::System::Void BLJJEKIMKOE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_BLJJEKIMKOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_BLJJEKIMKOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMNOEFIMGHC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DMNOEFIMGHC { static constexpr ::std::uintptr_t rva = 0xE06E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMNOEFIMGHC"; using Fn = Fn_DMNOEFIMGHC; };
    ::System::Void DMNOEFIMGHC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_DMNOEFIMGHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_DMNOEFIMGHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDAMKHMJAAG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KDAMKHMJAAG { static constexpr ::std::uintptr_t rva = 0xE06E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDAMKHMJAAG"; using Fn = Fn_KDAMKHMJAAG; };
    ::System::Void KDAMKHMJAAG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_KDAMKHMJAAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_KDAMKHMJAAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIDCMBJEJKO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IIDCMBJEJKO { static constexpr ::std::uintptr_t rva = 0xE06E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIDCMBJEJKO"; using Fn = Fn_IIDCMBJEJKO; };
    ::System::Void IIDCMBJEJKO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_IIDCMBJEJKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_IIDCMBJEJKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE06E720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HPNKEMOBCND = ::RPG::Client::TABehaviorBase* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HPNKEMOBCND { static constexpr ::std::uintptr_t rva = 0xE06E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNKEMOBCND"; using Fn = Fn_HPNKEMOBCND; };
    ::RPG::Client::TABehaviorBase* HPNKEMOBCND(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_HPNKEMOBCND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TABehaviorBase* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_HPNKEMOBCND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDJBIGNAOCL = ::Il2CppList<::RPG::Client::TABehaviorBase*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KDJBIGNAOCL { static constexpr ::std::uintptr_t rva = 0xE06EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDJBIGNAOCL"; using Fn = Fn_KDJBIGNAOCL; };
    ::Il2CppList<::RPG::Client::TABehaviorBase*>* KDJBIGNAOCL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_KDJBIGNAOCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TABehaviorBase*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_KDJBIGNAOCL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLJOAIICOBO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLJOAIICOBO { static constexpr ::std::uintptr_t rva = 0xE06ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLJOAIICOBO"; using Fn = Fn_NLJOAIICOBO; };
    ::System::Boolean NLJOAIICOBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_NLJOAIICOBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_NLJOAIICOBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENMNPCMDJNJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ENMNPCMDJNJ { static constexpr ::std::uintptr_t rva = 0xE06ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMNPCMDJNJ"; using Fn = Fn_ENMNPCMDJNJ; };
    ::System::Boolean ENMNPCMDJNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGINMANAGER_ENMNPCMDJNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGINMANAGER_ENMNPCMDJNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EffectPluginManager) == 0x70, "EffectPluginManager size mismatch");
static_assert(offsetof(EffectPluginManager, m_EffectPluginManagerMode) == 0x10, "EffectPluginManager.m_EffectPluginManagerMode offset mismatch");
static_assert(offsetof(EffectPluginManager, m_EffectPluginTickIDList) == 0x18, "EffectPluginManager.m_EffectPluginTickIDList offset mismatch");
static_assert(offsetof(EffectPluginManager, m_EffectPluginLateTickIDList) == 0x20, "EffectPluginManager.m_EffectPluginLateTickIDList offset mismatch");
static_assert(offsetof(EffectPluginManager, m_EffectPluginEndOfLateTickIDList) == 0x28, "EffectPluginManager.m_EffectPluginEndOfLateTickIDList offset mismatch");
static_assert(offsetof(EffectPluginManager, m_EffectPluginRenderTickIDList) == 0x30, "EffectPluginManager.m_EffectPluginRenderTickIDList offset mismatch");
static_assert(offsetof(EffectPluginManager, m_EffectPluginTickList) == 0x38, "EffectPluginManager.m_EffectPluginTickList offset mismatch");
static_assert(offsetof(EffectPluginManager, m_EffectPluginLateTickList) == 0x40, "EffectPluginManager.m_EffectPluginLateTickList offset mismatch");
static_assert(offsetof(EffectPluginManager, m_EffectPluginEndOfLateTickList) == 0x48, "EffectPluginManager.m_EffectPluginEndOfLateTickList offset mismatch");
static_assert(offsetof(EffectPluginManager, m_TABehaviorID2BehaviorDic) == 0x50, "EffectPluginManager.m_TABehaviorID2BehaviorDic offset mismatch");
static_assert(offsetof(EffectPluginManager, m_GOInstanceID2TABehaviorIDListDic) == 0x58, "EffectPluginManager.m_GOInstanceID2TABehaviorIDListDic offset mismatch");
static_assert(offsetof(EffectPluginManager, m_GOInstanceID2ResetTABehaviorIDListDic) == 0x60, "EffectPluginManager.m_GOInstanceID2ResetTABehaviorIDListDic offset mismatch");
static_assert(offsetof(EffectPluginManager, m_TmpBehaviorList) == 0x68, "EffectPluginManager.m_TmpBehaviorList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
