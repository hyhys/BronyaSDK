#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLDFHOHLCFB_CTOR_OFFSET UNITYSDK_OFFSET(0x30757C0)
#define FLDFHOHLCFB_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1D30)
#define FLDFHOHLCFB_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define FLDFHOHLCFB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x30757E0)
#define FLDFHOHLCFB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3075830)
#define FLDFHOHLCFB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3075880)
#define FLDFHOHLCFB_RESET_OFFSET UNITYSDK_OFFSET(0x3075890)
#define FLDFHOHLCFB_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define FLDFHOHLCFB_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xB2F0)

namespace offsets {
struct FLDFHOHLCFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78631u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Current_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30757C0u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x1D30u;
    static constexpr int kSlot_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_set_Current = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x30757E0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3075830u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3075880u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_Reset = 0x3075890u;
    static constexpr int kSlot_Reset = 8;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xB2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLDFHOHLCFB_TypeDefinitionIndex = 78631u;
#pragma pack(push, 1)
struct FLDFHOHLCFB {
    ::RPG::Client::SwordTraining::SwordTrainingActionData* m_Current_k_u_BackingField; // 0x0
    ::System::UInt32 m_Index_k_u_BackingField; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::RPG::Client::SwordTraining::SwordTrainingActionSelection* CFKHNPGEAJA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::SwordTraining::SwordTrainingActionSelection*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30757C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::SwordTraining::SwordTrainingActionSelection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDFHOHLCFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTraining::SwordTrainingActionSelection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDFHOHLCFB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Current = ::RPG::Client::SwordTraining::SwordTrainingActionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::RPG::Client::SwordTraining::SwordTrainingActionData* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDFHOHLCFB_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTraining::SwordTrainingActionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDFHOHLCFB_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::SwordTraining::SwordTrainingActionData* CallVirtual_get_Current() {
        return ::unitysdk::invoke_virtual<::RPG::Client::SwordTraining::SwordTrainingActionData*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Current = ::System::Void (*)(void*, ::RPG::Client::SwordTraining::SwordTrainingActionData*, const ::MethodInfo*);
    struct Hook_set_Current { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Current"; using Fn = Fn_set_Current; };
    ::System::Void set_Current(::RPG::Client::SwordTraining::SwordTrainingActionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDFHOHLCFB_SET_CURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTraining::SwordTrainingActionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDFHOHLCFB_SET_CURRENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x30757E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDFHOHLCFB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDFHOHLCFB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3075830u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDFHOHLCFB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDFHOHLCFB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3075880u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDFHOHLCFB_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDFHOHLCFB_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x3075890u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDFHOHLCFB_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDFHOHLCFB_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Index = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::UInt32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDFHOHLCFB_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDFHOHLCFB_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDFHOHLCFB_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDFHOHLCFB_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLDFHOHLCFB) == 0x18, "FLDFHOHLCFB size mismatch");
static_assert(offsetof(FLDFHOHLCFB, m_Current_k_u_BackingField) == 0x0, "FLDFHOHLCFB.m_Current_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDFHOHLCFB, m_Index_k_u_BackingField) == 0x8, "FLDFHOHLCFB.m_Index_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDFHOHLCFB, CFKHNPGEAJA) == 0x10, "FLDFHOHLCFB.CFKHNPGEAJA offset mismatch");
UNITYSDK_DIAG_POP
