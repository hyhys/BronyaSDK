#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POLBKNPFAPD_CTOR_OFFSET UNITYSDK_OFFSET(0xD4D1950)
#define POLBKNPFAPD_GETFIGHTSTATECONFIG_OFFSET UNITYSDK_OFFSET(0xD4D0280)
#define POLBKNPFAPD_INIT_OFFSET UNITYSDK_OFFSET(0xD4D02C0)
#define POLBKNPFAPD_RESET_OFFSET UNITYSDK_OFFSET(0xD4D0360)
#define POLBKNPFAPD_REFRESH_OFFSET UNITYSDK_OFFSET(0xD4D03B0)
#define POLBKNPFAPD_GCCPFLOBAIE_OFFSET UNITYSDK_OFFSET(0xD4D0FA0)
#define POLBKNPFAPD_ENGLHIPIBBH_OFFSET UNITYSDK_OFFSET(0xD4D1740)
#define POLBKNPFAPD_GJIJILJAAAJ_OFFSET UNITYSDK_OFFSET(0xD4D06F0)

namespace offsets {
struct POLBKNPFAPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72755u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OMKPPIGCFDN = 0x10u;
    static constexpr ::std::size_t kField_MAFIONBKPIE = 0x18u;
    static constexpr ::std::size_t kField_LEOGIKABIGF = 0x20u;
    static constexpr ::std::size_t kField_EEDKNHHDCLL = 0x28u;
    static constexpr ::std::size_t kField_HILMOKFDMGH = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4D1950u;
    static constexpr ::std::uintptr_t kRva_GetFightStateConfig = 0xD4D0280u;
    static constexpr int kSlot_GetFightStateConfig = 7;
    static constexpr ::std::uintptr_t kRva_Init = 0xD4D02C0u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD4D0360u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xD4D03B0u;
    static constexpr int kSlot_Refresh = 6;
    static constexpr ::std::uintptr_t kRva_GCCPFLOBAIE = 0xD4D0FA0u;
    static constexpr ::std::uintptr_t kRva_ENGLHIPIBBH = 0xD4D1740u;
    static constexpr ::std::uintptr_t kRva_GJIJILJAAAJ = 0xD4D06F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POLBKNPFAPD_TypeDefinitionIndex = 72755u;
#pragma pack(push, 1)
class POLBKNPFAPD : public ::Il2CppObject {
public:
    ::RPG::Client::CameraDataAndFlags* OMKPPIGCFDN; // 0x10
    ::RPG::Client::CameraFightStateCastAnimationConfig* MAFIONBKPIE; // 0x18
    ::ACBFNEKJDNP* LEOGIKABIGF; // 0x20
    ::System::Boolean EEDKNHHDCLL; // 0x28
    ::System::Boolean HILMOKFDMGH; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4D1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POLBKNPFAPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POLBKNPFAPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFightStateConfig = ::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFightStateConfig { static constexpr ::std::uintptr_t rva = 0xD4D0280u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetFightStateConfig"; using Fn = Fn_GetFightStateConfig; };
    ::RPG::Client::CameraFightStateCommonConfig* GetFightStateConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POLBKNPFAPD_GETFIGHTSTATECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POLBKNPFAPD_GETFIGHTSTATECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CameraFightStateCommonConfig* CallVirtual_GetFightStateConfig() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CameraFightStateCommonConfig*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Init = ::System::Void (*)(void*, ::ACBFNEKJDNP*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD4D02C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::ACBFNEKJDNP* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::Client::CameraFightStateCommonConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POLBKNPFAPD_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACBFNEKJDNP*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POLBKNPFAPD_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::ACBFNEKJDNP* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::Client::CameraFightStateCommonConfig* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD4D0360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POLBKNPFAPD_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POLBKNPFAPD_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xD4D03B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POLBKNPFAPD_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POLBKNPFAPD_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GCCPFLOBAIE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCCPFLOBAIE { static constexpr ::std::uintptr_t rva = 0xD4D0FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCCPFLOBAIE"; using Fn = Fn_GCCPFLOBAIE; };
    ::System::Boolean GCCPFLOBAIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POLBKNPFAPD_GCCPFLOBAIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POLBKNPFAPD_GCCPFLOBAIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENGLHIPIBBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENGLHIPIBBH { static constexpr ::std::uintptr_t rva = 0xD4D1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENGLHIPIBBH"; using Fn = Fn_ENGLHIPIBBH; };
    ::System::Void ENGLHIPIBBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POLBKNPFAPD_ENGLHIPIBBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POLBKNPFAPD_ENGLHIPIBBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJIJILJAAAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJIJILJAAAJ { static constexpr ::std::uintptr_t rva = 0xD4D06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJIJILJAAAJ"; using Fn = Fn_GJIJILJAAAJ; };
    ::System::Void GJIJILJAAAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POLBKNPFAPD_GJIJILJAAAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POLBKNPFAPD_GJIJILJAAAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POLBKNPFAPD) == 0x30, "POLBKNPFAPD size mismatch");
static_assert(offsetof(POLBKNPFAPD, OMKPPIGCFDN) == 0x10, "POLBKNPFAPD.OMKPPIGCFDN offset mismatch");
static_assert(offsetof(POLBKNPFAPD, MAFIONBKPIE) == 0x18, "POLBKNPFAPD.MAFIONBKPIE offset mismatch");
static_assert(offsetof(POLBKNPFAPD, LEOGIKABIGF) == 0x20, "POLBKNPFAPD.LEOGIKABIGF offset mismatch");
static_assert(offsetof(POLBKNPFAPD, EEDKNHHDCLL) == 0x28, "POLBKNPFAPD.EEDKNHHDCLL offset mismatch");
static_assert(offsetof(POLBKNPFAPD, HILMOKFDMGH) == 0x29, "POLBKNPFAPD.HILMOKFDMGH offset mismatch");
UNITYSDK_DIAG_POP
