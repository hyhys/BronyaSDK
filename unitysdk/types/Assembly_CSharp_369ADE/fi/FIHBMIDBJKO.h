#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FIHBMIDBJKO_CTOR_OFFSET UNITYSDK_OFFSET(0x171FA7E0)
#define FIHBMIDBJKO_INIT_OFFSET UNITYSDK_OFFSET(0x171F9320)
#define FIHBMIDBJKO_RESET_OFFSET UNITYSDK_OFFSET(0x171F9390)
#define FIHBMIDBJKO_REFRESH_OFFSET UNITYSDK_OFFSET(0x171F9440)
#define FIHBMIDBJKO_GETFIGHTSTATECONFIG_OFFSET UNITYSDK_OFFSET(0x171FA550)
#define FIHBMIDBJKO_GET_STATECONFIGWHENRANGEATK_OFFSET UNITYSDK_OFFSET(0x171FA5C0)
#define FIHBMIDBJKO_SET_STATECONFIGWHENRANGEATK_OFFSET UNITYSDK_OFFSET(0x171FA5D0)
#define FIHBMIDBJKO_IKAJMJJPPGN_OFFSET UNITYSDK_OFFSET(0x171F9B80)
#define FIHBMIDBJKO_GFDBNMCAKHC_OFFSET UNITYSDK_OFFSET(0x171F9E80)
#define FIHBMIDBJKO_MIFJPAEPLAD_OFFSET UNITYSDK_OFFSET(0x171FA5E0)
#define FIHBMIDBJKO_MNPKGBNCCKI_OFFSET UNITYSDK_OFFSET(0x171F97E0)

