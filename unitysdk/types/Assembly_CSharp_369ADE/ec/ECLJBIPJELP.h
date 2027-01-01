#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define ECLJBIPJELP_CTOR_OFFSET UNITYSDK_OFFSET(0x1522FD70)
#define ECLJBIPJELP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1522FD80)
#define ECLJBIPJELP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x15230010)
#define ECLJBIPJELP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15230060)
#define ECLJBIPJELP_TICK_OFFSET UNITYSDK_OFFSET(0x152300A0)
#define ECLJBIPJELP_AIOABAGGGAE_OFFSET UNITYSDK_OFFSET(0x1522FF50)
#define ECLJBIPJELP_PDMDDFIEALL_OFFSET UNITYSDK_OFFSET(0x15230100)

namespace offsets {
struct ECLJBIPJELP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61066u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_FEECCONDBLP = 0x28u;
    static constexpr ::std::size_t kField_LJCPCPJJEIB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1522FD70u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1522FD80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x15230010u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x15230060u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x152300A0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_AIOABAGGGAE = 0x1522FF50u;
    static constexpr ::std::uintptr_t kRva_PDMDDFIEALL = 0x15230100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECLJBIPJELP_TypeDefinitionIndex = 61066u;
#pragma pack(push, 1)
class ECLJBIPJELP : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::ShowHeartDialUI* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::GameEntity* FEECCONDBLP; // 0x28
    ::RPG::GameCore::LevelGraphComponent* LJCPCPJJEIB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowHeartDialUI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1522FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowHeartDialUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLJBIPJELP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowHeartDialUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLJBIPJELP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1522FD80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLJBIPJELP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLJBIPJELP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x15230010u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLJBIPJELP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLJBIPJELP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x15230060u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLJBIPJELP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLJBIPJELP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x152300A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLJBIPJELP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLJBIPJELP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AIOABAGGGAE = ::RPG::GameCore::LevelGraphComponent* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AIOABAGGGAE { static constexpr ::std::uintptr_t rva = 0x1522FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIOABAGGGAE"; using Fn = Fn_AIOABAGGGAE; };
    ::RPG::GameCore::LevelGraphComponent* AIOABAGGGAE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLJBIPJELP_AIOABAGGGAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphComponent* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLJBIPJELP_AIOABAGGGAE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDMDDFIEALL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDMDDFIEALL { static constexpr ::std::uintptr_t rva = 0x15230100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDMDDFIEALL"; using Fn = Fn_PDMDDFIEALL; };
    ::System::Void PDMDDFIEALL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLJBIPJELP_PDMDDFIEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLJBIPJELP_PDMDDFIEALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECLJBIPJELP) == 0x38, "ECLJBIPJELP size mismatch");
static_assert(offsetof(ECLJBIPJELP, DDDNLILNMKA) == 0x18, "ECLJBIPJELP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(ECLJBIPJELP, OFKGLJOAMLD) == 0x20, "ECLJBIPJELP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(ECLJBIPJELP, FEECCONDBLP) == 0x28, "ECLJBIPJELP.FEECCONDBLP offset mismatch");
static_assert(offsetof(ECLJBIPJELP, LJCPCPJJEIB) == 0x30, "ECLJBIPJELP.LJCPCPJJEIB offset mismatch");
UNITYSDK_DIAG_POP
