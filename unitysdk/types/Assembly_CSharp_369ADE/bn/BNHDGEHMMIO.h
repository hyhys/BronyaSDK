#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNBOAMEBAOE.h"

#define BNHDGEHMMIO_CTOR_OFFSET UNITYSDK_OFFSET(0xCE48D90)
#define BNHDGEHMMIO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCE48DF0)
#define BNHDGEHMMIO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE48E40)
#define BNHDGEHMMIO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCE48FA0)
#define BNHDGEHMMIO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCE49660)
#define BNHDGEHMMIO_TICK_OFFSET UNITYSDK_OFFSET(0xCE49920)
#define BNHDGEHMMIO_BCMCICLDNJC_OFFSET UNITYSDK_OFFSET(0xCE49B60)
#define BNHDGEHMMIO_FCLLGLNIHBK_OFFSET UNITYSDK_OFFSET(0xCE49C30)
#define BNHDGEHMMIO_CIADCOCBJDB_OFFSET UNITYSDK_OFFSET(0xCE49D20)
#define BNHDGEHMMIO_KDNPFOLIIBL_OFFSET UNITYSDK_OFFSET(0xCE48FF0)
#define BNHDGEHMMIO_HPPOGEJAKDN_OFFSET UNITYSDK_OFFSET(0xCE49AB0)
#define BNHDGEHMMIO_BNFFEHKCKMK_OFFSET UNITYSDK_OFFSET(0xCE499D0)
#define BNHDGEHMMIO_DONLEIOIEHM_OFFSET UNITYSDK_OFFSET(0xCE496B0)

namespace offsets {
struct BNHDGEHMMIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57064u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECMFFNPIHGD = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE48D90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCE48DF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCE48E40u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCE48FA0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCE49660u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCE49920u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BCMCICLDNJC = 0xCE49B60u;
    static constexpr ::std::uintptr_t kRva_FCLLGLNIHBK = 0xCE49C30u;
    static constexpr ::std::uintptr_t kRva_CIADCOCBJDB = 0xCE49D20u;
    static constexpr int kSlot_CIADCOCBJDB = 10;
    static constexpr ::std::uintptr_t kRva_KDNPFOLIIBL = 0xCE48FF0u;
    static constexpr ::std::uintptr_t kRva_HPPOGEJAKDN = 0xCE49AB0u;
    static constexpr ::std::uintptr_t kRva_BNFFEHKCKMK = 0xCE499D0u;
    static constexpr ::std::uintptr_t kRva_DONLEIOIEHM = 0xCE496B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNHDGEHMMIO_TypeDefinitionIndex = 57064u;
#pragma pack(push, 1)
class BNHDGEHMMIO : public ::BNBOAMEBAOE {
public:
    ::Il2CppList<::GELIALJDFBL*>* ECMFFNPIHGD; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SelectorConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE48D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNHDGEHMMIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNHDGEHMMIO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCE48DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::TaskContext* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNHDGEHMMIO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNHDGEHMMIO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCE48E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNHDGEHMMIO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNHDGEHMMIO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCE48FA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNHDGEHMMIO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNHDGEHMMIO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCE49660u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNHDGEHMMIO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNHDGEHMMIO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCE49920u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNHDGEHMMIO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNHDGEHMMIO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BCMCICLDNJC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BCMCICLDNJC { static constexpr ::std::uintptr_t rva = 0xCE49B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCMCICLDNJC"; using Fn = Fn_BCMCICLDNJC; };
    ::Il2CppObject* BCMCICLDNJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNHDGEHMMIO_BCMCICLDNJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNHDGEHMMIO_BCMCICLDNJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCLLGLNIHBK = ::System::Void (*)(void*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*);
    struct Hook_FCLLGLNIHBK { static constexpr ::std::uintptr_t rva = 0xCE49C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCLLGLNIHBK"; using Fn = Fn_FCLLGLNIHBK; };
    ::System::Void FCLLGLNIHBK(::RPG::GameCore::TaskConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNHDGEHMMIO_FCLLGLNIHBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNHDGEHMMIO_FCLLGLNIHBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIADCOCBJDB = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_CIADCOCBJDB { static constexpr ::std::uintptr_t rva = 0xCE49D20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CIADCOCBJDB"; using Fn = Fn_CIADCOCBJDB; };
    ::RPG::GameCore::TaskContext* CIADCOCBJDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNHDGEHMMIO_CIADCOCBJDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNHDGEHMMIO_CIADCOCBJDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskContext* CallVirtual_CIADCOCBJDB() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskContext*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KDNPFOLIIBL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KDNPFOLIIBL { static constexpr ::std::uintptr_t rva = 0xCE48FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDNPFOLIIBL"; using Fn = Fn_KDNPFOLIIBL; };
    ::System::Void KDNPFOLIIBL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNHDGEHMMIO_KDNPFOLIIBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNHDGEHMMIO_KDNPFOLIIBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPPOGEJAKDN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HPPOGEJAKDN { static constexpr ::std::uintptr_t rva = 0xCE49AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPPOGEJAKDN"; using Fn = Fn_HPPOGEJAKDN; };
    ::System::Boolean HPPOGEJAKDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNHDGEHMMIO_HPPOGEJAKDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNHDGEHMMIO_HPPOGEJAKDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNFFEHKCKMK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BNFFEHKCKMK { static constexpr ::std::uintptr_t rva = 0xCE499D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNFFEHKCKMK"; using Fn = Fn_BNFFEHKCKMK; };
    ::System::Boolean BNFFEHKCKMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNHDGEHMMIO_BNFFEHKCKMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNHDGEHMMIO_BNFFEHKCKMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DONLEIOIEHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DONLEIOIEHM { static constexpr ::std::uintptr_t rva = 0xCE496B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DONLEIOIEHM"; using Fn = Fn_DONLEIOIEHM; };
    ::System::Void DONLEIOIEHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNHDGEHMMIO_DONLEIOIEHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNHDGEHMMIO_DONLEIOIEHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNHDGEHMMIO) == 0x28, "BNHDGEHMMIO size mismatch");
static_assert(offsetof(BNHDGEHMMIO, ECMFFNPIHGD) == 0x18, "BNHDGEHMMIO.ECMFFNPIHGD offset mismatch");
static_assert(offsetof(BNHDGEHMMIO, EEFMDEHLLFI) == 0x20, "BNHDGEHMMIO.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
