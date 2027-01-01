#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingStatus.h"

#define JKDBMPKMNIO_CTOR_OFFSET UNITYSDK_OFFSET(0x173B0)
#define JKDBMPKMNIO_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xEC20)
#define JKDBMPKMNIO_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x173A0)

namespace offsets {
struct JKDBMPKMNIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82784u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Active_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173B0u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Active = 0x173A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKDBMPKMNIO_TypeDefinitionIndex = 82784u;
#pragma pack(push, 1)
struct JKDBMPKMNIO {
    ::RPG::GameCore::BangbooVsChenlingStatus m_Status_k_u_BackingField; // 0x0
    ::System::Boolean m_Active_k_u_BackingField; // 0x4
    ::std::uint8_t _tail_pad_0x5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingStatus, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingStatus a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKDBMPKMNIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingStatus, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKDBMPKMNIO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::GameCore::BangbooVsChenlingStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::GameCore::BangbooVsChenlingStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKDBMPKMNIO_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKDBMPKMNIO_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Active = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Active { static constexpr ::std::uintptr_t rva = 0x173A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Active"; using Fn = Fn_get_Active; };
    ::System::Boolean get_Active(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKDBMPKMNIO_GET_ACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKDBMPKMNIO_GET_ACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKDBMPKMNIO) == 0x8, "JKDBMPKMNIO size mismatch");
static_assert(offsetof(JKDBMPKMNIO, m_Status_k_u_BackingField) == 0x0, "JKDBMPKMNIO.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(JKDBMPKMNIO, m_Active_k_u_BackingField) == 0x4, "JKDBMPKMNIO.m_Active_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
