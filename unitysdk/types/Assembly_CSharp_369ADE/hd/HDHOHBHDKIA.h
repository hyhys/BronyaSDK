#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HDHOHBHDKIA_CTOR_OFFSET UNITYSDK_OFFSET(0x176E46A0)
#define HDHOHBHDKIA_INIT_OFFSET UNITYSDK_OFFSET(0x176E3C10)
#define HDHOHBHDKIA_RESET_OFFSET UNITYSDK_OFFSET(0x176E3CD0)
#define HDHOHBHDKIA_REFRESH_OFFSET UNITYSDK_OFFSET(0x176E3D70)
#define HDHOHBHDKIA_GETFIGHTSTATECONFIG_OFFSET UNITYSDK_OFFSET(0x176E4660)

namespace offsets {
struct HDHOHBHDKIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72767u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MAFIONBKPIE = 0x10u;
    static constexpr ::std::size_t kField_LEOGIKABIGF = 0x18u;
    static constexpr ::std::size_t kField_OMKPPIGCFDN = 0x20u;
    static constexpr ::std::size_t kField_JONIHNEBKCO = 0x28u;
    static constexpr ::std::size_t kField_EPGIKHNGDEB = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176E46A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x176E3C10u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x176E3CD0u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x176E3D70u;
    static constexpr int kSlot_Refresh = 6;
    static constexpr ::std::uintptr_t kRva_GetFightStateConfig = 0x176E4660u;
    static constexpr int kSlot_GetFightStateConfig = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDHOHBHDKIA_TypeDefinitionIndex = 72767u;
#pragma pack(push, 1)
class HDHOHBHDKIA : public ::Il2CppObject {
public:
    ::RPG::Client::CameraFightStateSelectLightTeamEntityConfig* MAFIONBKPIE; // 0x10
    ::ACBFNEKJDNP* LEOGIKABIGF; // 0x18
    ::RPG::Client::CameraDataAndFlags* OMKPPIGCFDN; // 0x20
    ::System::Single JONIHNEBKCO; // 0x28
    ::UnityEngine::Vector3 EPGIKHNGDEB; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176E46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHOHBHDKIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHOHBHDKIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::ACBFNEKJDNP*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x176E3C10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::ACBFNEKJDNP* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::Client::CameraFightStateCommonConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHOHBHDKIA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACBFNEKJDNP*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHOHBHDKIA_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::ACBFNEKJDNP* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::Client::CameraFightStateCommonConfig* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x176E3CD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHOHBHDKIA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHOHBHDKIA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x176E3D70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHOHBHDKIA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHOHBHDKIA_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetFightStateConfig = ::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFightStateConfig { static constexpr ::std::uintptr_t rva = 0x176E4660u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetFightStateConfig"; using Fn = Fn_GetFightStateConfig; };
    ::RPG::Client::CameraFightStateCommonConfig* GetFightStateConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHOHBHDKIA_GETFIGHTSTATECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHOHBHDKIA_GETFIGHTSTATECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CameraFightStateCommonConfig* CallVirtual_GetFightStateConfig() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CameraFightStateCommonConfig*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDHOHBHDKIA) == 0x38, "HDHOHBHDKIA size mismatch");
static_assert(offsetof(HDHOHBHDKIA, MAFIONBKPIE) == 0x10, "HDHOHBHDKIA.MAFIONBKPIE offset mismatch");
static_assert(offsetof(HDHOHBHDKIA, LEOGIKABIGF) == 0x18, "HDHOHBHDKIA.LEOGIKABIGF offset mismatch");
static_assert(offsetof(HDHOHBHDKIA, OMKPPIGCFDN) == 0x20, "HDHOHBHDKIA.OMKPPIGCFDN offset mismatch");
static_assert(offsetof(HDHOHBHDKIA, JONIHNEBKCO) == 0x28, "HDHOHBHDKIA.JONIHNEBKCO offset mismatch");
static_assert(offsetof(HDHOHBHDKIA, EPGIKHNGDEB) == 0x2C, "HDHOHBHDKIA.EPGIKHNGDEB offset mismatch");
UNITYSDK_DIAG_POP
