#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/nk/NKACLCFEGIB.h"

#define NLCIGKJKFNM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E983A80)
#define NLCIGKJKFNM_DEPIGHLMPKG_OFFSET UNITYSDK_OFFSET(0x1E982370)
#define NLCIGKJKFNM_IGMKDPJBPIF_OFFSET UNITYSDK_OFFSET(0x1E958EE0)
#define NLCIGKJKFNM_IMNCDIOPBCM_OFFSET UNITYSDK_OFFSET(0x1E982450)
#define NLCIGKJKFNM_FNHOFGHEPEB_OFFSET UNITYSDK_OFFSET(0x1E982470)
#define NLCIGKJKFNM_HLELGHNAJEM_OFFSET UNITYSDK_OFFSET(0x1E982680)
#define NLCIGKJKFNM_IDCEHLDCMKP_OFFSET UNITYSDK_OFFSET(0x1E982830)
#define NLCIGKJKFNM_IHFBICOJIFA_OFFSET UNITYSDK_OFFSET(0x1E982890)
#define NLCIGKJKFNM_JKBBHFCAECI_OFFSET UNITYSDK_OFFSET(0x1E958E80)
#define NLCIGKJKFNM_HJKJBLDOPLD_OFFSET UNITYSDK_OFFSET(0x1E982970)
#define NLCIGKJKFNM_GPFOBMLDNLM_OFFSET UNITYSDK_OFFSET(0x1E982990)
#define NLCIGKJKFNM_HBDEBHOJMPA_OFFSET UNITYSDK_OFFSET(0x1E982F90)
#define NLCIGKJKFNM_FCFBEFJMPMJ_OFFSET UNITYSDK_OFFSET(0x1E983730)
#define NLCIGKJKFNM_LPEBALABIGC_OFFSET UNITYSDK_OFFSET(0x1E983790)
#define NLCIGKJKFNM_OCKECNFKAIP_OFFSET UNITYSDK_OFFSET(0x1E95E860)
#define NLCIGKJKFNM_IOBDLIBKNID_OFFSET UNITYSDK_OFFSET(0x1E983870)
#define NLCIGKJKFNM_GHJNDBJDIJM_OFFSET UNITYSDK_OFFSET(0x1E983890)
#define NLCIGKJKFNM_JOEEOMNNCNH_OFFSET UNITYSDK_OFFSET(0x1E9839A0)
#define NLCIGKJKFNM_LIMHIOCNEPM_OFFSET UNITYSDK_OFFSET(0x1E983A20)

