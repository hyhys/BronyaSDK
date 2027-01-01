#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGHNBPGGALG_CTOR_OFFSET UNITYSDK_OFFSET(0xC222B60)
#define BGHNBPGGALG_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0xC2225F0)
#define BGHNBPGGALG_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0xC222760)
#define BGHNBPGGALG_PFJOJBGLCFI_OFFSET UNITYSDK_OFFSET(0xC2228D0)
#define BGHNBPGGALG_LJFPGILKFAC_OFFSET UNITYSDK_OFFSET(0xC2229D0)

namespace offsets {
struct BGHNBPGGALG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56265u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC222B60u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0xC2225F0u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0xC222760u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_PFJOJBGLCFI = 0xC2228D0u;
    static constexpr ::std::uintptr_t kRva_LJFPGILKFAC = 0xC2229D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGHNBPGGALG_TypeDefinitionIndex = 56265u;
#pragma pack(push, 1)
class BGHNBPGGALG : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC222B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGHNBPGGALG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGHNBPGGALG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0xC2225F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGHNBPGGALG_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGHNBPGGALG_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0xC222760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGHNBPGGALG_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGHNBPGGALG_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PFJOJBGLCFI = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_PFJOJBGLCFI { static constexpr ::std::uintptr_t rva = 0xC2228D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFJOJBGLCFI"; using Fn = Fn_PFJOJBGLCFI; };
    ::System::Void PFJOJBGLCFI(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGHNBPGGALG_PFJOJBGLCFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGHNBPGGALG_PFJOJBGLCFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJFPGILKFAC = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*);
    struct Hook_LJFPGILKFAC { static constexpr ::std::uintptr_t rva = 0xC2229D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJFPGILKFAC"; using Fn = Fn_LJFPGILKFAC; };
    ::System::Void LJFPGILKFAC(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::AliveState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGHNBPGGALG_LJFPGILKFAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGHNBPGGALG_LJFPGILKFAC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGHNBPGGALG) == 0x18, "BGHNBPGGALG size mismatch");
static_assert(offsetof(BGHNBPGGALG, IMMBMILPPFB) == 0x10, "BGHNBPGGALG.IMMBMILPPFB offset mismatch");
UNITYSDK_DIAG_POP