namespace offsets {
struct FIHBMIDBJKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72761u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StateConfigWhenRangeAtk_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_OMKPPIGCFDN = 0x18u;
    static constexpr ::std::size_t kField_LEOGIKABIGF = 0x20u;
    static constexpr ::std::size_t kField_MAFIONBKPIE = 0x28u;
    static constexpr ::std::size_t kField_HAKKPBCKEOM = 0x30u;
    static constexpr ::std::size_t kField_CDPFEPMNABI = 0x40u;
    static constexpr ::std::size_t kField_CDNFOAPHINA = 0x50u;
    static constexpr ::std::size_t kField_OCBKABJKEHG = 0x54u;
    static constexpr ::std::size_t kField_DMIGAHHPFMB = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171FA7E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x171F9320u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x171F9390u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x171F9440u;
    static constexpr int kSlot_Refresh = 6;
    static constexpr ::std::uintptr_t kRva_GetFightStateConfig = 0x171FA550u;
    static constexpr int kSlot_GetFightStateConfig = 7;
    static constexpr ::std::uintptr_t kRva_get_StateConfigWhenRangeAtk = 0x171FA5C0u;
    static constexpr ::std::uintptr_t kRva_set_StateConfigWhenRangeAtk = 0x171FA5D0u;
    static constexpr ::std::uintptr_t kRva_IKAJMJJPPGN = 0x171F9B80u;
    static constexpr ::std::uintptr_t kRva_GFDBNMCAKHC = 0x171F9E80u;
    static constexpr ::std::uintptr_t kRva_MIFJPAEPLAD = 0x171FA5E0u;
    static constexpr ::std::uintptr_t kRva_MNPKGBNCCKI = 0x171F97E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIHBMIDBJKO_TypeDefinitionIndex = 72761u;
#pragma pack(push, 1)
class FIHBMIDBJKO : public ::Il2CppObject {
public:
    ::RPG::Client::CameraFightStateCommonConfig* m_StateConfigWhenRangeAtk_k_u_BackingField; // 0x10
    ::RPG::Client::CameraDataAndFlags* OMKPPIGCFDN; // 0x18
    ::ACBFNEKJDNP* LEOGIKABIGF; // 0x20
    ::RPG::Client::CameraFightStateCommonConfig* MAFIONBKPIE; // 0x28
    ::std::uint8_t HAKKPBCKEOM[0x10]; // 0x30 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::std::uint8_t CDPFEPMNABI[0x10]; // 0x40 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::System::Boolean CDNFOAPHINA; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::std::uint8_t OCBKABJKEHG[0x10]; // 0x54 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::System::Single DMIGAHHPFMB; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171FA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHBMIDBJKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHBMIDBJKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::ACBFNEKJDNP*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x171F9320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::ACBFNEKJDNP* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::Client::CameraFightStateCommonConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHBMIDBJKO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACBFNEKJDNP*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHBMIDBJKO_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::ACBFNEKJDNP* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::Client::CameraFightStateCommonConfig* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x171F9390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHBMIDBJKO_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHBMIDBJKO_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x171F9440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHBMIDBJKO_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHBMIDBJKO_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetFightStateConfig = ::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFightStateConfig { static constexpr ::std::uintptr_t rva = 0x171FA550u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetFightStateConfig"; using Fn = Fn_GetFightStateConfig; };
    ::RPG::Client::CameraFightStateCommonConfig* GetFightStateConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHBMIDBJKO_GETFIGHTSTATECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHBMIDBJKO_GETFIGHTSTATECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CameraFightStateCommonConfig* CallVirtual_GetFightStateConfig() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CameraFightStateCommonConfig*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_StateConfigWhenRangeAtk = ::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateConfigWhenRangeAtk { static constexpr ::std::uintptr_t rva = 0x171FA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateConfigWhenRangeAtk"; using Fn = Fn_get_StateConfigWhenRangeAtk; };
    ::RPG::Client::CameraFightStateCommonConfig* get_StateConfigWhenRangeAtk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHBMIDBJKO_GET_STATECONFIGWHENRANGEATK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHBMIDBJKO_GET_STATECONFIGWHENRANGEATK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateConfigWhenRangeAtk = ::System::Void (*)(void*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*);
    struct Hook_set_StateConfigWhenRangeAtk { static constexpr ::std::uintptr_t rva = 0x171FA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateConfigWhenRangeAtk"; using Fn = Fn_set_StateConfigWhenRangeAtk; };
    ::System::Void set_StateConfigWhenRangeAtk(::RPG::Client::CameraFightStateCommonConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHBMIDBJKO_SET_STATECONFIGWHENRANGEATK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHBMIDBJKO_SET_STATECONFIGWHENRANGEATK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKAJMJJPPGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKAJMJJPPGN { static constexpr ::std::uintptr_t rva = 0x171F9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKAJMJJPPGN"; using Fn = Fn_IKAJMJJPPGN; };
    ::System::Void IKAJMJJPPGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHBMIDBJKO_IKAJMJJPPGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHBMIDBJKO_IKAJMJJPPGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFDBNMCAKHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFDBNMCAKHC { static constexpr ::std::uintptr_t rva = 0x171F9E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFDBNMCAKHC"; using Fn = Fn_GFDBNMCAKHC; };
    ::System::Void GFDBNMCAKHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHBMIDBJKO_GFDBNMCAKHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHBMIDBJKO_GFDBNMCAKHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIFJPAEPLAD = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_MIFJPAEPLAD { static constexpr ::std::uintptr_t rva = 0x171FA5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIFJPAEPLAD"; using Fn = Fn_MIFJPAEPLAD; };
    ::UnityEngine::Vector3 MIFJPAEPLAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHBMIDBJKO_MIFJPAEPLAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHBMIDBJKO_MIFJPAEPLAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNPKGBNCCKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNPKGBNCCKI { static constexpr ::std::uintptr_t rva = 0x171F97E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNPKGBNCCKI"; using Fn = Fn_MNPKGBNCCKI; };
    ::System::Void MNPKGBNCCKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHBMIDBJKO_MNPKGBNCCKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHBMIDBJKO_MNPKGBNCCKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIHBMIDBJKO) == 0x68, "FIHBMIDBJKO size mismatch");
static_assert(offsetof(FIHBMIDBJKO, m_StateConfigWhenRangeAtk_k_u_BackingField) == 0x10, "FIHBMIDBJKO.m_StateConfigWhenRangeAtk_k_u_BackingField offset mismatch");
static_assert(offsetof(FIHBMIDBJKO, OMKPPIGCFDN) == 0x18, "FIHBMIDBJKO.OMKPPIGCFDN offset mismatch");
static_assert(offsetof(FIHBMIDBJKO, LEOGIKABIGF) == 0x20, "FIHBMIDBJKO.LEOGIKABIGF offset mismatch");
static_assert(offsetof(FIHBMIDBJKO, MAFIONBKPIE) == 0x28, "FIHBMIDBJKO.MAFIONBKPIE offset mismatch");
static_assert(offsetof(FIHBMIDBJKO, HAKKPBCKEOM) == 0x30, "FIHBMIDBJKO.HAKKPBCKEOM offset mismatch");
static_assert(offsetof(FIHBMIDBJKO, CDPFEPMNABI) == 0x40, "FIHBMIDBJKO.CDPFEPMNABI offset mismatch");
static_assert(offsetof(FIHBMIDBJKO, CDNFOAPHINA) == 0x50, "FIHBMIDBJKO.CDNFOAPHINA offset mismatch");
static_assert(offsetof(FIHBMIDBJKO, OCBKABJKEHG) == 0x54, "FIHBMIDBJKO.OCBKABJKEHG offset mismatch");
static_assert(offsetof(FIHBMIDBJKO, DMIGAHHPFMB) == 0x64, "FIHBMIDBJKO.DMIGAHHPFMB offset mismatch");
UNITYSDK_DIAG_POP