namespace offsets {
struct NLCIGKJKFNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44227u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E983A80u;
    static constexpr ::std::uintptr_t kRva_DEPIGHLMPKG = 0x1E982370u;
    static constexpr ::std::uintptr_t kRva_IGMKDPJBPIF = 0x1E958EE0u;
    static constexpr ::std::uintptr_t kRva_IMNCDIOPBCM = 0x1E982450u;
    static constexpr ::std::uintptr_t kRva_FNHOFGHEPEB = 0x1E982470u;
    static constexpr ::std::uintptr_t kRva_HLELGHNAJEM = 0x1E982680u;
    static constexpr ::std::uintptr_t kRva_IDCEHLDCMKP = 0x1E982830u;
    static constexpr ::std::uintptr_t kRva_IHFBICOJIFA = 0x1E982890u;
    static constexpr ::std::uintptr_t kRva_JKBBHFCAECI = 0x1E958E80u;
    static constexpr ::std::uintptr_t kRva_HJKJBLDOPLD = 0x1E982970u;
    static constexpr ::std::uintptr_t kRva_GPFOBMLDNLM = 0x1E982990u;
    static constexpr ::std::uintptr_t kRva_HBDEBHOJMPA = 0x1E982F90u;
    static constexpr ::std::uintptr_t kRva_FCFBEFJMPMJ = 0x1E983730u;
    static constexpr ::std::uintptr_t kRva_LPEBALABIGC = 0x1E983790u;
    static constexpr ::std::uintptr_t kRva_OCKECNFKAIP = 0x1E95E860u;
    static constexpr ::std::uintptr_t kRva_IOBDLIBKNID = 0x1E983870u;
    static constexpr ::std::uintptr_t kRva_GHJNDBJDIJM = 0x1E983890u;
    static constexpr ::std::uintptr_t kRva_JOEEOMNNCNH = 0x1E9839A0u;
    static constexpr ::std::uintptr_t kRva_LIMHIOCNEPM = 0x1E983A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLCIGKJKFNM_TypeDefinitionIndex = 44227u;
#pragma pack(push, 1)
class NLCIGKJKFNM : public ::Il2CppObject {
public:
    using u_u_c = ::NLCIGKJKFNM__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E983A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCIGKJKFNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCIGKJKFNM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DEPIGHLMPKG = ::DFGDEHAHLHC* (*)(void*, const ::MethodInfo*);
    struct Hook_DEPIGHLMPKG { static constexpr ::std::uintptr_t rva = 0x1E982370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEPIGHLMPKG"; using Fn = Fn_DEPIGHLMPKG; };
    ::DFGDEHAHLHC* DEPIGHLMPKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCIGKJKFNM_DEPIGHLMPKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFGDEHAHLHC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCIGKJKFNM_DEPIGHLMPKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGMKDPJBPIF = ::CFDKLPEAGBO* (*)(void*, const ::MethodInfo*);
    struct Hook_IGMKDPJBPIF { static constexpr ::std::uintptr_t rva = 0x1E958EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGMKDPJBPIF"; using Fn = Fn_IGMKDPJBPIF; };
    ::CFDKLPEAGBO* IGMKDPJBPIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCIGKJKFNM_IGMKDPJBPIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFDKLPEAGBO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCIGKJKFNM_IGMKDPJBPIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IMNCDIOPBCM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IMNCDIOPBCM { static constexpr ::std::uintptr_t rva = 0x1E982450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMNCDIOPBCM"; using Fn = Fn_IMNCDIOPBCM; };
    ::System::Boolean IMNCDIOPBCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCIGKJKFNM_IMNCDIOPBCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCIGKJKFNM_IMNCDIOPBCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNHOFGHEPEB = ::DFGDEHAHLHC* (*)(void*, ::System::Single, ::System::Single, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::RPG::GameCore::MarbleCoopBossBornPosition*>*, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FNHOFGHEPEB { static constexpr ::std::uintptr_t rva = 0x1E982470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNHOFGHEPEB"; using Fn = Fn_FNHOFGHEPEB; };
    ::DFGDEHAHLHC* FNHOFGHEPEB(::System::Single a1, ::System::Single a2, ::Il2CppArray<::System::UInt32>* a3, ::Il2CppArray<::System::UInt32>* a4, ::Il2CppArray<::System::UInt32>* a5, ::Il2CppArray<::RPG::GameCore::MarbleCoopBossBornPosition*>* a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCIGKJKFNM_FNHOFGHEPEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFGDEHAHLHC* (*)(void*, ::System::Single, ::System::Single, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::RPG::GameCore::MarbleCoopBossBornPosition*>*, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCIGKJKFNM_FNHOFGHEPEB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_HLELGHNAJEM = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::RPG::GameCore::MarbleCoopBossBornPosition*>*, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HLELGHNAJEM { static constexpr ::std::uintptr_t rva = 0x1E982680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLELGHNAJEM"; using Fn = Fn_HLELGHNAJEM; };
    ::System::Void HLELGHNAJEM(::System::Single a1, ::System::Single a2, ::Il2CppArray<::System::UInt32>* a3, ::Il2CppArray<::System::UInt32>* a4, ::Il2CppArray<::System::UInt32>* a5, ::Il2CppArray<::RPG::GameCore::MarbleCoopBossBornPosition*>* a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCIGKJKFNM_HLELGHNAJEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::RPG::GameCore::MarbleCoopBossBornPosition*>*, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCIGKJKFNM_HLELGHNAJEM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_IDCEHLDCMKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDCEHLDCMKP { static constexpr ::std::uintptr_t rva = 0x1E982830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDCEHLDCMKP"; using Fn = Fn_IDCEHLDCMKP; };
    ::System::Void IDCEHLDCMKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCIGKJKFNM_IDCEHLDCMKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCIGKJKFNM_IDCEHLDCMKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHFBICOJIFA = ::DFGDEHAHLHC* (*)(void*, const ::MethodInfo*);
    struct Hook_IHFBICOJIFA { static constexpr ::std::uintptr_t rva = 0x1E982890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHFBICOJIFA"; using Fn = Fn_IHFBICOJIFA; };
    ::DFGDEHAHLHC* IHFBICOJIFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCIGKJKFNM_IHFBICOJIFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFGDEHAHLHC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCIGKJKFNM_IHFBICOJIFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKBBHFCAECI = ::KDPIBGMNPNJ* (*)(void*, const ::MethodInfo*);
    struct Hook_JKBBHFCAECI { static constexpr ::std::uintptr_t rva = 0x1E958E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKBBHFCAECI"; using Fn = Fn_JKBBHFCAECI; };
    ::KDPIBGMNPNJ* JKBBHFCAECI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCIGKJKFNM_JKBBHFCAECI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDPIBGMNPNJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCIGKJKFNM_JKBBHFCAECI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJKJBLDOPLD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HJKJBLDOPLD { static constexpr ::std::uintptr_t rva = 0x1E982970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKJBLDOPLD"; using Fn = Fn_HJKJBLDOPLD; };
    ::System::Boolean HJKJBLDOPLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCIGKJKFNM_HJKJBLDOPLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCIGKJKFNM_HJKJBLDOPLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPFOBMLDNLM = ::DFGDEHAHLHC* (*)(void*, ::System::Boolean, ::DNLHKFILMLB, ::DNLHKFILMLB, ::MBDOBECHOJA*, ::LKOGAEABGPB*, ::Il2CppDictionary<::System::UInt32, ::DFGDEHAHLHC*>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::NKACLCFEGIB, ::NKACLCFEGIB, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::AMBAFEMGGLD*, ::RPG::Client::LittleGame::MarbleSimulatePhase, ::System::Single, ::System::Int32, ::System::Single, ::Il2CppList<::PBOFFJNBFMI*>*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, ::System::UInt32, ::AMBAFEMGGLD*, ::HIDPFIAALLB*, ::System::UInt32, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_GPFOBMLDNLM { static constexpr ::std::uintptr_t rva = 0x1E982990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPFOBMLDNLM"; using Fn = Fn_GPFOBMLDNLM; };
    ::DFGDEHAHLHC* GPFOBMLDNLM(::System::Boolean a1, ::DNLHKFILMLB a2, ::DNLHKFILMLB a3, ::MBDOBECHOJA* a4, ::LKOGAEABGPB* a5, ::Il2CppDictionary<::System::UInt32, ::DFGDEHAHLHC*>* a6, ::Il2CppList<::System::UInt32>* a7, ::Il2CppList<::System::UInt32>* a8, ::Il2CppList<::System::UInt32>* a9, ::Il2CppList<::System::UInt32>* a10, ::Il2CppList<::System::UInt32>* a11, ::NKACLCFEGIB a12, ::NKACLCFEGIB a13, ::System::Boolean a14, ::System::Boolean a15, ::System::UInt32 a16, ::System::Boolean a17, ::System::Boolean a18, ::System::UInt32 a19, ::System::UInt32 a20, ::System::Boolean a21, ::Il2CppArray<::System::UInt32>* a22, ::Il2CppArray<::System::UInt32>* a23, ::AMBAFEMGGLD* a24, ::RPG::Client::LittleGame::MarbleSimulatePhase a25, ::System::Single a26, ::System::Int32 a27, ::System::Single a28, ::Il2CppList<::PBOFFJNBFMI*>* a29, ::Il2CppList<::System::UInt32>* a30, ::System::Boolean a31, ::System::UInt32 a32, ::AMBAFEMGGLD* a33, ::HIDPFIAALLB* a34, ::System::UInt32 a35, ::System::Boolean a36, ::System::Int32 a37, ::System::Boolean a38, ::System::Int32 a39, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCIGKJKFNM_GPFOBMLDNLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFGDEHAHLHC* (*)(void*, ::System::Boolean, ::DNLHKFILMLB, ::DNLHKFILMLB, ::MBDOBECHOJA*, ::LKOGAEABGPB*, ::Il2CppDictionary<::System::UInt32, ::DFGDEHAHLHC*>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::NKACLCFEGIB, ::NKACLCFEGIB, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::AMBAFEMGGLD*, ::RPG::Client::LittleGame::MarbleSimulatePhase, ::System::Single, ::System::Int32, ::System::Single, ::Il2CppList<::PBOFFJNBFMI*>*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, ::System::UInt32, ::AMBAFEMGGLD*, ::HIDPFIAALLB*, ::System::UInt32, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCIGKJKFNM_GPFOBMLDNLM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36, a37, a38, a39, sdk_method_info);
    }
    using Fn_HBDEBHOJMPA = ::System::Void (*)(void*, ::System::Boolean, ::DNLHKFILMLB, ::DNLHKFILMLB, ::MBDOBECHOJA*, ::LKOGAEABGPB*, ::Il2CppDictionary<::System::UInt32, ::DFGDEHAHLHC*>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::NKACLCFEGIB, ::NKACLCFEGIB, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::AMBAFEMGGLD*, ::RPG::Client::LittleGame::MarbleSimulatePhase, ::System::Single, ::System::Int32, ::System::Single, ::Il2CppList<::PBOFFJNBFMI*>*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, ::System::UInt32, ::AMBAFEMGGLD*, ::HIDPFIAALLB*, ::System::UInt32, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_HBDEBHOJMPA { static constexpr ::std::uintptr_t rva = 0x1E982F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBDEBHOJMPA"; using Fn = Fn_HBDEBHOJMPA; };
    ::System::Void HBDEBHOJMPA(::System::Boolean a1, ::DNLHKFILMLB a2, ::DNLHKFILMLB a3, ::MBDOBECHOJA* a4, ::LKOGAEABGPB* a5, ::Il2CppDictionary<::System::UInt32, ::DFGDEHAHLHC*>* a6, ::Il2CppList<::System::UInt32>* a7, ::Il2CppList<::System::UInt32>* a8, ::Il2CppList<::System::UInt32>* a9, ::Il2CppList<::System::UInt32>* a10, ::Il2CppList<::System::UInt32>* a11, ::NKACLCFEGIB a12, ::NKACLCFEGIB a13, ::System::Boolean a14, ::System::Boolean a15, ::System::UInt32 a16, ::System::Boolean a17, ::System::Boolean a18, ::System::UInt32 a19, ::System::UInt32 a20, ::System::Boolean a21, ::Il2CppArray<::System::UInt32>* a22, ::Il2CppArray<::System::UInt32>* a23, ::AMBAFEMGGLD* a24, ::RPG::Client::LittleGame::MarbleSimulatePhase a25, ::System::Single a26, ::System::Int32 a27, ::System::Single a28, ::Il2CppList<::PBOFFJNBFMI*>* a29, ::Il2CppList<::System::UInt32>* a30, ::System::Boolean a31, ::System::UInt32 a32, ::AMBAFEMGGLD* a33, ::HIDPFIAALLB* a34, ::System::UInt32 a35, ::System::Boolean a36, ::System::Int32 a37, ::System::Boolean a38, ::System::Int32 a39, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCIGKJKFNM_HBDEBHOJMPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::DNLHKFILMLB, ::DNLHKFILMLB, ::MBDOBECHOJA*, ::LKOGAEABGPB*, ::Il2CppDictionary<::System::UInt32, ::DFGDEHAHLHC*>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::NKACLCFEGIB, ::NKACLCFEGIB, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::AMBAFEMGGLD*, ::RPG::Client::LittleGame::MarbleSimulatePhase, ::System::Single, ::System::Int32, ::System::Single, ::Il2CppList<::PBOFFJNBFMI*>*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, ::System::UInt32, ::AMBAFEMGGLD*, ::HIDPFIAALLB*, ::System::UInt32, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCIGKJKFNM_HBDEBHOJMPA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36, a37, a38, a39, sdk_method_info);
    }
    using Fn_FCFBEFJMPMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCFBEFJMPMJ { static constexpr ::std::uintptr_t rva = 0x1E983730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCFBEFJMPMJ"; using Fn = Fn_FCFBEFJMPMJ; };
    ::System::Void FCFBEFJMPMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCIGKJKFNM_FCFBEFJMPMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCIGKJKFNM_FCFBEFJMPMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPEBALABIGC = ::DFGDEHAHLHC* (*)(void*, const ::MethodInfo*);
    struct Hook_LPEBALABIGC { static constexpr ::std::uintptr_t rva = 0x1E983790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPEBALABIGC"; using Fn = Fn_LPEBALABIGC; };
    ::DFGDEHAHLHC* LPEBALABIGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCIGKJKFNM_LPEBALABIGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFGDEHAHLHC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCIGKJKFNM_LPEBALABIGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OCKECNFKAIP = ::NIAHNPEEJHJ* (*)(void*, const ::MethodInfo*);
    struct Hook_OCKECNFKAIP { static constexpr ::std::uintptr_t rva = 0x1E95E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCKECNFKAIP"; using Fn = Fn_OCKECNFKAIP; };
    ::NIAHNPEEJHJ* OCKECNFKAIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCIGKJKFNM_OCKECNFKAIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NIAHNPEEJHJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCIGKJKFNM_OCKECNFKAIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOBDLIBKNID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IOBDLIBKNID { static constexpr ::std::uintptr_t rva = 0x1E983870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOBDLIBKNID"; using Fn = Fn_IOBDLIBKNID; };
    ::System::Boolean IOBDLIBKNID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCIGKJKFNM_IOBDLIBKNID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCIGKJKFNM_IOBDLIBKNID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHJNDBJDIJM = ::DFGDEHAHLHC* (*)(void*, ::Il2CppList<::CKFDNGOHNPC*>*, ::Il2CppList<::LIJOBNIMALC*>*, const ::MethodInfo*);
    struct Hook_GHJNDBJDIJM { static constexpr ::std::uintptr_t rva = 0x1E983890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHJNDBJDIJM"; using Fn = Fn_GHJNDBJDIJM; };
    ::DFGDEHAHLHC* GHJNDBJDIJM(::Il2CppList<::CKFDNGOHNPC*>* a1, ::Il2CppList<::LIJOBNIMALC*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCIGKJKFNM_GHJNDBJDIJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFGDEHAHLHC* (*)(void*, ::Il2CppList<::CKFDNGOHNPC*>*, ::Il2CppList<::LIJOBNIMALC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCIGKJKFNM_GHJNDBJDIJM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JOEEOMNNCNH = ::System::Void (*)(void*, ::Il2CppList<::CKFDNGOHNPC*>*, ::Il2CppList<::LIJOBNIMALC*>*, const ::MethodInfo*);
    struct Hook_JOEEOMNNCNH { static constexpr ::std::uintptr_t rva = 0x1E9839A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOEEOMNNCNH"; using Fn = Fn_JOEEOMNNCNH; };
    ::System::Void JOEEOMNNCNH(::Il2CppList<::CKFDNGOHNPC*>* a1, ::Il2CppList<::LIJOBNIMALC*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCIGKJKFNM_JOEEOMNNCNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::CKFDNGOHNPC*>*, ::Il2CppList<::LIJOBNIMALC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCIGKJKFNM_JOEEOMNNCNH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LIMHIOCNEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIMHIOCNEPM { static constexpr ::std::uintptr_t rva = 0x1E983A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIMHIOCNEPM"; using Fn = Fn_LIMHIOCNEPM; };
    ::System::Void LIMHIOCNEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCIGKJKFNM_LIMHIOCNEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCIGKJKFNM_LIMHIOCNEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
