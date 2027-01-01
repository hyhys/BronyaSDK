#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEDPJHPMPJB_CTOR_OFFSET UNITYSDK_OFFSET(0xC0470D0)
#define JEDPJHPMPJB_GET_CARDINDEX_OFFSET UNITYSDK_OFFSET(0xC0470E0)
#define JEDPJHPMPJB_GET_ENEMYINDEX_OFFSET UNITYSDK_OFFSET(0xC0470F0)
#define JEDPJHPMPJB_GET_WAITSELECTCARD_OFFSET UNITYSDK_OFFSET(0xC047100)
#define JEDPJHPMPJB_ELBIHBADDGL_OFFSET UNITYSDK_OFFSET(0xC047110)

namespace offsets {
struct JEDPJHPMPJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85425u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CardIndex_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EnemyIndex_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_WaitSelectCard_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0470D0u;
    static constexpr ::std::uintptr_t kRva_get_CardIndex = 0xC0470E0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyIndex = 0xC0470F0u;
    static constexpr ::std::uintptr_t kRva_get_WaitSelectCard = 0xC047100u;
    static constexpr ::std::uintptr_t kRva_ELBIHBADDGL = 0xC047110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEDPJHPMPJB_TypeDefinitionIndex = 85425u;
#pragma pack(push, 1)
class JEDPJHPMPJB : public ::Il2CppObject {
public:
    ::System::Int32 m_CardIndex_k_u_BackingField; // 0x10
    ::System::Int32 m_EnemyIndex_k_u_BackingField; // 0x14
    ::System::Boolean m_WaitSelectCard_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0470D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEDPJHPMPJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEDPJHPMPJB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_CardIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardIndex { static constexpr ::std::uintptr_t rva = 0xC0470E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardIndex"; using Fn = Fn_get_CardIndex; };
    ::System::Int32 get_CardIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEDPJHPMPJB_GET_CARDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEDPJHPMPJB_GET_CARDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyIndex { static constexpr ::std::uintptr_t rva = 0xC0470F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyIndex"; using Fn = Fn_get_EnemyIndex; };
    ::System::Int32 get_EnemyIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEDPJHPMPJB_GET_ENEMYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEDPJHPMPJB_GET_ENEMYINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WaitSelectCard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitSelectCard { static constexpr ::std::uintptr_t rva = 0xC047100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitSelectCard"; using Fn = Fn_get_WaitSelectCard; };
    ::System::Boolean get_WaitSelectCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEDPJHPMPJB_GET_WAITSELECTCARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEDPJHPMPJB_GET_WAITSELECTCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ELBIHBADDGL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ELBIHBADDGL { static constexpr ::std::uintptr_t rva = 0xC047110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELBIHBADDGL"; using Fn = Fn_ELBIHBADDGL; };
    ::System::Boolean ELBIHBADDGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEDPJHPMPJB_ELBIHBADDGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEDPJHPMPJB_ELBIHBADDGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEDPJHPMPJB) == 0x20, "JEDPJHPMPJB size mismatch");
static_assert(offsetof(JEDPJHPMPJB, m_CardIndex_k_u_BackingField) == 0x10, "JEDPJHPMPJB.m_CardIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(JEDPJHPMPJB, m_EnemyIndex_k_u_BackingField) == 0x14, "JEDPJHPMPJB.m_EnemyIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(JEDPJHPMPJB, m_WaitSelectCard_k_u_BackingField) == 0x18, "JEDPJHPMPJB.m_WaitSelectCard_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
