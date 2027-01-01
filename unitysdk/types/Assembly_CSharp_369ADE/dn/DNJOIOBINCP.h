#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DNJOIOBINCP_CTOR_OFFSET UNITYSDK_OFFSET(0x13E1B3C0)
#define DNJOIOBINCP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x13E1B3D0)
#define DNJOIOBINCP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x13E1B430)
#define DNJOIOBINCP_TICK_OFFSET UNITYSDK_OFFSET(0x13E1B890)
#define DNJOIOBINCP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13E1B8F0)
#define DNJOIOBINCP_OBBAMDNOEHC_OFFSET UNITYSDK_OFFSET(0x13E1B930)

namespace offsets {
struct DNJOIOBINCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55495u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MACKGFGJMLE = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_BCEOFGNHABE = 0x30u;
    static constexpr ::std::size_t kField_DLHOKIMOHFG = 0x38u;
    static constexpr ::std::size_t kField_GILPDKAEMGP = 0x3Cu;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E1B3C0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x13E1B3D0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x13E1B430u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x13E1B890u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x13E1B8F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OBBAMDNOEHC = 0x13E1B930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNJOIOBINCP_TypeDefinitionIndex = 55495u;
#pragma pack(push, 1)
class DNJOIOBINCP : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* MACKGFGJMLE; // 0x18
    ::RPG::GameCore::RequestSetServerGroupPropertyV2* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::KFELGAIGHAP* BCEOFGNHABE; // 0x30
    ::System::UInt32 DLHOKIMOHFG; // 0x38
    ::System::UInt32 GILPDKAEMGP; // 0x3C
    ::System::UInt32 PEEFHNHDBMF; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RequestSetServerGroupPropertyV2*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E1B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RequestSetServerGroupPropertyV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNJOIOBINCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RequestSetServerGroupPropertyV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNJOIOBINCP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x13E1B3D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNJOIOBINCP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNJOIOBINCP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x13E1B430u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNJOIOBINCP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNJOIOBINCP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x13E1B890u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNJOIOBINCP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNJOIOBINCP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x13E1B8F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNJOIOBINCP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNJOIOBINCP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OBBAMDNOEHC = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OBBAMDNOEHC { static constexpr ::std::uintptr_t rva = 0x13E1B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBAMDNOEHC"; using Fn = Fn_OBBAMDNOEHC; };
    ::System::Void OBBAMDNOEHC(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNJOIOBINCP_OBBAMDNOEHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNJOIOBINCP_OBBAMDNOEHC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNJOIOBINCP) == 0x48, "DNJOIOBINCP size mismatch");
static_assert(offsetof(DNJOIOBINCP, MACKGFGJMLE) == 0x18, "DNJOIOBINCP.MACKGFGJMLE offset mismatch");
static_assert(offsetof(DNJOIOBINCP, OFKGLJOAMLD) == 0x20, "DNJOIOBINCP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DNJOIOBINCP, DDDNLILNMKA) == 0x28, "DNJOIOBINCP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DNJOIOBINCP, BCEOFGNHABE) == 0x30, "DNJOIOBINCP.BCEOFGNHABE offset mismatch");
static_assert(offsetof(DNJOIOBINCP, DLHOKIMOHFG) == 0x38, "DNJOIOBINCP.DLHOKIMOHFG offset mismatch");
static_assert(offsetof(DNJOIOBINCP, GILPDKAEMGP) == 0x3C, "DNJOIOBINCP.GILPDKAEMGP offset mismatch");
static_assert(offsetof(DNJOIOBINCP, PEEFHNHDBMF) == 0x40, "DNJOIOBINCP.PEEFHNHDBMF offset mismatch");
UNITYSDK_DIAG_POP
