#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHJCBKNDCNL_CTOR_OFFSET UNITYSDK_OFFSET(0xE2AAD10)
#define CHJCBKNDCNL_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0xE2AA330)
#define CHJCBKNDCNL_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0xE2AA380)
#define CHJCBKNDCNL_ABHINNCKONM_OFFSET UNITYSDK_OFFSET(0xE2AA3D0)
#define CHJCBKNDCNL_LCFINOLFADD_OFFSET UNITYSDK_OFFSET(0xE2AA880)
#define CHJCBKNDCNL_BGDHIEGBHFI_OFFSET UNITYSDK_OFFSET(0xE2AA990)
#define CHJCBKNDCNL_ONFLAGSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xE2AAA70)

namespace offsets {
struct CHJCBKNDCNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56398u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMABDJAHOEH = 0x10u;
    static constexpr ::std::size_t kField_CGFBEPNJODL = 0x18u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x20u;
    static constexpr ::std::size_t kField_HKJLICHEBEO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2AAD10u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0xE2AA330u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0xE2AA380u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_ABHINNCKONM = 0xE2AA3D0u;
    static constexpr ::std::uintptr_t kRva_LCFINOLFADD = 0xE2AA880u;
    static constexpr ::std::uintptr_t kRva_BGDHIEGBHFI = 0xE2AA990u;
    static constexpr ::std::uintptr_t kRva_OnFlagStateChange = 0xE2AAA70u;
    static constexpr int kSlot_OnFlagStateChange = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHJCBKNDCNL_TypeDefinitionIndex = 56398u;
#pragma pack(push, 1)
class CHJCBKNDCNL : public ::Il2CppObject {
public:
    ::Il2CppList<::CBPHAOJJAMH*>* KMABDJAHOEH; // 0x10
    ::Il2CppList<::IGCBDPPGKMD*>* CGFBEPNJODL; // 0x18
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x20
    ::Il2CppArray<::IGCBDPPGKMD*>* HKJLICHEBEO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2AAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHJCBKNDCNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHJCBKNDCNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0xE2AA330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHJCBKNDCNL_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHJCBKNDCNL_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0xE2AA380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHJCBKNDCNL_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHJCBKNDCNL_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ABHINNCKONM = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::RtBehaviorFlagStateAction*>*, const ::MethodInfo*);
    struct Hook_ABHINNCKONM { static constexpr ::std::uintptr_t rva = 0xE2AA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABHINNCKONM"; using Fn = Fn_ABHINNCKONM; };
    ::System::Void ABHINNCKONM(::Il2CppArray<::RPG::GameCore::RtBehaviorFlagStateAction*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHJCBKNDCNL_ABHINNCKONM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::RtBehaviorFlagStateAction*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHJCBKNDCNL_ABHINNCKONM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCFINOLFADD = ::System::Void (*)(void*, ::CBPHAOJJAMH*, const ::MethodInfo*);
    struct Hook_LCFINOLFADD { static constexpr ::std::uintptr_t rva = 0xE2AA880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCFINOLFADD"; using Fn = Fn_LCFINOLFADD; };
    ::System::Void LCFINOLFADD(::CBPHAOJJAMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHJCBKNDCNL_LCFINOLFADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBPHAOJJAMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHJCBKNDCNL_LCFINOLFADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGDHIEGBHFI = ::System::Void (*)(void*, ::CBPHAOJJAMH*, const ::MethodInfo*);
    struct Hook_BGDHIEGBHFI { static constexpr ::std::uintptr_t rva = 0xE2AA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDHIEGBHFI"; using Fn = Fn_BGDHIEGBHFI; };
    ::System::Void BGDHIEGBHFI(::CBPHAOJJAMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHJCBKNDCNL_BGDHIEGBHFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBPHAOJJAMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHJCBKNDCNL_BGDHIEGBHFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnFlagStateChange = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::RtBehaviorFlag, ::System::Boolean, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnFlagStateChange { static constexpr ::std::uintptr_t rva = 0xE2AAA70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnFlagStateChange"; using Fn = Fn_OnFlagStateChange; };
    ::System::Void OnFlagStateChange(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::RtBehaviorFlag a2, ::System::Boolean a3, ::RPG::GameCore::GameEntity* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHJCBKNDCNL_ONFLAGSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::RtBehaviorFlag, ::System::Boolean, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHJCBKNDCNL_ONFLAGSTATECHANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFlagStateChange(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::RtBehaviorFlag a2, ::System::Boolean a3, ::RPG::GameCore::GameEntity* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHJCBKNDCNL) == 0x30, "CHJCBKNDCNL size mismatch");
static_assert(offsetof(CHJCBKNDCNL, KMABDJAHOEH) == 0x10, "CHJCBKNDCNL.KMABDJAHOEH offset mismatch");
static_assert(offsetof(CHJCBKNDCNL, CGFBEPNJODL) == 0x18, "CHJCBKNDCNL.CGFBEPNJODL offset mismatch");
static_assert(offsetof(CHJCBKNDCNL, IMMBMILPPFB) == 0x20, "CHJCBKNDCNL.IMMBMILPPFB offset mismatch");
static_assert(offsetof(CHJCBKNDCNL, HKJLICHEBEO) == 0x28, "CHJCBKNDCNL.HKJLICHEBEO offset mismatch");
UNITYSDK_DIAG_POP
