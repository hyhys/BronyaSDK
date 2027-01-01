#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HEDEMCGDCMD_CTOR_OFFSET UNITYSDK_OFFSET(0x17701040)
#define HEDEMCGDCMD_INIT_OFFSET UNITYSDK_OFFSET(0x176FDFB0)
#define HEDEMCGDCMD_RESET_OFFSET UNITYSDK_OFFSET(0x176FE050)
#define HEDEMCGDCMD_REFRESH_OFFSET UNITYSDK_OFFSET(0x176FEE40)
#define HEDEMCGDCMD_GETFIGHTSTATECONFIG_OFFSET UNITYSDK_OFFSET(0x176FEE80)
#define HEDEMCGDCMD_FIOBFGIGDGA_OFFSET UNITYSDK_OFFSET(0x176FE0F0)
#define HEDEMCGDCMD_MCAEIGBDBEC_OFFSET UNITYSDK_OFFSET(0x176FEEC0)
#define HEDEMCGDCMD_PLDAJIKABKG_OFFSET UNITYSDK_OFFSET(0x17700CE0)
#define HEDEMCGDCMD_GIAPNPFFBFC_OFFSET UNITYSDK_OFFSET(0x17700E90)

namespace offsets {
struct HEDEMCGDCMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72756u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEOGIKABIGF = 0x10u;
    static constexpr ::std::size_t kField_MAFIONBKPIE = 0x18u;
    static constexpr ::std::size_t kField_OMKPPIGCFDN = 0x20u;
    static constexpr ::std::size_t kField_HAKKPBCKEOM = 0x28u;
    static constexpr ::std::size_t kField_OEGAAMGHNCP = 0x38u;
    static constexpr ::std::size_t kField_OCBKABJKEHG = 0x44u;
    static constexpr ::std::size_t kField_EBJIPOAJLBG = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17701040u;
    static constexpr ::std::uintptr_t kRva_Init = 0x176FDFB0u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x176FE050u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x176FEE40u;
    static constexpr int kSlot_Refresh = 6;
    static constexpr ::std::uintptr_t kRva_GetFightStateConfig = 0x176FEE80u;
    static constexpr int kSlot_GetFightStateConfig = 7;
    static constexpr ::std::uintptr_t kRva_FIOBFGIGDGA = 0x176FE0F0u;
    static constexpr ::std::uintptr_t kRva_MCAEIGBDBEC = 0x176FEEC0u;
    static constexpr ::std::uintptr_t kRva_PLDAJIKABKG = 0x17700CE0u;
    static constexpr ::std::uintptr_t kRva_GIAPNPFFBFC = 0x17700E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEDEMCGDCMD_TypeDefinitionIndex = 72756u;
#pragma pack(push, 1)
class HEDEMCGDCMD : public ::Il2CppObject {
public:
    ::ACBFNEKJDNP* LEOGIKABIGF; // 0x10
    ::RPG::Client::CameraFightStateCasterToTargetConfig* MAFIONBKPIE; // 0x18
    ::RPG::Client::CameraDataAndFlags* OMKPPIGCFDN; // 0x20
    ::std::uint8_t HAKKPBCKEOM[0x10]; // 0x28 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::UnityEngine::Vector3 OEGAAMGHNCP; // 0x38
    ::std::uint8_t OCBKABJKEHG[0x10]; // 0x44 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::UnityEngine::Vector3 EBJIPOAJLBG; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17701040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDEMCGDCMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDEMCGDCMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::ACBFNEKJDNP*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x176FDFB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::ACBFNEKJDNP* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::Client::CameraFightStateCommonConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDEMCGDCMD_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACBFNEKJDNP*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDEMCGDCMD_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::ACBFNEKJDNP* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::Client::CameraFightStateCommonConfig* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x176FE050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDEMCGDCMD_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDEMCGDCMD_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x176FEE40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDEMCGDCMD_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDEMCGDCMD_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetFightStateConfig = ::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFightStateConfig { static constexpr ::std::uintptr_t rva = 0x176FEE80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetFightStateConfig"; using Fn = Fn_GetFightStateConfig; };
    ::RPG::Client::CameraFightStateCommonConfig* GetFightStateConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDEMCGDCMD_GETFIGHTSTATECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDEMCGDCMD_GETFIGHTSTATECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CameraFightStateCommonConfig* CallVirtual_GetFightStateConfig() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CameraFightStateCommonConfig*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FIOBFGIGDGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIOBFGIGDGA { static constexpr ::std::uintptr_t rva = 0x176FE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIOBFGIGDGA"; using Fn = Fn_FIOBFGIGDGA; };
    ::System::Void FIOBFGIGDGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDEMCGDCMD_FIOBFGIGDGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDEMCGDCMD_FIOBFGIGDGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCAEIGBDBEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCAEIGBDBEC { static constexpr ::std::uintptr_t rva = 0x176FEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCAEIGBDBEC"; using Fn = Fn_MCAEIGBDBEC; };
    ::System::Void MCAEIGBDBEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDEMCGDCMD_MCAEIGBDBEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDEMCGDCMD_MCAEIGBDBEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PLDAJIKABKG = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PLDAJIKABKG { static constexpr ::std::uintptr_t rva = 0x17700CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLDAJIKABKG"; using Fn = Fn_PLDAJIKABKG; };
    ::UnityEngine::Vector3 PLDAJIKABKG(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDEMCGDCMD_PLDAJIKABKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDEMCGDCMD_PLDAJIKABKG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GIAPNPFFBFC = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GIAPNPFFBFC { static constexpr ::std::uintptr_t rva = 0x17700E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIAPNPFFBFC"; using Fn = Fn_GIAPNPFFBFC; };
    ::UnityEngine::Vector3 GIAPNPFFBFC(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDEMCGDCMD_GIAPNPFFBFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDEMCGDCMD_GIAPNPFFBFC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEDEMCGDCMD) == 0x60, "HEDEMCGDCMD size mismatch");
static_assert(offsetof(HEDEMCGDCMD, LEOGIKABIGF) == 0x10, "HEDEMCGDCMD.LEOGIKABIGF offset mismatch");
static_assert(offsetof(HEDEMCGDCMD, MAFIONBKPIE) == 0x18, "HEDEMCGDCMD.MAFIONBKPIE offset mismatch");
static_assert(offsetof(HEDEMCGDCMD, OMKPPIGCFDN) == 0x20, "HEDEMCGDCMD.OMKPPIGCFDN offset mismatch");
static_assert(offsetof(HEDEMCGDCMD, HAKKPBCKEOM) == 0x28, "HEDEMCGDCMD.HAKKPBCKEOM offset mismatch");
static_assert(offsetof(HEDEMCGDCMD, OEGAAMGHNCP) == 0x38, "HEDEMCGDCMD.OEGAAMGHNCP offset mismatch");
static_assert(offsetof(HEDEMCGDCMD, OCBKABJKEHG) == 0x44, "HEDEMCGDCMD.OCBKABJKEHG offset mismatch");
static_assert(offsetof(HEDEMCGDCMD, EBJIPOAJLBG) == 0x54, "HEDEMCGDCMD.EBJIPOAJLBG offset mismatch");
UNITYSDK_DIAG_POP
