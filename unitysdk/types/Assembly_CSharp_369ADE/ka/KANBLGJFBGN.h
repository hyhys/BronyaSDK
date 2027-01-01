#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mm/MMENAAHCEIJ.h"

#define KANBLGJFBGN_CTOR_OFFSET UNITYSDK_OFFSET(0xC200480)
#define KANBLGJFBGN_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0xC1FFD90)
#define KANBLGJFBGN_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0xC1FFED0)
#define KANBLGJFBGN_AFFDMECIKIA_OFFSET UNITYSDK_OFFSET(0xC2000E0)
#define KANBLGJFBGN_KCKGCEBBCIE_OFFSET UNITYSDK_OFFSET(0xC200290)

namespace offsets {
struct KANBLGJFBGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56401u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJKNMFIDFLF = 0x10u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x18u;
    static constexpr ::std::size_t kField_GJPJJJJOHML = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC200480u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0xC1FFD90u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0xC1FFED0u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_AFFDMECIKIA = 0xC2000E0u;
    static constexpr ::std::uintptr_t kRva_KCKGCEBBCIE = 0xC200290u;
    static constexpr int kSlot_KCKGCEBBCIE = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KANBLGJFBGN_TypeDefinitionIndex = 56401u;
#pragma pack(push, 1)
class KANBLGJFBGN : public ::Il2CppObject {
public:
    ::ACBDGIHICCD* PJKNMFIDFLF; // 0x10
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x18
    ::Il2CppList<::PCBAEKICFEB*>* GJPJJJJOHML; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC200480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANBLGJFBGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANBLGJFBGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0xC1FFD90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANBLGJFBGN_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANBLGJFBGN_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0xC1FFED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANBLGJFBGN_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANBLGJFBGN_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AFFDMECIKIA = ::PCBAEKICFEB* (*)(void*, ::MMENAAHCEIJ, const ::MethodInfo*);
    struct Hook_AFFDMECIKIA { static constexpr ::std::uintptr_t rva = 0xC2000E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFFDMECIKIA"; using Fn = Fn_AFFDMECIKIA; };
    ::PCBAEKICFEB* AFFDMECIKIA(::MMENAAHCEIJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANBLGJFBGN_AFFDMECIKIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PCBAEKICFEB* (*)(void*, ::MMENAAHCEIJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANBLGJFBGN_AFFDMECIKIA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCKGCEBBCIE = ::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*);
    struct Hook_KCKGCEBBCIE { static constexpr ::std::uintptr_t rva = 0xC200290u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KCKGCEBBCIE"; using Fn = Fn_KCKGCEBBCIE; };
    ::System::Void KCKGCEBBCIE(::MJNGFEGNCOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANBLGJFBGN_KCKGCEBBCIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANBLGJFBGN_KCKGCEBBCIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KCKGCEBBCIE(::MJNGFEGNCOA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KANBLGJFBGN) == 0x28, "KANBLGJFBGN size mismatch");
static_assert(offsetof(KANBLGJFBGN, PJKNMFIDFLF) == 0x10, "KANBLGJFBGN.PJKNMFIDFLF offset mismatch");
static_assert(offsetof(KANBLGJFBGN, IMMBMILPPFB) == 0x18, "KANBLGJFBGN.IMMBMILPPFB offset mismatch");
static_assert(offsetof(KANBLGJFBGN, GJPJJJJOHML) == 0x20, "KANBLGJFBGN.GJPJJJJOHML offset mismatch");
UNITYSDK_DIAG_POP
