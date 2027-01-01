#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PGEFFHKGHLB_CTOR_OFFSET UNITYSDK_OFFSET(0xD3530F0)
#define PGEFFHKGHLB_GET_NODECOUNT_OFFSET UNITYSDK_OFFSET(0xD353010)
#define PGEFFHKGHLB_SET_NODECOUNT_OFFSET UNITYSDK_OFFSET(0xD353020)
#define PGEFFHKGHLB_NEAJJLLHOCB_OFFSET UNITYSDK_OFFSET(0xD353030)
#define PGEFFHKGHLB_KJIJIJKHPHL_OFFSET UNITYSDK_OFFSET(0xD353070)
#define PGEFFHKGHLB_IIDLEGJFHFD_OFFSET UNITYSDK_OFFSET(0xD3530B0)
#define PGEFFHKGHLB_OGAOJHDCIMO_OFFSET UNITYSDK_OFFSET(0xD353110)
#define PGEFFHKGHLB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD353180)

namespace offsets {
struct PGEFFHKGHLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86597u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHKJODAIEAJ = 0x10u;
    static constexpr ::std::size_t kField_KPPPJFKOFIL = 0x18u;
    static constexpr ::std::size_t kField_KMDPIALJFHP = 0x20u;
    static constexpr ::std::size_t kField_IEHKMMAEDMH = 0x28u;
    static constexpr ::std::size_t kField_m_NodeCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_IDIGJDGHLKN = 0x38u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3530F0u;
    static constexpr ::std::uintptr_t kRva_get_NodeCount = 0xD353010u;
    static constexpr int kSlot_get_NodeCount = 4;
    static constexpr ::std::uintptr_t kRva_set_NodeCount = 0xD353020u;
    static constexpr ::std::uintptr_t kRva_NEAJJLLHOCB = 0xD353030u;
    static constexpr int kSlot_NEAJJLLHOCB = 5;
    static constexpr ::std::uintptr_t kRva_KJIJIJKHPHL = 0xD353070u;
    static constexpr int kSlot_KJIJIJKHPHL = 6;
    static constexpr ::std::uintptr_t kRva_IIDLEGJFHFD = 0xD3530B0u;
    static constexpr int kSlot_IIDLEGJFHFD = 7;
    static constexpr ::std::uintptr_t kRva_OGAOJHDCIMO = 0xD353110u;
    static constexpr int kSlot_OGAOJHDCIMO = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD353180u;
    static constexpr int kSlot_Dispose = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGEFFHKGHLB_TypeDefinitionIndex = 86597u;
#pragma pack(push, 1)
class PGEFFHKGHLB : public ::Il2CppObject {
public:
    using AFOJAEGCJDE = ::PGEFFHKGHLB__AFOJAEGCJDE;
    ::JBGDHKMFBLI* LHKJODAIEAJ; // 0x10
    ::Il2CppObject* KPPPJFKOFIL; // 0x18
    ::Il2CppObject* KMDPIALJFHP; // 0x20
    ::Il2CppObject* IEHKMMAEDMH; // 0x28
    ::Il2CppObject* m_NodeCount_k_u_BackingField; // 0x30
    ::System::UInt32 IDIGJDGHLKN; // 0x38
    ::System::Boolean GFAMGLFOMGI; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBGDHKMFBLI*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3530F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBGDHKMFBLI* a1, ::System::UInt32 a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGEFFHKGHLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBGDHKMFBLI*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGEFFHKGHLB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_NodeCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeCount { static constexpr ::std::uintptr_t rva = 0xD353010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_NodeCount"; using Fn = Fn_get_NodeCount; };
    ::Il2CppObject* get_NodeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGEFFHKGHLB_GET_NODECOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGEFFHKGHLB_GET_NODECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_NodeCount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_NodeCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_NodeCount { static constexpr ::std::uintptr_t rva = 0xD353020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeCount"; using Fn = Fn_set_NodeCount; };
    ::System::Void set_NodeCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGEFFHKGHLB_SET_NODECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGEFFHKGHLB_SET_NODECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEAJJLLHOCB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NEAJJLLHOCB { static constexpr ::std::uintptr_t rva = 0xD353030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NEAJJLLHOCB"; using Fn = Fn_NEAJJLLHOCB; };
    ::Il2CppObject* NEAJJLLHOCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGEFFHKGHLB_NEAJJLLHOCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGEFFHKGHLB_NEAJJLLHOCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NEAJJLLHOCB() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KJIJIJKHPHL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KJIJIJKHPHL { static constexpr ::std::uintptr_t rva = 0xD353070u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KJIJIJKHPHL"; using Fn = Fn_KJIJIJKHPHL; };
    ::Il2CppObject* KJIJIJKHPHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGEFFHKGHLB_KJIJIJKHPHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGEFFHKGHLB_KJIJIJKHPHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KJIJIJKHPHL() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IIDLEGJFHFD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IIDLEGJFHFD { static constexpr ::std::uintptr_t rva = 0xD3530B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IIDLEGJFHFD"; using Fn = Fn_IIDLEGJFHFD; };
    ::Il2CppObject* IIDLEGJFHFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGEFFHKGHLB_IIDLEGJFHFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGEFFHKGHLB_IIDLEGJFHFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IIDLEGJFHFD() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OGAOJHDCIMO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OGAOJHDCIMO { static constexpr ::std::uintptr_t rva = 0xD353110u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OGAOJHDCIMO"; using Fn = Fn_OGAOJHDCIMO; };
    ::Il2CppObject* OGAOJHDCIMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGEFFHKGHLB_OGAOJHDCIMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGEFFHKGHLB_OGAOJHDCIMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OGAOJHDCIMO() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD353180u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGEFFHKGHLB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGEFFHKGHLB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGEFFHKGHLB) == 0x40, "PGEFFHKGHLB size mismatch");
static_assert(offsetof(PGEFFHKGHLB, LHKJODAIEAJ) == 0x10, "PGEFFHKGHLB.LHKJODAIEAJ offset mismatch");
static_assert(offsetof(PGEFFHKGHLB, KPPPJFKOFIL) == 0x18, "PGEFFHKGHLB.KPPPJFKOFIL offset mismatch");
static_assert(offsetof(PGEFFHKGHLB, KMDPIALJFHP) == 0x20, "PGEFFHKGHLB.KMDPIALJFHP offset mismatch");
static_assert(offsetof(PGEFFHKGHLB, IEHKMMAEDMH) == 0x28, "PGEFFHKGHLB.IEHKMMAEDMH offset mismatch");
static_assert(offsetof(PGEFFHKGHLB, m_NodeCount_k_u_BackingField) == 0x30, "PGEFFHKGHLB.m_NodeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PGEFFHKGHLB, IDIGJDGHLKN) == 0x38, "PGEFFHKGHLB.IDIGJDGHLKN offset mismatch");
static_assert(offsetof(PGEFFHKGHLB, GFAMGLFOMGI) == 0x3C, "PGEFFHKGHLB.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
