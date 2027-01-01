#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKBAMHGDEJC_CTOR_OFFSET UNITYSDK_OFFSET(0xBE253F0)
#define IKBAMHGDEJC_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0xBE24DD0)
#define IKBAMHGDEJC_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0xBE24E60)
#define IKBAMHGDEJC_INIJCJJLPKM_OFFSET UNITYSDK_OFFSET(0xBE25030)
#define IKBAMHGDEJC_MPFKCHHCIMO_OFFSET UNITYSDK_OFFSET(0xBE25310)

namespace offsets {
struct IKBAMHGDEJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75307u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::size_t kField_APCNOCJOOOL = 0x18u;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE253F0u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0xBE24DD0u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0xBE24E60u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_INIJCJJLPKM = 0xBE25030u;
    static constexpr ::std::uintptr_t kRva_MPFKCHHCIMO = 0xBE25310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKBAMHGDEJC_TypeDefinitionIndex = 75307u;
#pragma pack(push, 1)
class IKBAMHGDEJC : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelUIComponent* CFKHNPGEAJA; // 0x10
    ::Il2CppObject* APCNOCJOOOL; // 0x18
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE253F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBAMHGDEJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBAMHGDEJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0xBE24DD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBAMHGDEJC_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBAMHGDEJC_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0xBE24E60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBAMHGDEJC_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBAMHGDEJC_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_INIJCJJLPKM = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_INIJCJJLPKM { static constexpr ::std::uintptr_t rva = 0xBE25030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIJCJJLPKM"; using Fn = Fn_INIJCJJLPKM; };
    ::UnityEngine::GameObject* INIJCJJLPKM(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBAMHGDEJC_INIJCJJLPKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBAMHGDEJC_INIJCJJLPKM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MPFKCHHCIMO = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_MPFKCHHCIMO { static constexpr ::std::uintptr_t rva = 0xBE25310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPFKCHHCIMO"; using Fn = Fn_MPFKCHHCIMO; };
    ::System::Void MPFKCHHCIMO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBAMHGDEJC_MPFKCHHCIMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBAMHGDEJC_MPFKCHHCIMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKBAMHGDEJC) == 0x28, "IKBAMHGDEJC size mismatch");
static_assert(offsetof(IKBAMHGDEJC, CFKHNPGEAJA) == 0x10, "IKBAMHGDEJC.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(IKBAMHGDEJC, APCNOCJOOOL) == 0x18, "IKBAMHGDEJC.APCNOCJOOOL offset mismatch");
static_assert(offsetof(IKBAMHGDEJC, IFKCCHIFMOC) == 0x20, "IKBAMHGDEJC.IFKCCHIFMOC offset mismatch");
UNITYSDK_DIAG_POP
