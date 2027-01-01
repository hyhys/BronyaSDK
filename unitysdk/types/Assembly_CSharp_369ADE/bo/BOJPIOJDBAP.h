#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BOJPIOJDBAP__HAHMHHGAEOL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BOJPIOJDBAP_CTOR_OFFSET UNITYSDK_OFFSET(0xD145790)
#define BOJPIOJDBAP_GETFIGHTSTATECONFIG_OFFSET UNITYSDK_OFFSET(0xD144E20)
#define BOJPIOJDBAP_INIT_OFFSET UNITYSDK_OFFSET(0xD144E60)
#define BOJPIOJDBAP_REFRESH_OFFSET UNITYSDK_OFFSET(0xD144ED0)
#define BOJPIOJDBAP_RESET_OFFSET UNITYSDK_OFFSET(0xD1455C0)
#define BOJPIOJDBAP_PKGHALOJDBF_OFFSET UNITYSDK_OFFSET(0xD145050)
#define BOJPIOJDBAP_MJMDDJFCMOA_OFFSET UNITYSDK_OFFSET(0xD145230)

namespace offsets {
struct BOJPIOJDBAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72759u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OMKPPIGCFDN = 0x10u;
    static constexpr ::std::size_t kField_LEOGIKABIGF = 0x18u;
    static constexpr ::std::size_t kField_MAFIONBKPIE = 0x20u;
    static constexpr ::std::size_t kField_JPJEJABNNAJ = 0x28u;
    static constexpr ::std::size_t kField_AMHPOGFBPIM = 0x38u;
    static constexpr ::std::size_t kField_NOKJFPPOHKM = 0x44u;
    static constexpr ::std::size_t kField_KHDDOPOHNAF = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD145790u;
    static constexpr ::std::uintptr_t kRva_GetFightStateConfig = 0xD144E20u;
    static constexpr int kSlot_GetFightStateConfig = 7;
    static constexpr ::std::uintptr_t kRva_Init = 0xD144E60u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xD144ED0u;
    static constexpr int kSlot_Refresh = 6;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD1455C0u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_PKGHALOJDBF = 0xD145050u;
    static constexpr ::std::uintptr_t kRva_MJMDDJFCMOA = 0xD145230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOJPIOJDBAP_TypeDefinitionIndex = 72759u;
#pragma pack(push, 1)
class BOJPIOJDBAP : public ::Il2CppObject {
public:
    using HAHMHHGAEOL = ::BOJPIOJDBAP__HAHMHHGAEOL;
    ::RPG::Client::CameraDataAndFlags* OMKPPIGCFDN; // 0x10
    ::ACBFNEKJDNP* LEOGIKABIGF; // 0x18
    ::RPG::Client::CameraFightStateCommonConfig* MAFIONBKPIE; // 0x20
    ::UnityEngine::Quaternion JPJEJABNNAJ; // 0x28
    ::UnityEngine::Vector3 AMHPOGFBPIM; // 0x38
    ::BOJPIOJDBAP__HAHMHHGAEOL NOKJFPPOHKM; // 0x44
    ::System::Boolean KHDDOPOHNAF; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD145790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJPIOJDBAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJPIOJDBAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFightStateConfig = ::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFightStateConfig { static constexpr ::std::uintptr_t rva = 0xD144E20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetFightStateConfig"; using Fn = Fn_GetFightStateConfig; };
    ::RPG::Client::CameraFightStateCommonConfig* GetFightStateConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJPIOJDBAP_GETFIGHTSTATECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJPIOJDBAP_GETFIGHTSTATECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CameraFightStateCommonConfig* CallVirtual_GetFightStateConfig() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CameraFightStateCommonConfig*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Init = ::System::Void (*)(void*, ::ACBFNEKJDNP*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD144E60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::ACBFNEKJDNP* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::Client::CameraFightStateCommonConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJPIOJDBAP_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACBFNEKJDNP*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJPIOJDBAP_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::ACBFNEKJDNP* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::Client::CameraFightStateCommonConfig* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xD144ED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJPIOJDBAP_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJPIOJDBAP_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD1455C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJPIOJDBAP_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJPIOJDBAP_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PKGHALOJDBF = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_PKGHALOJDBF { static constexpr ::std::uintptr_t rva = 0xD145050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKGHALOJDBF"; using Fn = Fn_PKGHALOJDBF; };
    ::System::Void PKGHALOJDBF(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJPIOJDBAP_PKGHALOJDBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJPIOJDBAP_PKGHALOJDBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJMDDJFCMOA = ::System::Void (*)(void*, ::BOJPIOJDBAP__HAHMHHGAEOL*, const ::MethodInfo*);
    struct Hook_MJMDDJFCMOA { static constexpr ::std::uintptr_t rva = 0xD145230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJMDDJFCMOA"; using Fn = Fn_MJMDDJFCMOA; };
    ::System::Void MJMDDJFCMOA(::BOJPIOJDBAP__HAHMHHGAEOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJPIOJDBAP_MJMDDJFCMOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOJPIOJDBAP__HAHMHHGAEOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJPIOJDBAP_MJMDDJFCMOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOJPIOJDBAP) == 0x70, "BOJPIOJDBAP size mismatch");
static_assert(offsetof(BOJPIOJDBAP, OMKPPIGCFDN) == 0x10, "BOJPIOJDBAP.OMKPPIGCFDN offset mismatch");
static_assert(offsetof(BOJPIOJDBAP, LEOGIKABIGF) == 0x18, "BOJPIOJDBAP.LEOGIKABIGF offset mismatch");
static_assert(offsetof(BOJPIOJDBAP, MAFIONBKPIE) == 0x20, "BOJPIOJDBAP.MAFIONBKPIE offset mismatch");
static_assert(offsetof(BOJPIOJDBAP, JPJEJABNNAJ) == 0x28, "BOJPIOJDBAP.JPJEJABNNAJ offset mismatch");
static_assert(offsetof(BOJPIOJDBAP, AMHPOGFBPIM) == 0x38, "BOJPIOJDBAP.AMHPOGFBPIM offset mismatch");
static_assert(offsetof(BOJPIOJDBAP, NOKJFPPOHKM) == 0x44, "BOJPIOJDBAP.NOKJFPPOHKM offset mismatch");
static_assert(offsetof(BOJPIOJDBAP, KHDDOPOHNAF) == 0x68, "BOJPIOJDBAP.KHDDOPOHNAF offset mismatch");
UNITYSDK_DIAG_POP
