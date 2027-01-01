#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDHLCHMLPDL_CTOR_OFFSET UNITYSDK_OFFSET(0xBB2DCD0)
#define BDHLCHMLPDL_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0xBB2D920)
#define BDHLCHMLPDL_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0xBB2D970)
#define BDHLCHMLPDL_IMPGHABDBAP_OFFSET UNITYSDK_OFFSET(0xBB2D9B0)
#define BDHLCHMLPDL_HPBCOLDFMNI_OFFSET UNITYSDK_OFFSET(0xBB2DBA0)
#define BDHLCHMLPDL_DFJAMCIAJPP_OFFSET UNITYSDK_OFFSET(0xBB2DC30)
#define BDHLCHMLPDL_JDLKOKILNCF_OFFSET UNITYSDK_OFFSET(0xBB2DCC0)

namespace offsets {
struct BDHLCHMLPDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60197u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAHJMFDLJPL = 0x10u;
    static constexpr ::std::size_t kField_JPEAMNAIOKH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB2DCD0u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0xBB2D920u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0xBB2D970u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_IMPGHABDBAP = 0xBB2D9B0u;
    static constexpr ::std::uintptr_t kRva_HPBCOLDFMNI = 0xBB2DBA0u;
    static constexpr ::std::uintptr_t kRva_DFJAMCIAJPP = 0xBB2DC30u;
    static constexpr ::std::uintptr_t kRva_JDLKOKILNCF = 0xBB2DCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDHLCHMLPDL_TypeDefinitionIndex = 60197u;
#pragma pack(push, 1)
class BDHLCHMLPDL : public ::Il2CppObject {
public:
    ::Il2CppObject* LAHJMFDLJPL; // 0x10
    ::RPG::GameCore::JsonEnum* JPEAMNAIOKH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB2DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHLCHMLPDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHLCHMLPDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0xBB2D920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHLCHMLPDL_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHLCHMLPDL_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0xBB2D970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHLCHMLPDL_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHLCHMLPDL_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IMPGHABDBAP = ::System::Void (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_IMPGHABDBAP { static constexpr ::std::uintptr_t rva = 0xBB2D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMPGHABDBAP"; using Fn = Fn_IMPGHABDBAP; };
    ::System::Void IMPGHABDBAP(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHLCHMLPDL_IMPGHABDBAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHLCHMLPDL_IMPGHABDBAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPBCOLDFMNI = ::System::Void (*)(void*, ::KPHGAMLLKCO*, const ::MethodInfo*);
    struct Hook_HPBCOLDFMNI { static constexpr ::std::uintptr_t rva = 0xBB2DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPBCOLDFMNI"; using Fn = Fn_HPBCOLDFMNI; };
    ::System::Void HPBCOLDFMNI(::KPHGAMLLKCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHLCHMLPDL_HPBCOLDFMNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPHGAMLLKCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHLCHMLPDL_HPBCOLDFMNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFJAMCIAJPP = ::System::Void (*)(void*, ::KPHGAMLLKCO*, const ::MethodInfo*);
    struct Hook_DFJAMCIAJPP { static constexpr ::std::uintptr_t rva = 0xBB2DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFJAMCIAJPP"; using Fn = Fn_DFJAMCIAJPP; };
    ::System::Void DFJAMCIAJPP(::KPHGAMLLKCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHLCHMLPDL_DFJAMCIAJPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPHGAMLLKCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHLCHMLPDL_DFJAMCIAJPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDLKOKILNCF = ::RPG::GameCore::JsonEnum* (*)(void*, const ::MethodInfo*);
    struct Hook_JDLKOKILNCF { static constexpr ::std::uintptr_t rva = 0xBB2DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDLKOKILNCF"; using Fn = Fn_JDLKOKILNCF; };
    ::RPG::GameCore::JsonEnum* JDLKOKILNCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHLCHMLPDL_JDLKOKILNCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::JsonEnum* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHLCHMLPDL_JDLKOKILNCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDHLCHMLPDL) == 0x20, "BDHLCHMLPDL size mismatch");
static_assert(offsetof(BDHLCHMLPDL, LAHJMFDLJPL) == 0x10, "BDHLCHMLPDL.LAHJMFDLJPL offset mismatch");
static_assert(offsetof(BDHLCHMLPDL, JPEAMNAIOKH) == 0x18, "BDHLCHMLPDL.JPEAMNAIOKH offset mismatch");
UNITYSDK_DIAG_POP
