#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BKMFIHHLCOP_CTOR_OFFSET UNITYSDK_OFFSET(0xCAC77A0)
#define BKMFIHHLCOP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCAC7930)
#define BKMFIHHLCOP_TICK_OFFSET UNITYSDK_OFFSET(0xCAC7B50)
#define BKMFIHHLCOP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCAC7BB0)
#define BKMFIHHLCOP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCAC7AB0)
#define BKMFIHHLCOP_JAAJHNKCADB_OFFSET UNITYSDK_OFFSET(0xCAC7C60)

namespace offsets {
struct BKMFIHHLCOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55767u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDCJFIMPKLP = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_CMBMMHOONBK = 0x30u;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAC77A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCAC7930u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCAC7B50u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCAC7BB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCAC7AB0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_JAAJHNKCADB = 0xCAC7C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKMFIHHLCOP_TypeDefinitionIndex = 55767u;
#pragma pack(push, 1)
class BKMFIHHLCOP : public ::GELIALJDFBL {
public:
    ::RPG::Client::RuntimeGroupManager* KDCJFIMPKLP; // 0x18
    ::RPG::GameCore::WaitGroupUnload* IGHAHBNLIJA; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::KFELGAIGHAP* CMBMMHOONBK; // 0x30
    ::System::UInt32 PEEFHNHDBMF; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitGroupUnload*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAC77A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitGroupUnload* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMFIHHLCOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitGroupUnload*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMFIHHLCOP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCAC7930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMFIHHLCOP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMFIHHLCOP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCAC7B50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMFIHHLCOP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMFIHHLCOP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCAC7BB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMFIHHLCOP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMFIHHLCOP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCAC7AB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMFIHHLCOP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMFIHHLCOP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JAAJHNKCADB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAAJHNKCADB { static constexpr ::std::uintptr_t rva = 0xCAC7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAAJHNKCADB"; using Fn = Fn_JAAJHNKCADB; };
    ::System::Void JAAJHNKCADB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMFIHHLCOP_JAAJHNKCADB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMFIHHLCOP_JAAJHNKCADB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKMFIHHLCOP) == 0x40, "BKMFIHHLCOP size mismatch");
static_assert(offsetof(BKMFIHHLCOP, KDCJFIMPKLP) == 0x18, "BKMFIHHLCOP.KDCJFIMPKLP offset mismatch");
static_assert(offsetof(BKMFIHHLCOP, IGHAHBNLIJA) == 0x20, "BKMFIHHLCOP.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(BKMFIHHLCOP, DDDNLILNMKA) == 0x28, "BKMFIHHLCOP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BKMFIHHLCOP, CMBMMHOONBK) == 0x30, "BKMFIHHLCOP.CMBMMHOONBK offset mismatch");
static_assert(offsetof(BKMFIHHLCOP, PEEFHNHDBMF) == 0x38, "BKMFIHHLCOP.PEEFHNHDBMF offset mismatch");
UNITYSDK_DIAG_POP
