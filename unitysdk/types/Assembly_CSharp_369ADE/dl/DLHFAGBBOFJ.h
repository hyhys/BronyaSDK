#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLHFAGBBOFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x11676AA0)
#define DLHFAGBBOFJ_GKGNFJCLEIL_OFFSET UNITYSDK_OFFSET(0x116764C0)
#define DLHFAGBBOFJ_FENJPHODMLN_OFFSET UNITYSDK_OFFSET(0x11676520)
#define DLHFAGBBOFJ_ONALLOC_OFFSET UNITYSDK_OFFSET(0x116765A0)
#define DLHFAGBBOFJ_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x116765F0)
#define DLHFAGBBOFJ_CLEAR_OFFSET UNITYSDK_OFFSET(0x11676670)
#define DLHFAGBBOFJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x116766C0)
#define DLHFAGBBOFJ_DJMAKDCNPDA_OFFSET UNITYSDK_OFFSET(0x11676730)
#define DLHFAGBBOFJ_DNJPDFNBNOF_OFFSET UNITYSDK_OFFSET(0x11676960)

namespace offsets {
struct DLHFAGBBOFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70703u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDIFBABEMHJ = 0x10u;
    static constexpr ::std::size_t kField_JFFIFPGKDMD = 0x18u;
    static constexpr ::std::size_t kField_ODCDFECAMAG = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11676AA0u;
    static constexpr ::std::uintptr_t kRva_GKGNFJCLEIL = 0x116764C0u;
    static constexpr ::std::uintptr_t kRva_FENJPHODMLN = 0x11676520u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x116765A0u;
    static constexpr int kSlot_OnAlloc = 7;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x116765F0u;
    static constexpr int kSlot_OnRecycle = 8;
    static constexpr ::std::uintptr_t kRva_Clear = 0x11676670u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x116766C0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_DJMAKDCNPDA = 0x11676730u;
    static constexpr int kSlot_DJMAKDCNPDA = 4;
    static constexpr ::std::uintptr_t kRva_DNJPDFNBNOF = 0x11676960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLHFAGBBOFJ_TypeDefinitionIndex = 70703u;
#pragma pack(push, 1)
class DLHFAGBBOFJ : public ::Il2CppObject {
public:
    ::OHCMEPOMNOO* JDIFBABEMHJ; // 0x10
    ::System::UInt32 JFFIFPGKDMD; // 0x18
    ::System::UInt32 ODCDFECAMAG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11676AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLHFAGBBOFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLHFAGBBOFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKGNFJCLEIL = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GKGNFJCLEIL { static constexpr ::std::uintptr_t rva = 0x116764C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKGNFJCLEIL"; using Fn = Fn_GKGNFJCLEIL; };
    ::System::Void GKGNFJCLEIL(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLHFAGBBOFJ_GKGNFJCLEIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLHFAGBBOFJ_GKGNFJCLEIL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FENJPHODMLN = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*);
    struct Hook_FENJPHODMLN { static constexpr ::std::uintptr_t rva = 0x11676520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FENJPHODMLN"; using Fn = Fn_FENJPHODMLN; };
    ::System::Void FENJPHODMLN(::RPG::GameCore::RogueTournMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLHFAGBBOFJ_FENJPHODMLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLHFAGBBOFJ_FENJPHODMLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x116765A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLHFAGBBOFJ_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLHFAGBBOFJ_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x116765F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLHFAGBBOFJ_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLHFAGBBOFJ_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x11676670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLHFAGBBOFJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLHFAGBBOFJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x116766C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLHFAGBBOFJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLHFAGBBOFJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DJMAKDCNPDA = ::System::Boolean (*)(void*, ::RPG::Client::IRogueTournBuildRefDataItem*, ::System::Exception**, const ::MethodInfo*);
    struct Hook_DJMAKDCNPDA { static constexpr ::std::uintptr_t rva = 0x11676730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DJMAKDCNPDA"; using Fn = Fn_DJMAKDCNPDA; };
    ::System::Boolean DJMAKDCNPDA(::RPG::Client::IRogueTournBuildRefDataItem* a1, ::System::Exception** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLHFAGBBOFJ_DJMAKDCNPDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IRogueTournBuildRefDataItem*, ::System::Exception**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLHFAGBBOFJ_DJMAKDCNPDA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DJMAKDCNPDA(::RPG::Client::IRogueTournBuildRefDataItem* a1, ::System::Exception** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_DNJPDFNBNOF = ::System::Void (*)(void*, ::RPG::Client::RogueTournBuildRefShareCodeDataItem*, const ::MethodInfo*);
    struct Hook_DNJPDFNBNOF { static constexpr ::std::uintptr_t rva = 0x11676960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNJPDFNBNOF"; using Fn = Fn_DNJPDFNBNOF; };
    ::System::Void DNJPDFNBNOF(::RPG::Client::RogueTournBuildRefShareCodeDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLHFAGBBOFJ_DNJPDFNBNOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournBuildRefShareCodeDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLHFAGBBOFJ_DNJPDFNBNOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLHFAGBBOFJ) == 0x20, "DLHFAGBBOFJ size mismatch");
static_assert(offsetof(DLHFAGBBOFJ, JDIFBABEMHJ) == 0x10, "DLHFAGBBOFJ.JDIFBABEMHJ offset mismatch");
static_assert(offsetof(DLHFAGBBOFJ, JFFIFPGKDMD) == 0x18, "DLHFAGBBOFJ.JFFIFPGKDMD offset mismatch");
static_assert(offsetof(DLHFAGBBOFJ, ODCDFECAMAG) == 0x1C, "DLHFAGBBOFJ.ODCDFECAMAG offset mismatch");
UNITYSDK_DIAG_POP
