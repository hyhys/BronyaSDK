#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HLJHCPHHEBE_CTOR_OFFSET UNITYSDK_OFFSET(0x17837660)
#define HLJHCPHHEBE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17837670)
#define HLJHCPHHEBE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x178377F0)
#define HLJHCPHHEBE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x178376C0)
#define HLJHCPHHEBE_TICK_OFFSET UNITYSDK_OFFSET(0x17837AD0)
#define HLJHCPHHEBE_MPBCEPDCPCJ_OFFSET UNITYSDK_OFFSET(0x17837B30)
#define HLJHCPHHEBE_INOHICKCBAJ_OFFSET UNITYSDK_OFFSET(0x17837CD0)
#define HLJHCPHHEBE_HCEIACLBOEF_OFFSET UNITYSDK_OFFSET(0x17837E40)
#define HLJHCPHHEBE_EJFOGHMDGDL_OFFSET UNITYSDK_OFFSET(0x17838160)
#define HLJHCPHHEBE_HOBDHDEJLAJ_OFFSET UNITYSDK_OFFSET(0x178378C0)
#define HLJHCPHHEBE_HKHGNKGCDCI_OFFSET UNITYSDK_OFFSET(0x17838880)
#define HLJHCPHHEBE_EOMBAJELKLL_OFFSET UNITYSDK_OFFSET(0x17838A80)
#define HLJHCPHHEBE_PPKPKNNDDON_OFFSET UNITYSDK_OFFSET(0x17837A10)

namespace offsets {
struct HLJHCPHHEBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54683u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OMKJJDMNMGJ = 0x18u;
    static constexpr ::std::size_t kField_NMCGNBHEBCL = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_GMPIIDAOPCA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17837660u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17837670u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x178377F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x178376C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17837AD0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MPBCEPDCPCJ = 0x17837B30u;
    static constexpr ::std::uintptr_t kRva_INOHICKCBAJ = 0x17837CD0u;
    static constexpr ::std::uintptr_t kRva_HCEIACLBOEF = 0x17837E40u;
    static constexpr ::std::uintptr_t kRva_EJFOGHMDGDL = 0x17838160u;
    static constexpr ::std::uintptr_t kRva_HOBDHDEJLAJ = 0x178378C0u;
    static constexpr ::std::uintptr_t kRva_HKHGNKGCDCI = 0x17838880u;
    static constexpr ::std::uintptr_t kRva_EOMBAJELKLL = 0x17838A80u;
    static constexpr ::std::uintptr_t kRva_PPKPKNNDDON = 0x17837A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLJHCPHHEBE_TypeDefinitionIndex = 54683u;
#pragma pack(push, 1)
class HLJHCPHHEBE : public ::GELIALJDFBL {
public:
    ::System::String* OMKJJDMNMGJ; // 0x18
    ::BIDDFDEAEGB* NMCGNBHEBCL; // 0x20
    ::RPG::GameCore::AdvPassByValueClientServer* OFKGLJOAMLD; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::System::Int16 GMPIIDAOPCA; // 0x38
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvPassByValueClientServer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17837660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvPassByValueClientServer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJHCPHHEBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvPassByValueClientServer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJHCPHHEBE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17837670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJHCPHHEBE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJHCPHHEBE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x178377F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJHCPHHEBE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJHCPHHEBE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x178376C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJHCPHHEBE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJHCPHHEBE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17837AD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJHCPHHEBE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJHCPHHEBE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MPBCEPDCPCJ = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MPBCEPDCPCJ { static constexpr ::std::uintptr_t rva = 0x17837B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPBCEPDCPCJ"; using Fn = Fn_MPBCEPDCPCJ; };
    ::Il2CppObject* MPBCEPDCPCJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJHCPHHEBE_MPBCEPDCPCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJHCPHHEBE_MPBCEPDCPCJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INOHICKCBAJ = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_INOHICKCBAJ { static constexpr ::std::uintptr_t rva = 0x17837CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INOHICKCBAJ"; using Fn = Fn_INOHICKCBAJ; };
    ::Il2CppObject* INOHICKCBAJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJHCPHHEBE_INOHICKCBAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJHCPHHEBE_INOHICKCBAJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCEIACLBOEF = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HCEIACLBOEF { static constexpr ::std::uintptr_t rva = 0x17837E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCEIACLBOEF"; using Fn = Fn_HCEIACLBOEF; };
    ::Il2CppObject* HCEIACLBOEF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJHCPHHEBE_HCEIACLBOEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJHCPHHEBE_HCEIACLBOEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJFOGHMDGDL = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_EJFOGHMDGDL { static constexpr ::std::uintptr_t rva = 0x17838160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJFOGHMDGDL"; using Fn = Fn_EJFOGHMDGDL; };
    ::Il2CppObject* EJFOGHMDGDL(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJHCPHHEBE_EJFOGHMDGDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJHCPHHEBE_EJFOGHMDGDL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HOBDHDEJLAJ = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HOBDHDEJLAJ { static constexpr ::std::uintptr_t rva = 0x178378C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBDHDEJLAJ"; using Fn = Fn_HOBDHDEJLAJ; };
    ::Il2CppObject* HOBDHDEJLAJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJHCPHHEBE_HOBDHDEJLAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJHCPHHEBE_HOBDHDEJLAJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKHGNKGCDCI = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_HKHGNKGCDCI { static constexpr ::std::uintptr_t rva = 0x17838880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKHGNKGCDCI"; using Fn = Fn_HKHGNKGCDCI; };
    ::System::Void HKHGNKGCDCI(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJHCPHHEBE_HKHGNKGCDCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJHCPHHEBE_HKHGNKGCDCI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EOMBAJELKLL = ::RPG::GameCore::TaskState (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EOMBAJELKLL { static constexpr ::std::uintptr_t rva = 0x17838A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOMBAJELKLL"; using Fn = Fn_EOMBAJELKLL; };
    ::RPG::GameCore::TaskState EOMBAJELKLL(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJHCPHHEBE_EOMBAJELKLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskState (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJHCPHHEBE_EOMBAJELKLL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PPKPKNNDDON = ::RPG::GameCore::TaskState (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PPKPKNNDDON { static constexpr ::std::uintptr_t rva = 0x17837A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPKPKNNDDON"; using Fn = Fn_PPKPKNNDDON; };
    ::RPG::GameCore::TaskState PPKPKNNDDON(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJHCPHHEBE_PPKPKNNDDON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskState (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJHCPHHEBE_PPKPKNNDDON_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLJHCPHHEBE) == 0x40, "HLJHCPHHEBE size mismatch");
static_assert(offsetof(HLJHCPHHEBE, OMKJJDMNMGJ) == 0x18, "HLJHCPHHEBE.OMKJJDMNMGJ offset mismatch");
static_assert(offsetof(HLJHCPHHEBE, NMCGNBHEBCL) == 0x20, "HLJHCPHHEBE.NMCGNBHEBCL offset mismatch");
static_assert(offsetof(HLJHCPHHEBE, OFKGLJOAMLD) == 0x28, "HLJHCPHHEBE.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HLJHCPHHEBE, DDDNLILNMKA) == 0x30, "HLJHCPHHEBE.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HLJHCPHHEBE, GMPIIDAOPCA) == 0x38, "HLJHCPHHEBE.GMPIIDAOPCA offset mismatch");
UNITYSDK_DIAG_POP
