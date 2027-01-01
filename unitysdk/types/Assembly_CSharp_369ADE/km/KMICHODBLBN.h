#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMICHODBLBN_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A9C60)
#define KMICHODBLBN_INIT_OFFSET UNITYSDK_OFFSET(0xC4A9160)
#define KMICHODBLBN_RESET_OFFSET UNITYSDK_OFFSET(0xC4A91D0)
#define KMICHODBLBN_REFRESH_OFFSET UNITYSDK_OFFSET(0xC4A9BE0)
#define KMICHODBLBN_GETFIGHTSTATECONFIG_OFFSET UNITYSDK_OFFSET(0xC4A9C20)
#define KMICHODBLBN_FIOBFGIGDGA_OFFSET UNITYSDK_OFFSET(0xC4A9270)

namespace offsets {
struct KMICHODBLBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72754u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OMKPPIGCFDN = 0x10u;
    static constexpr ::std::size_t kField_LEOGIKABIGF = 0x18u;
    static constexpr ::std::size_t kField_MAFIONBKPIE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4A9C60u;
    static constexpr ::std::uintptr_t kRva_Init = 0xC4A9160u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0xC4A91D0u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xC4A9BE0u;
    static constexpr int kSlot_Refresh = 6;
    static constexpr ::std::uintptr_t kRva_GetFightStateConfig = 0xC4A9C20u;
    static constexpr int kSlot_GetFightStateConfig = 7;
    static constexpr ::std::uintptr_t kRva_FIOBFGIGDGA = 0xC4A9270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMICHODBLBN_TypeDefinitionIndex = 72754u;
#pragma pack(push, 1)
class KMICHODBLBN : public ::Il2CppObject {
public:
    ::RPG::Client::CameraDataAndFlags* OMKPPIGCFDN; // 0x10
    ::ACBFNEKJDNP* LEOGIKABIGF; // 0x18
    ::RPG::Client::CameraFightStateCommonConfig* MAFIONBKPIE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4A9C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMICHODBLBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMICHODBLBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::ACBFNEKJDNP*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xC4A9160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::ACBFNEKJDNP* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::Client::CameraFightStateCommonConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMICHODBLBN_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACBFNEKJDNP*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMICHODBLBN_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::ACBFNEKJDNP* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::Client::CameraFightStateCommonConfig* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xC4A91D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMICHODBLBN_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMICHODBLBN_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xC4A9BE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMICHODBLBN_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMICHODBLBN_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetFightStateConfig = ::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFightStateConfig { static constexpr ::std::uintptr_t rva = 0xC4A9C20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetFightStateConfig"; using Fn = Fn_GetFightStateConfig; };
    ::RPG::Client::CameraFightStateCommonConfig* GetFightStateConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMICHODBLBN_GETFIGHTSTATECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMICHODBLBN_GETFIGHTSTATECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CameraFightStateCommonConfig* CallVirtual_GetFightStateConfig() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CameraFightStateCommonConfig*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FIOBFGIGDGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIOBFGIGDGA { static constexpr ::std::uintptr_t rva = 0xC4A9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIOBFGIGDGA"; using Fn = Fn_FIOBFGIGDGA; };
    ::System::Void FIOBFGIGDGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMICHODBLBN_FIOBFGIGDGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMICHODBLBN_FIOBFGIGDGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMICHODBLBN) == 0x28, "KMICHODBLBN size mismatch");
static_assert(offsetof(KMICHODBLBN, OMKPPIGCFDN) == 0x10, "KMICHODBLBN.OMKPPIGCFDN offset mismatch");
static_assert(offsetof(KMICHODBLBN, LEOGIKABIGF) == 0x18, "KMICHODBLBN.LEOGIKABIGF offset mismatch");
static_assert(offsetof(KMICHODBLBN, MAFIONBKPIE) == 0x20, "KMICHODBLBN.MAFIONBKPIE offset mismatch");
UNITYSDK_DIAG_POP
