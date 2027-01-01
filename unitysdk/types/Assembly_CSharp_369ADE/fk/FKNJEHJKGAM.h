#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FKNJEHJKGAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1726D860)
#define FKNJEHJKGAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1726D8F0)
#define FKNJEHJKGAM_TICK_OFFSET UNITYSDK_OFFSET(0x1726DAE0)
#define FKNJEHJKGAM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1726DBE0)
#define FKNJEHJKGAM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1726DD40)
#define FKNJEHJKGAM_BNLPMEMODPH_OFFSET UNITYSDK_OFFSET(0x1726DC30)
#define FKNJEHJKGAM_AKBIKOKKBFI_OFFSET UNITYSDK_OFFSET(0x1726D9D0)
#define FKNJEHJKGAM_HFEDENJBDLC_OFFSET UNITYSDK_OFFSET(0x1726DD90)

namespace offsets {
struct FKNJEHJKGAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54621u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGMDAFJCJIP = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::size_t kField_BJIMNGNKDGD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1726D860u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1726D8F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1726DAE0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1726DBE0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1726DD40u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_BNLPMEMODPH = 0x1726DC30u;
    static constexpr ::std::uintptr_t kRva_AKBIKOKKBFI = 0x1726D9D0u;
    static constexpr ::std::uintptr_t kRva_HFEDENJBDLC = 0x1726DD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKNJEHJKGAM_TypeDefinitionIndex = 54621u;
#pragma pack(push, 1)
class FKNJEHJKGAM : public ::GELIALJDFBL {
public:
    ::GELIALJDFBL* GGMDAFJCJIP; // 0x18
    ::RPG::GameCore::AdvNpcCommanded* IGHAHBNLIJA; // 0x20
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x28
    ::System::Boolean BJIMNGNKDGD; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcCommanded*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1726D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvNpcCommanded* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNJEHJKGAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcCommanded*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNJEHJKGAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1726D8F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNJEHJKGAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNJEHJKGAM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1726DAE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNJEHJKGAM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNJEHJKGAM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1726DBE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNJEHJKGAM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNJEHJKGAM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1726DD40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNJEHJKGAM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNJEHJKGAM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BNLPMEMODPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNLPMEMODPH { static constexpr ::std::uintptr_t rva = 0x1726DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNLPMEMODPH"; using Fn = Fn_BNLPMEMODPH; };
    ::System::Void BNLPMEMODPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNJEHJKGAM_BNLPMEMODPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNJEHJKGAM_BNLPMEMODPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKBIKOKKBFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKBIKOKKBFI { static constexpr ::std::uintptr_t rva = 0x1726D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKBIKOKKBFI"; using Fn = Fn_AKBIKOKKBFI; };
    ::System::Void AKBIKOKKBFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNJEHJKGAM_AKBIKOKKBFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNJEHJKGAM_AKBIKOKKBFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFEDENJBDLC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_HFEDENJBDLC { static constexpr ::std::uintptr_t rva = 0x1726DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFEDENJBDLC"; using Fn = Fn_HFEDENJBDLC; };
    ::System::Void HFEDENJBDLC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNJEHJKGAM_HFEDENJBDLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNJEHJKGAM_HFEDENJBDLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKNJEHJKGAM) == 0x38, "FKNJEHJKGAM size mismatch");
static_assert(offsetof(FKNJEHJKGAM, GGMDAFJCJIP) == 0x18, "FKNJEHJKGAM.GGMDAFJCJIP offset mismatch");
static_assert(offsetof(FKNJEHJKGAM, IGHAHBNLIJA) == 0x20, "FKNJEHJKGAM.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(FKNJEHJKGAM, EEFMDEHLLFI) == 0x28, "FKNJEHJKGAM.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(FKNJEHJKGAM, BJIMNGNKDGD) == 0x30, "FKNJEHJKGAM.BJIMNGNKDGD offset mismatch");
UNITYSDK_DIAG_POP
