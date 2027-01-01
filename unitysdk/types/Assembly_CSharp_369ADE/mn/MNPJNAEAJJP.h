#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNPJNAEAJJP_CTOR_OFFSET UNITYSDK_OFFSET(0xCA6FBA0)
#define MNPJNAEAJJP_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0xCA6F650)
#define MNPJNAEAJJP_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0xCA6F700)
#define MNPJNAEAJJP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCA6F750)
#define MNPJNAEAJJP_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xCA6F900)
#define MNPJNAEAJJP_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xCA6FA70)
#define MNPJNAEAJJP_OFGFCCPIOAJ_OFFSET UNITYSDK_OFFSET(0xCA6FB50)

namespace offsets {
struct MNPJNAEAJJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60184u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DGAAGLAGFID = 0x10u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x18u;
    static constexpr ::std::size_t kField_HAGAFPFAONA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA6FBA0u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0xCA6F650u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0xCA6F700u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCA6F750u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xCA6F900u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xCA6FA70u;
    static constexpr ::std::uintptr_t kRva_OFGFCCPIOAJ = 0xCA6FB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNPJNAEAJJP_TypeDefinitionIndex = 60184u;
#pragma pack(push, 1)
class MNPJNAEAJJP : public ::Il2CppObject {
public:
    ::Il2CppObject* DGAAGLAGFID; // 0x10
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::IMENCDLHKAI*>* HAGAFPFAONA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA6FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNPJNAEAJJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNPJNAEAJJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0xCA6F650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNPJNAEAJJP_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNPJNAEAJJP_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0xCA6F700u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNPJNAEAJJP_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNPJNAEAJJP_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::HEKOMMJCPJF*>*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCA6F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::Il2CppArray<::HEKOMMJCPJF*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNPJNAEAJJP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::HEKOMMJCPJF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNPJNAEAJJP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xCA6F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNPJNAEAJJP_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNPJNAEAJJP_AALCFBOGFKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::IMENCDLHKAI* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xCA6FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::IMENCDLHKAI* ACMKLFOMPFC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNPJNAEAJJP_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMENCDLHKAI* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNPJNAEAJJP_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFGFCCPIOAJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OFGFCCPIOAJ { static constexpr ::std::uintptr_t rva = 0xCA6FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFGFCCPIOAJ"; using Fn = Fn_OFGFCCPIOAJ; };
    ::System::Void OFGFCCPIOAJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNPJNAEAJJP_OFGFCCPIOAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNPJNAEAJJP_OFGFCCPIOAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNPJNAEAJJP) == 0x28, "MNPJNAEAJJP size mismatch");
static_assert(offsetof(MNPJNAEAJJP, DGAAGLAGFID) == 0x10, "MNPJNAEAJJP.DGAAGLAGFID offset mismatch");
static_assert(offsetof(MNPJNAEAJJP, IMMBMILPPFB) == 0x18, "MNPJNAEAJJP.IMMBMILPPFB offset mismatch");
static_assert(offsetof(MNPJNAEAJJP, HAGAFPFAONA) == 0x20, "MNPJNAEAJJP.HAGAFPFAONA offset mismatch");
UNITYSDK_DIAG_POP
