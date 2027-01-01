#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ECPFBGMALIP_CTOR_OFFSET UNITYSDK_OFFSET(0x15235510)
#define ECPFBGMALIP_FPMOEHJELID_OFFSET UNITYSDK_OFFSET(0x15235310)
#define ECPFBGMALIP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x15235360)
#define ECPFBGMALIP_EJBCJAPMECH_OFFSET UNITYSDK_OFFSET(0x15235660)
#define ECPFBGMALIP_DPGIJKFBDOF_OFFSET UNITYSDK_OFFSET(0x15235720)
#define ECPFBGMALIP_GFJKECKDOGC_OFFSET UNITYSDK_OFFSET(0x15235780)
#define ECPFBGMALIP_AOBHBJHANFI_OFFSET UNITYSDK_OFFSET(0x15235A40)
#define ECPFBGMALIP_AOBHBJHANFI_OFFSET_2 UNITYSDK_OFFSET(0x15236660)
#define ECPFBGMALIP_IBFFEPGNBCM_OFFSET UNITYSDK_OFFSET(0x15235ED0)
#define ECPFBGMALIP_IOGBJKLPAAK_OFFSET UNITYSDK_OFFSET(0x15236A20)
#define ECPFBGMALIP_EEDHFGLHMAA_OFFSET UNITYSDK_OFFSET(0x15236B00)
#define ECPFBGMALIP_NIBNOMPBOPL_OFFSET UNITYSDK_OFFSET(0x15236BA0)

