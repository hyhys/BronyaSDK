#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bi/BIIJADGFFLF.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dm/DMPMGGKKIBH__FMNPPGNLKLL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lk/LKHBLFDGBHI__EMoveState.h"

#define LKHBLFDGBHI_CTOR_OFFSET UNITYSDK_OFFSET(0xC74C010)
#define LKHBLFDGBHI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC74C0D0)
#define LKHBLFDGBHI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC74C220)
#define LKHBLFDGBHI_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC74C290)
#define LKHBLFDGBHI_FBICIDBOIFE_OFFSET UNITYSDK_OFFSET(0xC74C670)
#define LKHBLFDGBHI_EPALJGJKEEE_OFFSET UNITYSDK_OFFSET(0xC74C600)
#define LKHBLFDGBHI_BKPNMOKJFBN_OFFSET UNITYSDK_OFFSET(0xC74C170)
#define LKHBLFDGBHI_GFKPOPKANGJ_OFFSET UNITYSDK_OFFSET(0xC74C720)
#define LKHBLFDGBHI_DOBGNDKIILB_OFFSET UNITYSDK_OFFSET(0xC74C580)

namespace offsets {
struct LKHBLFDGBHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77605u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMMDNJIEDEK = 0x58u;
    static constexpr ::std::size_t kField_CKMDHLPCLFH = 0x5Cu;
    static constexpr ::std::size_t kField_GCEKLOFGBFO = 0x60u;
    static constexpr ::std::size_t kField_MGMKFOEKAEF = 0x64u;
    static constexpr ::std::size_t kField_NEHCJJMOPJF = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC74C010u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC74C0D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC74C220u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xC74C290u;
    static constexpr int kSlot_LJOLGCNKIEH = 13;
    static constexpr ::std::uintptr_t kRva_FBICIDBOIFE = 0xC74C670u;
    static constexpr int kSlot_FBICIDBOIFE = 12;
    static constexpr ::std::uintptr_t kRva_EPALJGJKEEE = 0xC74C600u;
    static constexpr ::std::uintptr_t kRva_BKPNMOKJFBN = 0xC74C170u;
    static constexpr ::std::uintptr_t kRva_GFKPOPKANGJ = 0xC74C720u;
    static constexpr int kSlot_GFKPOPKANGJ = 14;
    static constexpr ::std::uintptr_t kRva_DOBGNDKIILB = 0xC74C580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKHBLFDGBHI_TypeDefinitionIndex = 77605u;
#pragma pack(push, 1)
class LKHBLFDGBHI : public ::BIIJADGFFLF {
public:
    using EMoveState = ::LKHBLFDGBHI__EMoveState;
    ::System::Single HMMDNJIEDEK; // 0x58
    ::LKHBLFDGBHI__EMoveState CKMDHLPCLFH; // 0x5C
    ::System::Single GCEKLOFGBFO; // 0x60
    ::System::Single MGMKFOEKAEF; // 0x64
    ::System::Single NEHCJJMOPJF; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DMPMGGKKIBH*, ::RPG::Client::ParkourGame::MonoParkourItem*, ::DMPMGGKKIBH__FMNPPGNLKLL, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC74C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DMPMGGKKIBH* a1, ::RPG::Client::ParkourGame::MonoParkourItem* a2, ::DMPMGGKKIBH__FMNPPGNLKLL a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHBLFDGBHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMPMGGKKIBH*, ::RPG::Client::ParkourGame::MonoParkourItem*, ::DMPMGGKKIBH__FMNPPGNLKLL, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHBLFDGBHI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC74C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHBLFDGBHI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHBLFDGBHI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC74C220u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHBLFDGBHI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHBLFDGBHI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xC74C290u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHBLFDGBHI_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHBLFDGBHI_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_FBICIDBOIFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBICIDBOIFE { static constexpr ::std::uintptr_t rva = 0xC74C670u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FBICIDBOIFE"; using Fn = Fn_FBICIDBOIFE; };
    ::System::Void FBICIDBOIFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHBLFDGBHI_FBICIDBOIFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHBLFDGBHI_FBICIDBOIFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FBICIDBOIFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EPALJGJKEEE = ::LKHBLFDGBHI__EMoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPALJGJKEEE { static constexpr ::std::uintptr_t rva = 0xC74C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPALJGJKEEE"; using Fn = Fn_EPALJGJKEEE; };
    ::LKHBLFDGBHI__EMoveState EPALJGJKEEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHBLFDGBHI_EPALJGJKEEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LKHBLFDGBHI__EMoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHBLFDGBHI_EPALJGJKEEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKPNMOKJFBN = ::System::Void (*)(void*, ::LKHBLFDGBHI__EMoveState, const ::MethodInfo*);
    struct Hook_BKPNMOKJFBN { static constexpr ::std::uintptr_t rva = 0xC74C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKPNMOKJFBN"; using Fn = Fn_BKPNMOKJFBN; };
    ::System::Void BKPNMOKJFBN(::LKHBLFDGBHI__EMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHBLFDGBHI_BKPNMOKJFBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LKHBLFDGBHI__EMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHBLFDGBHI_BKPNMOKJFBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFKPOPKANGJ = ::DMPMGGKKIBH__FMNPPGNLKLL (*)(void*, const ::MethodInfo*);
    struct Hook_GFKPOPKANGJ { static constexpr ::std::uintptr_t rva = 0xC74C720u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GFKPOPKANGJ"; using Fn = Fn_GFKPOPKANGJ; };
    ::DMPMGGKKIBH__FMNPPGNLKLL GFKPOPKANGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHBLFDGBHI_GFKPOPKANGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DMPMGGKKIBH__FMNPPGNLKLL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHBLFDGBHI_GFKPOPKANGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DMPMGGKKIBH__FMNPPGNLKLL CallVirtual_GFKPOPKANGJ() {
        return ::unitysdk::invoke_virtual<::DMPMGGKKIBH__FMNPPGNLKLL>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_DOBGNDKIILB = ::RPG::Client::ParkourGame::MonoParkourItemObstacleMovable* (*)(void*, const ::MethodInfo*);
    struct Hook_DOBGNDKIILB { static constexpr ::std::uintptr_t rva = 0xC74C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOBGNDKIILB"; using Fn = Fn_DOBGNDKIILB; };
    ::RPG::Client::ParkourGame::MonoParkourItemObstacleMovable* DOBGNDKIILB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHBLFDGBHI_DOBGNDKIILB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGame::MonoParkourItemObstacleMovable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHBLFDGBHI_DOBGNDKIILB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKHBLFDGBHI) == 0x70, "LKHBLFDGBHI size mismatch");
static_assert(offsetof(LKHBLFDGBHI, HMMDNJIEDEK) == 0x58, "LKHBLFDGBHI.HMMDNJIEDEK offset mismatch");
static_assert(offsetof(LKHBLFDGBHI, CKMDHLPCLFH) == 0x5C, "LKHBLFDGBHI.CKMDHLPCLFH offset mismatch");
static_assert(offsetof(LKHBLFDGBHI, GCEKLOFGBFO) == 0x60, "LKHBLFDGBHI.GCEKLOFGBFO offset mismatch");
static_assert(offsetof(LKHBLFDGBHI, MGMKFOEKAEF) == 0x64, "LKHBLFDGBHI.MGMKFOEKAEF offset mismatch");
static_assert(offsetof(LKHBLFDGBHI, NEHCJJMOPJF) == 0x68, "LKHBLFDGBHI.NEHCJJMOPJF offset mismatch");
UNITYSDK_DIAG_POP
