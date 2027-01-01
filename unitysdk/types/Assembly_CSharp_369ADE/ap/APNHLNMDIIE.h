#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define APNHLNMDIIE_CTOR_OFFSET UNITYSDK_OFFSET(0x176A57E0)
#define APNHLNMDIIE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x176A57F0)
#define APNHLNMDIIE_TICK_OFFSET UNITYSDK_OFFSET(0x176A59F0)
#define APNHLNMDIIE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x176A5AF0)
#define APNHLNMDIIE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176A5B40)
#define APNHLNMDIIE_ILEMLGEGLCC_OFFSET UNITYSDK_OFFSET(0x176A5C90)

namespace offsets {
struct APNHLNMDIIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54495u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOEABHBKAKC = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_CDPFMOHMFPO = 0x30u;
    static constexpr ::std::size_t kField_HEAGLNNMMNJ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176A57E0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x176A57F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x176A59F0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x176A5AF0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176A5B40u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_ILEMLGEGLCC = 0x176A5C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APNHLNMDIIE_TypeDefinitionIndex = 54495u;
#pragma pack(push, 1)
class APNHLNMDIIE : public ::GELIALJDFBL {
public:
    using MKEBEIGCOCL = ::APNHLNMDIIE__MKEBEIGCOCL;
    ::APNHLNMDIIE__MKEBEIGCOCL* OOEABHBKAKC; // 0x18
    ::RPG::GameCore::HipplenGameWaitEvent* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::RPG::Client::ActivityHipplen::ActivityHipplenMiniGameManager* CDPFMOHMFPO; // 0x30
    ::KDJNAAOFMMJ* HEAGLNNMMNJ; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::HipplenGameWaitEvent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176A57E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::HipplenGameWaitEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APNHLNMDIIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::HipplenGameWaitEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APNHLNMDIIE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x176A57F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APNHLNMDIIE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APNHLNMDIIE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x176A59F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APNHLNMDIIE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APNHLNMDIIE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x176A5AF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APNHLNMDIIE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APNHLNMDIIE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176A5B40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APNHLNMDIIE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APNHLNMDIIE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ILEMLGEGLCC = ::System::Void (*)(void*, ::APNHLNMDIIE__MKEBEIGCOCL*, const ::MethodInfo*);
    struct Hook_ILEMLGEGLCC { static constexpr ::std::uintptr_t rva = 0x176A5C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEMLGEGLCC"; using Fn = Fn_ILEMLGEGLCC; };
    ::System::Void ILEMLGEGLCC(::APNHLNMDIIE__MKEBEIGCOCL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APNHLNMDIIE_ILEMLGEGLCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APNHLNMDIIE__MKEBEIGCOCL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APNHLNMDIIE_ILEMLGEGLCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APNHLNMDIIE) == 0x40, "APNHLNMDIIE size mismatch");
static_assert(offsetof(APNHLNMDIIE, OOEABHBKAKC) == 0x18, "APNHLNMDIIE.OOEABHBKAKC offset mismatch");
static_assert(offsetof(APNHLNMDIIE, OFKGLJOAMLD) == 0x20, "APNHLNMDIIE.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(APNHLNMDIIE, DDDNLILNMKA) == 0x28, "APNHLNMDIIE.DDDNLILNMKA offset mismatch");
static_assert(offsetof(APNHLNMDIIE, CDPFMOHMFPO) == 0x30, "APNHLNMDIIE.CDPFMOHMFPO offset mismatch");
static_assert(offsetof(APNHLNMDIIE, HEAGLNNMMNJ) == 0x38, "APNHLNMDIIE.HEAGLNNMMNJ offset mismatch");
UNITYSDK_DIAG_POP