namespace offsets {
struct ECPFBGMALIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77997u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFOPLGLPMKK = 0x10u;
    static constexpr ::std::size_t kField_CAEIHNOCJDC = 0x18u;
    static constexpr ::std::size_t kField_EAPOGCIPOIO = 0x20u;
    static constexpr ::std::size_t kField_DCOPELFHOLO = 0x28u;
    static constexpr ::std::size_t kField_KADGKBFMELL = 0x30u;
    static constexpr ::std::size_t kField_KIMKMPPNJEI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15235510u;
    static constexpr ::std::uintptr_t kRva_FPMOEHJELID = 0x15235310u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x15235360u;
    static constexpr ::std::uintptr_t kRva_EJBCJAPMECH = 0x15235660u;
    static constexpr ::std::uintptr_t kRva_DPGIJKFBDOF = 0x15235720u;
    static constexpr ::std::uintptr_t kRva_GFJKECKDOGC = 0x15235780u;
    static constexpr ::std::uintptr_t kRva_AOBHBJHANFI = 0x15235A40u;
    static constexpr ::std::uintptr_t kRva_AOBHBJHANFI_2 = 0x15236660u;
    static constexpr ::std::uintptr_t kRva_IBFFEPGNBCM = 0x15235ED0u;
    static constexpr ::std::uintptr_t kRva_IOGBJKLPAAK = 0x15236A20u;
    static constexpr ::std::uintptr_t kRva_EEDHFGLHMAA = 0x15236B00u;
    static constexpr ::std::uintptr_t kRva_NIBNOMPBOPL = 0x15236BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECPFBGMALIP_TypeDefinitionIndex = 77997u;
#pragma pack(push, 1)
class ECPFBGMALIP : public ::Il2CppObject {
public:
    using u_u_c = ::ECPFBGMALIP__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::LevelNavNodeInfo>* AFOPLGLPMKK; // 0x10
    ::Il2CppList<::DJJFECDBGIK*>* CAEIHNOCJDC; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* EAPOGCIPOIO; // 0x20
    ::FFCGHKGDAJF* DCOPELFHOLO; // 0x28
    ::Il2CppDictionary<::Il2CppObject*, ::Il2CppList<::RPG::GameCore::LevelNavNodeTransitInfo>*>* KADGKBFMELL; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::MJOBGAACNDC*>* KIMKMPPNJEI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FFCGHKGDAJF*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::LevelNavNodeInfo>*, ::Il2CppDictionary<::Il2CppObject*, ::Il2CppList<::RPG::GameCore::LevelNavNodeTransitInfo>*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15235510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FFCGHKGDAJF* a1, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::LevelNavNodeInfo>* a2, ::Il2CppDictionary<::Il2CppObject*, ::Il2CppList<::RPG::GameCore::LevelNavNodeTransitInfo>*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFBGMALIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFCGHKGDAJF*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::LevelNavNodeInfo>*, ::Il2CppDictionary<::Il2CppObject*, ::Il2CppList<::RPG::GameCore::LevelNavNodeTransitInfo>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFBGMALIP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FPMOEHJELID = ::RPG::Client::NavMap::IMapDataSource* (*)(void*, const ::MethodInfo*);
    struct Hook_FPMOEHJELID { static constexpr ::std::uintptr_t rva = 0x15235310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPMOEHJELID"; using Fn = Fn_FPMOEHJELID; };
    ::RPG::Client::NavMap::IMapDataSource* FPMOEHJELID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFBGMALIP_FPMOEHJELID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::IMapDataSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFBGMALIP_FPMOEHJELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ECPFBGMALIP* (*)(::FFCGHKGDAJF*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::LevelNavNodeInfo>*, ::Il2CppDictionary<::Il2CppObject*, ::Il2CppList<::RPG::GameCore::LevelNavNodeTransitInfo>*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x15235360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ECPFBGMALIP* BPLPBPMEODA(::FFCGHKGDAJF* a1, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::LevelNavNodeInfo>* a2, ::Il2CppDictionary<::Il2CppObject*, ::Il2CppList<::RPG::GameCore::LevelNavNodeTransitInfo>*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFBGMALIP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECPFBGMALIP* (*)(::FFCGHKGDAJF*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::LevelNavNodeInfo>*, ::Il2CppDictionary<::Il2CppObject*, ::Il2CppList<::RPG::GameCore::LevelNavNodeTransitInfo>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFBGMALIP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EJBCJAPMECH = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EJBCJAPMECH { static constexpr ::std::uintptr_t rva = 0x15235660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJBCJAPMECH"; using Fn = Fn_EJBCJAPMECH; };
    ::System::UInt32 EJBCJAPMECH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFBGMALIP_EJBCJAPMECH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFBGMALIP_EJBCJAPMECH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPGIJKFBDOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPGIJKFBDOF { static constexpr ::std::uintptr_t rva = 0x15235720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPGIJKFBDOF"; using Fn = Fn_DPGIJKFBDOF; };
    ::System::Void DPGIJKFBDOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFBGMALIP_DPGIJKFBDOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFBGMALIP_DPGIJKFBDOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFJKECKDOGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFJKECKDOGC { static constexpr ::std::uintptr_t rva = 0x15235780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFJKECKDOGC"; using Fn = Fn_GFJKECKDOGC; };
    ::System::Void GFJKECKDOGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFBGMALIP_GFJKECKDOGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFBGMALIP_GFJKECKDOGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOBHBJHANFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AOBHBJHANFI { static constexpr ::std::uintptr_t rva = 0x15235A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOBHBJHANFI"; using Fn = Fn_AOBHBJHANFI; };
    ::System::Void AOBHBJHANFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFBGMALIP_AOBHBJHANFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFBGMALIP_AOBHBJHANFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOBHBJHANFI_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AOBHBJHANFI_2 { static constexpr ::std::uintptr_t rva = 0x15236660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOBHBJHANFI"; using Fn = Fn_AOBHBJHANFI_2; };
    ::System::Void AOBHBJHANFI_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFBGMALIP_AOBHBJHANFI_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFBGMALIP_AOBHBJHANFI_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IBFFEPGNBCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBFFEPGNBCM { static constexpr ::std::uintptr_t rva = 0x15235ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBFFEPGNBCM"; using Fn = Fn_IBFFEPGNBCM; };
    ::System::Void IBFFEPGNBCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFBGMALIP_IBFFEPGNBCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFBGMALIP_IBFFEPGNBCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOGBJKLPAAK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IOGBJKLPAAK { static constexpr ::std::uintptr_t rva = 0x15236A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOGBJKLPAAK"; using Fn = Fn_IOGBJKLPAAK; };
    ::Il2CppObject* IOGBJKLPAAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFBGMALIP_IOGBJKLPAAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFBGMALIP_IOGBJKLPAAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EEDHFGLHMAA = ::MJOBGAACNDC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EEDHFGLHMAA { static constexpr ::std::uintptr_t rva = 0x15236B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEDHFGLHMAA"; using Fn = Fn_EEDHFGLHMAA; };
    ::MJOBGAACNDC* EEDHFGLHMAA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFBGMALIP_EEDHFGLHMAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJOBGAACNDC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFBGMALIP_EEDHFGLHMAA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIBNOMPBOPL = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::IOEPMPAKMOK**, const ::MethodInfo*);
    struct Hook_NIBNOMPBOPL { static constexpr ::std::uintptr_t rva = 0x15236BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIBNOMPBOPL"; using Fn = Fn_NIBNOMPBOPL; };
    ::System::Boolean NIBNOMPBOPL(::UnityEngine::Vector3 a1, ::IOEPMPAKMOK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFBGMALIP_NIBNOMPBOPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::IOEPMPAKMOK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFBGMALIP_NIBNOMPBOPL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECPFBGMALIP) == 0x40, "ECPFBGMALIP size mismatch");
static_assert(offsetof(ECPFBGMALIP, AFOPLGLPMKK) == 0x10, "ECPFBGMALIP.AFOPLGLPMKK offset mismatch");
static_assert(offsetof(ECPFBGMALIP, CAEIHNOCJDC) == 0x18, "ECPFBGMALIP.CAEIHNOCJDC offset mismatch");
static_assert(offsetof(ECPFBGMALIP, EAPOGCIPOIO) == 0x20, "ECPFBGMALIP.EAPOGCIPOIO offset mismatch");
static_assert(offsetof(ECPFBGMALIP, DCOPELFHOLO) == 0x28, "ECPFBGMALIP.DCOPELFHOLO offset mismatch");
static_assert(offsetof(ECPFBGMALIP, KADGKBFMELL) == 0x30, "ECPFBGMALIP.KADGKBFMELL offset mismatch");
static_assert(offsetof(ECPFBGMALIP, KIMKMPPNJEI) == 0x38, "ECPFBGMALIP.KIMKMPPNJEI offset mismatch");
UNITYSDK_DIAG_POP
