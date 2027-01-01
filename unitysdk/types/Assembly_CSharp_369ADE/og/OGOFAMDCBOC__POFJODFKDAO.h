#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OGOFAMDCBOC_POFJODFKDAO_CTOR_OFFSET UNITYSDK_OFFSET(0xCF3F700)
#define OGOFAMDCBOC_POFJODFKDAO_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0xCF40A40)
#define OGOFAMDCBOC_POFJODFKDAO_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCF40A50)
#define OGOFAMDCBOC_POFJODFKDAO_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCF40A60)
#define OGOFAMDCBOC_POFJODFKDAO_GET_WAITERS_OFFSET UNITYSDK_OFFSET(0xCF40A70)

namespace offsets {
struct OGOFAMDCBOC__POFJODFKDAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80922u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Current_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Waiters_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Identity_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF3F700u;
    static constexpr ::std::uintptr_t kRva_get_Identity = 0xCF40A40u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0xCF40A50u;
    static constexpr ::std::uintptr_t kRva_set_Current = 0xCF40A60u;
    static constexpr ::std::uintptr_t kRva_get_Waiters = 0xCF40A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGOFAMDCBOC__POFJODFKDAO_TypeDefinitionIndex = 80922u;
#pragma pack(push, 1)
class OGOFAMDCBOC__POFJODFKDAO : public ::Il2CppObject {
public:
    ::OGOFAMDCBOC__ANHMIBGHMNO* m_Current_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Waiters_k_u_BackingField; // 0x18
    ::std::uint8_t m_Identity_k_u_BackingField[0x10]; // 0x20 (opaque: System.ValueTuple<RPG.Client.LittleGame.DiceyDungeon.DiceyDungeonCoroutineLockType, System.Int64>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF3F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGOFAMDCBOC_POFJODFKDAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGOFAMDCBOC_POFJODFKDAO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Identity = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identity { static constexpr ::std::uintptr_t rva = 0xCF40A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identity"; using Fn = Fn_get_Identity; };
    ::Il2CppObject* get_Identity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGOFAMDCBOC_POFJODFKDAO_GET_IDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGOFAMDCBOC_POFJODFKDAO_GET_IDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Current = ::OGOFAMDCBOC__ANHMIBGHMNO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0xCF40A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::OGOFAMDCBOC__ANHMIBGHMNO* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGOFAMDCBOC_POFJODFKDAO_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OGOFAMDCBOC__ANHMIBGHMNO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGOFAMDCBOC_POFJODFKDAO_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Current = ::System::Void (*)(void*, ::OGOFAMDCBOC__ANHMIBGHMNO*, const ::MethodInfo*);
    struct Hook_set_Current { static constexpr ::std::uintptr_t rva = 0xCF40A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Current"; using Fn = Fn_set_Current; };
    ::System::Void set_Current(::OGOFAMDCBOC__ANHMIBGHMNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGOFAMDCBOC_POFJODFKDAO_SET_CURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OGOFAMDCBOC__ANHMIBGHMNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGOFAMDCBOC_POFJODFKDAO_SET_CURRENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Waiters = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Waiters { static constexpr ::std::uintptr_t rva = 0xCF40A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Waiters"; using Fn = Fn_get_Waiters; };
    ::Il2CppObject* get_Waiters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGOFAMDCBOC_POFJODFKDAO_GET_WAITERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGOFAMDCBOC_POFJODFKDAO_GET_WAITERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGOFAMDCBOC__POFJODFKDAO) == 0x30, "OGOFAMDCBOC__POFJODFKDAO size mismatch");
static_assert(offsetof(OGOFAMDCBOC__POFJODFKDAO, m_Current_k_u_BackingField) == 0x10, "OGOFAMDCBOC__POFJODFKDAO.m_Current_k_u_BackingField offset mismatch");
static_assert(offsetof(OGOFAMDCBOC__POFJODFKDAO, m_Waiters_k_u_BackingField) == 0x18, "OGOFAMDCBOC__POFJODFKDAO.m_Waiters_k_u_BackingField offset mismatch");
static_assert(offsetof(OGOFAMDCBOC__POFJODFKDAO, m_Identity_k_u_BackingField) == 0x20, "OGOFAMDCBOC__POFJODFKDAO.m_Identity_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
