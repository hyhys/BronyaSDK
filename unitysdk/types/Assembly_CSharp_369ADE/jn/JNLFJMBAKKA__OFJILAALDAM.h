#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define JNLFJMBAKKA_OFJILAALDAM_CTOR_OFFSET UNITYSDK_OFFSET(0xC1A6FE0)
#define JNLFJMBAKKA_OFJILAALDAM_GET_CHIPID_OFFSET UNITYSDK_OFFSET(0xC1A6FA0)
#define JNLFJMBAKKA_OFJILAALDAM_SET_CHIPID_OFFSET UNITYSDK_OFFSET(0xC1A6FB0)
#define JNLFJMBAKKA_OFJILAALDAM_GET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xC1A6FC0)
#define JNLFJMBAKKA_OFJILAALDAM_SET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xC1A6FD0)

namespace offsets {
struct JNLFJMBAKKA__OFJILAALDAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84221u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetPosition_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ChipID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1A6FE0u;
    static constexpr ::std::uintptr_t kRva_get_ChipID = 0xC1A6FA0u;
    static constexpr ::std::uintptr_t kRva_set_ChipID = 0xC1A6FB0u;
    static constexpr ::std::uintptr_t kRva_get_TargetPosition = 0xC1A6FC0u;
    static constexpr ::std::uintptr_t kRva_set_TargetPosition = 0xC1A6FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNLFJMBAKKA__OFJILAALDAM_TypeDefinitionIndex = 84221u;
#pragma pack(push, 1)
class JNLFJMBAKKA__OFJILAALDAM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::UnityEngine::Vector2Int m_TargetPosition_k_u_BackingField; // 0x20
    ::System::UInt32 m_ChipID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1A6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLFJMBAKKA_OFJILAALDAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLFJMBAKKA_OFJILAALDAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChipID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChipID { static constexpr ::std::uintptr_t rva = 0xC1A6FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChipID"; using Fn = Fn_get_ChipID; };
    ::System::UInt32 get_ChipID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLFJMBAKKA_OFJILAALDAM_GET_CHIPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLFJMBAKKA_OFJILAALDAM_GET_CHIPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChipID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChipID { static constexpr ::std::uintptr_t rva = 0xC1A6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChipID"; using Fn = Fn_set_ChipID; };
    ::System::Void set_ChipID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLFJMBAKKA_OFJILAALDAM_SET_CHIPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLFJMBAKKA_OFJILAALDAM_SET_CHIPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetPosition = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetPosition { static constexpr ::std::uintptr_t rva = 0xC1A6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetPosition"; using Fn = Fn_get_TargetPosition; };
    ::UnityEngine::Vector2Int get_TargetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLFJMBAKKA_OFJILAALDAM_GET_TARGETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLFJMBAKKA_OFJILAALDAM_GET_TARGETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_set_TargetPosition { static constexpr ::std::uintptr_t rva = 0xC1A6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetPosition"; using Fn = Fn_set_TargetPosition; };
    ::System::Void set_TargetPosition(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLFJMBAKKA_OFJILAALDAM_SET_TARGETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLFJMBAKKA_OFJILAALDAM_SET_TARGETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNLFJMBAKKA__OFJILAALDAM) == 0x30, "JNLFJMBAKKA__OFJILAALDAM size mismatch");
static_assert(offsetof(JNLFJMBAKKA__OFJILAALDAM, m_TargetPosition_k_u_BackingField) == 0x20, "JNLFJMBAKKA__OFJILAALDAM.m_TargetPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(JNLFJMBAKKA__OFJILAALDAM, m_ChipID_k_u_BackingField) == 0x28, "JNLFJMBAKKA__OFJILAALDAM.m_ChipID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
