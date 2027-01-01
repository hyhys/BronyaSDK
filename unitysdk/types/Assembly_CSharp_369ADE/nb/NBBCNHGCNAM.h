#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NBBCNHGCNAM_CTOR_OFFSET UNITYSDK_OFFSET(0xCB23FB0)
#define NBBCNHGCNAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB24010)
#define NBBCNHGCNAM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCB24150)
#define NBBCNHGCNAM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCB24060)
#define NBBCNHGCNAM_TICK_OFFSET UNITYSDK_OFFSET(0xCB24230)
#define NBBCNHGCNAM_BKPGNCBNMGP_OFFSET UNITYSDK_OFFSET(0xCB24290)
#define NBBCNHGCNAM_PBAAICNFJJO_OFFSET UNITYSDK_OFFSET(0xCB242E0)

namespace offsets {
struct NBBCNHGCNAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61295u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNGIAJPCOCG = 0x18u;
    static constexpr ::std::size_t kField_JLMAKNFAEBH = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_POPNDPJELNO = 0x30u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB23FB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB24010u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCB24150u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCB24060u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCB24230u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BKPGNCBNMGP = 0xCB24290u;
    static constexpr int kSlot_BKPGNCBNMGP = 10;
    static constexpr ::std::uintptr_t kRva_PBAAICNFJJO = 0xCB242E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBBCNHGCNAM_TypeDefinitionIndex = 61295u;
#pragma pack(push, 1)
class NBBCNHGCNAM : public ::GELIALJDFBL {
public:
    ::Il2CppObject* MNGIAJPCOCG; // 0x18
    ::GELIALJDFBL* JLMAKNFAEBH; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::RPG::GameCore::GameEntity* POPNDPJELNO; // 0x30
    ::RPG::GameCore::WaitEntityArtLoad* OFKGLJOAMLD; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitEntityArtLoad*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB23FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitEntityArtLoad* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBBCNHGCNAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitEntityArtLoad*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBBCNHGCNAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB24010u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBBCNHGCNAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBBCNHGCNAM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCB24150u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBBCNHGCNAM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBBCNHGCNAM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCB24060u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBBCNHGCNAM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBBCNHGCNAM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCB24230u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBBCNHGCNAM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBBCNHGCNAM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BKPGNCBNMGP = ::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*);
    struct Hook_BKPGNCBNMGP { static constexpr ::std::uintptr_t rva = 0xCB24290u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BKPGNCBNMGP"; using Fn = Fn_BKPGNCBNMGP; };
    ::System::Void BKPGNCBNMGP(::BNBOAMEBAOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBBCNHGCNAM_BKPGNCBNMGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBBCNHGCNAM_BKPGNCBNMGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BKPGNCBNMGP(::BNBOAMEBAOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_PBAAICNFJJO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PBAAICNFJJO { static constexpr ::std::uintptr_t rva = 0xCB242E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBAAICNFJJO"; using Fn = Fn_PBAAICNFJJO; };
    ::System::Void PBAAICNFJJO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBBCNHGCNAM_PBAAICNFJJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBBCNHGCNAM_PBAAICNFJJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBBCNHGCNAM) == 0x40, "NBBCNHGCNAM size mismatch");
static_assert(offsetof(NBBCNHGCNAM, MNGIAJPCOCG) == 0x18, "NBBCNHGCNAM.MNGIAJPCOCG offset mismatch");
static_assert(offsetof(NBBCNHGCNAM, JLMAKNFAEBH) == 0x20, "NBBCNHGCNAM.JLMAKNFAEBH offset mismatch");
static_assert(offsetof(NBBCNHGCNAM, DDDNLILNMKA) == 0x28, "NBBCNHGCNAM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NBBCNHGCNAM, POPNDPJELNO) == 0x30, "NBBCNHGCNAM.POPNDPJELNO offset mismatch");
static_assert(offsetof(NBBCNHGCNAM, OFKGLJOAMLD) == 0x38, "NBBCNHGCNAM.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
