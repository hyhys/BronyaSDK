#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ll/LLIBBDCFOHE.h"

#define JDEOFNLOPFP_CTOR_OFFSET UNITYSDK_OFFSET(0xBFE83D0)
#define JDEOFNLOPFP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBFE8410)
#define JDEOFNLOPFP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBFE85E0)
#define JDEOFNLOPFP_TICK_OFFSET UNITYSDK_OFFSET(0xBFE8650)
#define JDEOFNLOPFP_DLHBNPMFMJD_OFFSET UNITYSDK_OFFSET(0xBFE86C0)
#define JDEOFNLOPFP_KKLIFEHFLMD_OFFSET UNITYSDK_OFFSET(0xBFE8460)

namespace offsets {
struct JDEOFNLOPFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55168u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDKOLBIBJPJ = 0x40u;
    static constexpr ::std::size_t kField_FHGMKOOMHCN = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFE83D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBFE8410u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBFE85E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBFE8650u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DLHBNPMFMJD = 0xBFE86C0u;
    static constexpr ::std::uintptr_t kRva_KKLIFEHFLMD = 0xBFE8460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDEOFNLOPFP_TypeDefinitionIndex = 55168u;
#pragma pack(push, 1)
class JDEOFNLOPFP : public ::LLIBBDCFOHE {
public:
    ::PEEDLCHFAFL* EDKOLBIBJPJ; // 0x40
    ::RPG::GameCore::TaskContext* FHGMKOOMHCN; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::FEKGOOFCJLC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFE83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::FEKGOOFCJLC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDEOFNLOPFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::FEKGOOFCJLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDEOFNLOPFP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBFE8410u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDEOFNLOPFP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDEOFNLOPFP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBFE85E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDEOFNLOPFP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDEOFNLOPFP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBFE8650u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDEOFNLOPFP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDEOFNLOPFP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DLHBNPMFMJD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DLHBNPMFMJD { static constexpr ::std::uintptr_t rva = 0xBFE86C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLHBNPMFMJD"; using Fn = Fn_DLHBNPMFMJD; };
    ::System::Single DLHBNPMFMJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDEOFNLOPFP_DLHBNPMFMJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDEOFNLOPFP_DLHBNPMFMJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KKLIFEHFLMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKLIFEHFLMD { static constexpr ::std::uintptr_t rva = 0xBFE8460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKLIFEHFLMD"; using Fn = Fn_KKLIFEHFLMD; };
    ::System::Void KKLIFEHFLMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDEOFNLOPFP_KKLIFEHFLMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDEOFNLOPFP_KKLIFEHFLMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDEOFNLOPFP) == 0x50, "JDEOFNLOPFP size mismatch");
static_assert(offsetof(JDEOFNLOPFP, EDKOLBIBJPJ) == 0x40, "JDEOFNLOPFP.EDKOLBIBJPJ offset mismatch");
static_assert(offsetof(JDEOFNLOPFP, FHGMKOOMHCN) == 0x48, "JDEOFNLOPFP.FHGMKOOMHCN offset mismatch");
UNITYSDK_DIAG_POP
