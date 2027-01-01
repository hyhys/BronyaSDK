#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PFDDKOMMFJC_CTOR_OFFSET UNITYSDK_OFFSET(0xD339D40)
#define PFDDKOMMFJC_GETFIGHTSTATECONFIG_OFFSET UNITYSDK_OFFSET(0xD3398D0)
#define PFDDKOMMFJC_INIT_OFFSET UNITYSDK_OFFSET(0xD339910)
#define PFDDKOMMFJC_REFRESH_OFFSET UNITYSDK_OFFSET(0xD339980)
#define PFDDKOMMFJC_RESET_OFFSET UNITYSDK_OFFSET(0xD3399C0)
#define PFDDKOMMFJC_MPAELIHNAGL_OFFSET UNITYSDK_OFFSET(0xD339A60)

namespace offsets {
struct PFDDKOMMFJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72753u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OMKPPIGCFDN = 0x10u;
    static constexpr ::std::size_t kField_LEOGIKABIGF = 0x18u;
    static constexpr ::std::size_t kField_MAFIONBKPIE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD339D40u;
    static constexpr ::std::uintptr_t kRva_GetFightStateConfig = 0xD3398D0u;
    static constexpr int kSlot_GetFightStateConfig = 7;
    static constexpr ::std::uintptr_t kRva_Init = 0xD339910u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xD339980u;
    static constexpr int kSlot_Refresh = 6;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD3399C0u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_MPAELIHNAGL = 0xD339A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFDDKOMMFJC_TypeDefinitionIndex = 72753u;
#pragma pack(push, 1)
class PFDDKOMMFJC : public ::Il2CppObject {
public:
    ::RPG::Client::CameraDataAndFlags* OMKPPIGCFDN; // 0x10
    ::ACBFNEKJDNP* LEOGIKABIGF; // 0x18
    ::RPG::Client::CameraFightStateCommonConfig* MAFIONBKPIE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD339D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDDKOMMFJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDDKOMMFJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFightStateConfig = ::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFightStateConfig { static constexpr ::std::uintptr_t rva = 0xD3398D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetFightStateConfig"; using Fn = Fn_GetFightStateConfig; };
    ::RPG::Client::CameraFightStateCommonConfig* GetFightStateConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDDKOMMFJC_GETFIGHTSTATECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDDKOMMFJC_GETFIGHTSTATECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CameraFightStateCommonConfig* CallVirtual_GetFightStateConfig() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CameraFightStateCommonConfig*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Init = ::System::Void (*)(void*, ::ACBFNEKJDNP*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD339910u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::ACBFNEKJDNP* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::Client::CameraFightStateCommonConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDDKOMMFJC_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACBFNEKJDNP*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDDKOMMFJC_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::ACBFNEKJDNP* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::Client::CameraFightStateCommonConfig* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xD339980u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDDKOMMFJC_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDDKOMMFJC_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD3399C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDDKOMMFJC_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDDKOMMFJC_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MPAELIHNAGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPAELIHNAGL { static constexpr ::std::uintptr_t rva = 0xD339A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPAELIHNAGL"; using Fn = Fn_MPAELIHNAGL; };
    ::System::Void MPAELIHNAGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDDKOMMFJC_MPAELIHNAGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDDKOMMFJC_MPAELIHNAGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFDDKOMMFJC) == 0x28, "PFDDKOMMFJC size mismatch");
static_assert(offsetof(PFDDKOMMFJC, OMKPPIGCFDN) == 0x10, "PFDDKOMMFJC.OMKPPIGCFDN offset mismatch");
static_assert(offsetof(PFDDKOMMFJC, LEOGIKABIGF) == 0x18, "PFDDKOMMFJC.LEOGIKABIGF offset mismatch");
static_assert(offsetof(PFDDKOMMFJC, MAFIONBKPIE) == 0x20, "PFDDKOMMFJC.MAFIONBKPIE offset mismatch");
UNITYSDK_DIAG_POP
