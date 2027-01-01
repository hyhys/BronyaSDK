#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJLHHPOJGGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1102BA80)
#define DJLHHPOJGGJ_NBHNEJFNOOM_OFFSET UNITYSDK_OFFSET(0x1102BA10)
#define DJLHHPOJGGJ_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x1102BA60)
#define DJLHHPOJGGJ_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x1102BA70)
#define DJLHHPOJGGJ_PLLFOHNDFGN_OFFSET UNITYSDK_OFFSET(0x1102BAD0)
#define DJLHHPOJGGJ_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0x1102BAE0)
#define DJLHHPOJGGJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1102BAF0)

namespace offsets {
struct DJLHHPOJGGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86557u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCMJOBIDACF = 0x10u;
    static constexpr ::std::size_t kField_FOLDPNIGGJJ = 0x18u;
    static constexpr ::std::size_t kField_OMHNLCDILKN = 0x20u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1102BA80u;
    static constexpr ::std::uintptr_t kRva_NBHNEJFNOOM = 0x1102BA10u;
    static constexpr int kSlot_NBHNEJFNOOM = 5;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0x1102BA60u;
    static constexpr int kSlot_get_IsFinished = 6;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0x1102BA70u;
    static constexpr ::std::uintptr_t kRva_PLLFOHNDFGN = 0x1102BAD0u;
    static constexpr int kSlot_PLLFOHNDFGN = 4;
    static constexpr ::std::uintptr_t kRva_FLGICHHFDPH = 0x1102BAE0u;
    static constexpr int kSlot_FLGICHHFDPH = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1102BAF0u;
    static constexpr int kSlot_Dispose = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJLHHPOJGGJ_TypeDefinitionIndex = 86557u;
#pragma pack(push, 1)
class DJLHHPOJGGJ : public ::Il2CppObject {
public:
    using KJJHEIMMGEA = ::DJLHHPOJGGJ__KJJHEIMMGEA;
    ::R3::CompositeDisposable* MCMJOBIDACF; // 0x10
    ::Il2CppObject* FOLDPNIGGJJ; // 0x18
    ::Il2CppObject* OMHNLCDILKN; // 0x20
    ::Il2CppObject* m_IsFinished_k_u_BackingField; // 0x28
    ::System::Boolean GFAMGLFOMGI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::R3::CompositeDisposable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1102BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::R3::CompositeDisposable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLHHPOJGGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::R3::CompositeDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLHHPOJGGJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NBHNEJFNOOM = ::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType (*)(void*, const ::MethodInfo*);
    struct Hook_NBHNEJFNOOM { static constexpr ::std::uintptr_t rva = 0x1102BA10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NBHNEJFNOOM"; using Fn = Fn_NBHNEJFNOOM; };
    ::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType NBHNEJFNOOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLHHPOJGGJ_NBHNEJFNOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLHHPOJGGJ_NBHNEJFNOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType CallVirtual_NBHNEJFNOOM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsFinished = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0x1102BA60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::Il2CppObject* get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLHHPOJGGJ_GET_ISFINISHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLHHPOJGGJ_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsFinished() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0x1102BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLHHPOJGGJ_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLHHPOJGGJ_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLLFOHNDFGN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PLLFOHNDFGN { static constexpr ::std::uintptr_t rva = 0x1102BAD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PLLFOHNDFGN"; using Fn = Fn_PLLFOHNDFGN; };
    ::Il2CppObject* PLLFOHNDFGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLHHPOJGGJ_PLLFOHNDFGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLHHPOJGGJ_PLLFOHNDFGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_PLLFOHNDFGN() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FLGICHHFDPH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FLGICHHFDPH { static constexpr ::std::uintptr_t rva = 0x1102BAE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FLGICHHFDPH"; using Fn = Fn_FLGICHHFDPH; };
    ::Il2CppObject* FLGICHHFDPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLHHPOJGGJ_FLGICHHFDPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLHHPOJGGJ_FLGICHHFDPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FLGICHHFDPH() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1102BAF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLHHPOJGGJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLHHPOJGGJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJLHHPOJGGJ) == 0x38, "DJLHHPOJGGJ size mismatch");
static_assert(offsetof(DJLHHPOJGGJ, MCMJOBIDACF) == 0x10, "DJLHHPOJGGJ.MCMJOBIDACF offset mismatch");
static_assert(offsetof(DJLHHPOJGGJ, FOLDPNIGGJJ) == 0x18, "DJLHHPOJGGJ.FOLDPNIGGJJ offset mismatch");
static_assert(offsetof(DJLHHPOJGGJ, OMHNLCDILKN) == 0x20, "DJLHHPOJGGJ.OMHNLCDILKN offset mismatch");
static_assert(offsetof(DJLHHPOJGGJ, m_IsFinished_k_u_BackingField) == 0x28, "DJLHHPOJGGJ.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(DJLHHPOJGGJ, GFAMGLFOMGI) == 0x30, "DJLHHPOJGGJ.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
