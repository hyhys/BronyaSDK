#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelNavNodeInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DJJFECDBGIK_CTOR_OFFSET UNITYSDK_OFFSET(0x11024260)
#define DJJFECDBGIK_FPMOEHJELID_OFFSET UNITYSDK_OFFSET(0x11024000)
#define DJJFECDBGIK_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0x11024050)
#define DJJFECDBGIK_PLNCKLJOJME_OFFSET UNITYSDK_OFFSET(0x110240A0)
#define DJJFECDBGIK_DEIIGFMCGCF_OFFSET UNITYSDK_OFFSET(0x110240F0)
#define DJJFECDBGIK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x11024130)
#define DJJFECDBGIK_JIOKPFCFMNB_OFFSET UNITYSDK_OFFSET(0x110244F0)
#define DJJFECDBGIK_NGDAILEFKOE_OFFSET UNITYSDK_OFFSET(0x11024C70)
#define DJJFECDBGIK_NIBEAIACAPG_OFFSET UNITYSDK_OFFSET(0x11025070)
#define DJJFECDBGIK_ANFDMNONEFK_OFFSET UNITYSDK_OFFSET(0x11024D70)
#define DJJFECDBGIK_OJCMKNGFHIH_OFFSET UNITYSDK_OFFSET(0x11025100)
#define DJJFECDBGIK_CALGAPBGDLK_OFFSET UNITYSDK_OFFSET(0x11025150)
#define DJJFECDBGIK_MIKDMMOCGOA_OFFSET UNITYSDK_OFFSET(0x11025270)
#define DJJFECDBGIK_JBEPBCHCDFE_OFFSET UNITYSDK_OFFSET(0x110254A0)
#define DJJFECDBGIK_GOMAIHJHKIA_OFFSET UNITYSDK_OFFSET(0x110255C0)
#define DJJFECDBGIK_ACJDOFKJHKO_OFFSET UNITYSDK_OFFSET(0x11025600)
#define DJJFECDBGIK_HKAPFLDFOEG_OFFSET UNITYSDK_OFFSET(0x110257C0)
#define DJJFECDBGIK_BJBBBPKGDIF_OFFSET UNITYSDK_OFFSET(0x11025920)
#define DJJFECDBGIK_PEGFMAOBLFH_OFFSET UNITYSDK_OFFSET(0x11024880)
#define DJJFECDBGIK_LDBEOOGEFID_OFFSET UNITYSDK_OFFSET(0x110258B0)
#define DJJFECDBGIK_PEIMLNCLPKJ_OFFSET UNITYSDK_OFFSET(0x110259E0)
#define DJJFECDBGIK_LPOGEJNCCKD_OFFSET UNITYSDK_OFFSET(0x11025D70)
#define DJJFECDBGIK_GFPHIJLLILO_OFFSET UNITYSDK_OFFSET(0x110262E0)
#define DJJFECDBGIK_OPAALMIKCIC_OFFSET UNITYSDK_OFFSET(0x11026440)
#define DJJFECDBGIK_AGCAFOCMMMG_OFFSET UNITYSDK_OFFSET(0x11026B30)
#define DJJFECDBGIK_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0x11026BE0)

namespace offsets {
struct DJJFECDBGIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77999u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LILJPCANBPL = 0x10u;
    static constexpr ::std::size_t kField_DCOPELFHOLO = 0x18u;
    static constexpr ::std::size_t kField_BMPKEKHFIEO = 0x20u;
    static constexpr ::std::size_t kField_KEPPJEJPJDA = 0x28u;
    static constexpr ::std::size_t kField_LJKIOJAJOMN = 0x30u;
    static constexpr ::std::size_t kField_IBBOLGKFEIB = 0x38u;
    static constexpr ::std::size_t kField_HKNKKPADMHB = 0x48u;
    static constexpr ::std::size_t kField_EEEABANGLBD = 0x50u;
    static constexpr ::std::size_t kField_FFCJAFFJGNH = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11024260u;
    static constexpr ::std::uintptr_t kRva_FPMOEHJELID = 0x11024000u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0x11024050u;
    static constexpr ::std::uintptr_t kRva_PLNCKLJOJME = 0x110240A0u;
    static constexpr ::std::uintptr_t kRva_DEIIGFMCGCF = 0x110240F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x11024130u;
    static constexpr ::std::uintptr_t kRva_JIOKPFCFMNB = 0x110244F0u;
    static constexpr ::std::uintptr_t kRva_NGDAILEFKOE = 0x11024C70u;
    static constexpr ::std::uintptr_t kRva_NIBEAIACAPG = 0x11025070u;
    static constexpr ::std::uintptr_t kRva_ANFDMNONEFK = 0x11024D70u;
    static constexpr ::std::uintptr_t kRva_OJCMKNGFHIH = 0x11025100u;
    static constexpr ::std::uintptr_t kRva_CALGAPBGDLK = 0x11025150u;
    static constexpr ::std::uintptr_t kRva_MIKDMMOCGOA = 0x11025270u;
    static constexpr ::std::uintptr_t kRva_JBEPBCHCDFE = 0x110254A0u;
    static constexpr ::std::uintptr_t kRva_GOMAIHJHKIA = 0x110255C0u;
    static constexpr ::std::uintptr_t kRva_ACJDOFKJHKO = 0x11025600u;
    static constexpr ::std::uintptr_t kRva_HKAPFLDFOEG = 0x110257C0u;
    static constexpr ::std::uintptr_t kRva_BJBBBPKGDIF = 0x11025920u;
    static constexpr ::std::uintptr_t kRva_PEGFMAOBLFH = 0x11024880u;
    static constexpr ::std::uintptr_t kRva_LDBEOOGEFID = 0x110258B0u;
    static constexpr ::std::uintptr_t kRva_PEIMLNCLPKJ = 0x110259E0u;
    static constexpr ::std::uintptr_t kRva_LPOGEJNCCKD = 0x11025D70u;
    static constexpr ::std::uintptr_t kRva_GFPHIJLLILO = 0x110262E0u;
    static constexpr ::std::uintptr_t kRva_OPAALMIKCIC = 0x11026440u;
    static constexpr ::std::uintptr_t kRva_AGCAFOCMMMG = 0x11026B30u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0x11026BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJJFECDBGIK_TypeDefinitionIndex = 77999u;
#pragma pack(push, 1)
class DJJFECDBGIK : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* LILJPCANBPL; // 0x10
    ::FFCGHKGDAJF* DCOPELFHOLO; // 0x18
    ::Il2CppList<::UnityEngine::Matrix4x4>* BMPKEKHFIEO; // 0x20
    ::Il2CppList<::System::UInt32>* KEPPJEJPJDA; // 0x28
    ::Il2CppList<::RPG::Client::RuntimeRegionVolume*>* LJKIOJAJOMN; // 0x30
    ::RPG::GameCore::LevelNavNodeInfo IBBOLGKFEIB; // 0x38
    ::Il2CppList<::System::UInt32>* HKNKKPADMHB; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* EEEABANGLBD; // 0x50
    ::System::UInt32 FFCJAFFJGNH; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FFCGHKGDAJF*, ::RPG::GameCore::LevelNavNodeInfo, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11024260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FFCGHKGDAJF* a1, ::RPG::GameCore::LevelNavNodeInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFCGHKGDAJF*, ::RPG::GameCore::LevelNavNodeInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FPMOEHJELID = ::RPG::Client::NavMap::IMapDataSource* (*)(void*, const ::MethodInfo*);
    struct Hook_FPMOEHJELID { static constexpr ::std::uintptr_t rva = 0x11024000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPMOEHJELID"; using Fn = Fn_FPMOEHJELID; };
    ::RPG::Client::NavMap::IMapDataSource* FPMOEHJELID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_FPMOEHJELID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::IMapDataSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_FPMOEHJELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0x11024050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLNCKLJOJME = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PLNCKLJOJME { static constexpr ::std::uintptr_t rva = 0x110240A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLNCKLJOJME"; using Fn = Fn_PLNCKLJOJME; };
    ::System::UInt32 PLNCKLJOJME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_PLNCKLJOJME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_PLNCKLJOJME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DEIIGFMCGCF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DEIIGFMCGCF { static constexpr ::std::uintptr_t rva = 0x110240F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEIIGFMCGCF"; using Fn = Fn_DEIIGFMCGCF; };
    ::Il2CppObject* DEIIGFMCGCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_DEIIGFMCGCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_DEIIGFMCGCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DJJFECDBGIK* (*)(::FFCGHKGDAJF*, ::RPG::GameCore::LevelNavNodeInfo, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x11024130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DJJFECDBGIK* BPLPBPMEODA(::FFCGHKGDAJF* a1, ::RPG::GameCore::LevelNavNodeInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJJFECDBGIK* (*)(::FFCGHKGDAJF*, ::RPG::GameCore::LevelNavNodeInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JIOKPFCFMNB = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::StageVolumeConfigV2*>*, const ::MethodInfo*);
    struct Hook_JIOKPFCFMNB { static constexpr ::std::uintptr_t rva = 0x110244F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIOKPFCFMNB"; using Fn = Fn_JIOKPFCFMNB; };
    ::System::Void JIOKPFCFMNB(::Il2CppArray<::RPG::GameCore::StageVolumeConfigV2*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_JIOKPFCFMNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::StageVolumeConfigV2*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_JIOKPFCFMNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGDAILEFKOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGDAILEFKOE { static constexpr ::std::uintptr_t rva = 0x11024C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGDAILEFKOE"; using Fn = Fn_NGDAILEFKOE; };
    ::System::Void NGDAILEFKOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_NGDAILEFKOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_NGDAILEFKOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIBEAIACAPG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NIBEAIACAPG { static constexpr ::std::uintptr_t rva = 0x11025070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIBEAIACAPG"; using Fn = Fn_NIBEAIACAPG; };
    ::System::Void NIBEAIACAPG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_NIBEAIACAPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_NIBEAIACAPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANFDMNONEFK = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_ANFDMNONEFK { static constexpr ::std::uintptr_t rva = 0x11024D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANFDMNONEFK"; using Fn = Fn_ANFDMNONEFK; };
    ::System::Void ANFDMNONEFK(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_ANFDMNONEFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_ANFDMNONEFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJCMKNGFHIH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OJCMKNGFHIH { static constexpr ::std::uintptr_t rva = 0x11025100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJCMKNGFHIH"; using Fn = Fn_OJCMKNGFHIH; };
    ::System::Void OJCMKNGFHIH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_OJCMKNGFHIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_OJCMKNGFHIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CALGAPBGDLK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CALGAPBGDLK { static constexpr ::std::uintptr_t rva = 0x11025150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CALGAPBGDLK"; using Fn = Fn_CALGAPBGDLK; };
    ::System::Void CALGAPBGDLK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_CALGAPBGDLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_CALGAPBGDLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIKDMMOCGOA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MIKDMMOCGOA { static constexpr ::std::uintptr_t rva = 0x11025270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIKDMMOCGOA"; using Fn = Fn_MIKDMMOCGOA; };
    ::System::Void MIKDMMOCGOA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_MIKDMMOCGOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_MIKDMMOCGOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBEPBCHCDFE = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JBEPBCHCDFE { static constexpr ::std::uintptr_t rva = 0x110254A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBEPBCHCDFE"; using Fn = Fn_JBEPBCHCDFE; };
    ::System::Void JBEPBCHCDFE(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_JBEPBCHCDFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_JBEPBCHCDFE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GOMAIHJHKIA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GOMAIHJHKIA { static constexpr ::std::uintptr_t rva = 0x110255C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOMAIHJHKIA"; using Fn = Fn_GOMAIHJHKIA; };
    ::Il2CppObject* GOMAIHJHKIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_GOMAIHJHKIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_GOMAIHJHKIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACJDOFKJHKO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ACJDOFKJHKO { static constexpr ::std::uintptr_t rva = 0x11025600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACJDOFKJHKO"; using Fn = Fn_ACJDOFKJHKO; };
    ::Il2CppObject* ACJDOFKJHKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_ACJDOFKJHKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_ACJDOFKJHKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKAPFLDFOEG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HKAPFLDFOEG { static constexpr ::std::uintptr_t rva = 0x110257C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKAPFLDFOEG"; using Fn = Fn_HKAPFLDFOEG; };
    ::System::Boolean HKAPFLDFOEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_HKAPFLDFOEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_HKAPFLDFOEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJBBBPKGDIF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BJBBBPKGDIF { static constexpr ::std::uintptr_t rva = 0x11025920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJBBBPKGDIF"; using Fn = Fn_BJBBBPKGDIF; };
    ::Il2CppObject* BJBBBPKGDIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_BJBBBPKGDIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_BJBBBPKGDIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PEGFMAOBLFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEGFMAOBLFH { static constexpr ::std::uintptr_t rva = 0x11024880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEGFMAOBLFH"; using Fn = Fn_PEGFMAOBLFH; };
    ::System::Void PEGFMAOBLFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_PEGFMAOBLFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_PEGFMAOBLFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDBEOOGEFID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LDBEOOGEFID { static constexpr ::std::uintptr_t rva = 0x110258B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDBEOOGEFID"; using Fn = Fn_LDBEOOGEFID; };
    ::Il2CppObject* LDBEOOGEFID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_LDBEOOGEFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_LDBEOOGEFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PEIMLNCLPKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEIMLNCLPKJ { static constexpr ::std::uintptr_t rva = 0x110259E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEIMLNCLPKJ"; using Fn = Fn_PEIMLNCLPKJ; };
    ::System::Void PEIMLNCLPKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_PEIMLNCLPKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_PEIMLNCLPKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPOGEJNCCKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPOGEJNCCKD { static constexpr ::std::uintptr_t rva = 0x11025D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPOGEJNCCKD"; using Fn = Fn_LPOGEJNCCKD; };
    ::System::Void LPOGEJNCCKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_LPOGEJNCCKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_LPOGEJNCCKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFPHIJLLILO = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GFPHIJLLILO { static constexpr ::std::uintptr_t rva = 0x110262E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFPHIJLLILO"; using Fn = Fn_GFPHIJLLILO; };
    ::System::Boolean GFPHIJLLILO(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_GFPHIJLLILO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_GFPHIJLLILO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPAALMIKCIC = ::Il2CppObject* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OPAALMIKCIC { static constexpr ::std::uintptr_t rva = 0x11026440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPAALMIKCIC"; using Fn = Fn_OPAALMIKCIC; };
    ::Il2CppObject* OPAALMIKCIC(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_OPAALMIKCIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_OPAALMIKCIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGCAFOCMMMG = ::Il2CppObject* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AGCAFOCMMMG { static constexpr ::std::uintptr_t rva = 0x11026B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGCAFOCMMMG"; using Fn = Fn_AGCAFOCMMMG; };
    ::Il2CppObject* AGCAFOCMMMG(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_AGCAFOCMMMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_AGCAFOCMMMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0x11026BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJFECDBGIK_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJFECDBGIK_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJJFECDBGIK) == 0x60, "DJJFECDBGIK size mismatch");
static_assert(offsetof(DJJFECDBGIK, LILJPCANBPL) == 0x10, "DJJFECDBGIK.LILJPCANBPL offset mismatch");
static_assert(offsetof(DJJFECDBGIK, DCOPELFHOLO) == 0x18, "DJJFECDBGIK.DCOPELFHOLO offset mismatch");
static_assert(offsetof(DJJFECDBGIK, BMPKEKHFIEO) == 0x20, "DJJFECDBGIK.BMPKEKHFIEO offset mismatch");
static_assert(offsetof(DJJFECDBGIK, KEPPJEJPJDA) == 0x28, "DJJFECDBGIK.KEPPJEJPJDA offset mismatch");
static_assert(offsetof(DJJFECDBGIK, LJKIOJAJOMN) == 0x30, "DJJFECDBGIK.LJKIOJAJOMN offset mismatch");
static_assert(offsetof(DJJFECDBGIK, IBBOLGKFEIB) == 0x38, "DJJFECDBGIK.IBBOLGKFEIB offset mismatch");
static_assert(offsetof(DJJFECDBGIK, HKNKKPADMHB) == 0x48, "DJJFECDBGIK.HKNKKPADMHB offset mismatch");
static_assert(offsetof(DJJFECDBGIK, EEEABANGLBD) == 0x50, "DJJFECDBGIK.EEEABANGLBD offset mismatch");
static_assert(offsetof(DJJFECDBGIK, FFCJAFFJGNH) == 0x58, "DJJFECDBGIK.FFCJAFFJGNH offset mismatch");
UNITYSDK_DIAG_POP
