#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMKBAPPEAHP_CTOR_OFFSET UNITYSDK_OFFSET(0x307EFA0)
#define HMKBAPPEAHP_GET_HASBOSSWAVE_OFFSET UNITYSDK_OFFSET(0xC800)
#define HMKBAPPEAHP_GET_ISBOSSWAVE_OFFSET UNITYSDK_OFFSET(0x2A030)
#define HMKBAPPEAHP_GET_HASACTIVEBOSS_OFFSET UNITYSDK_OFFSET(0xF8C30)
#define HMKBAPPEAHP_GET_BOSSDEFINITIONID_OFFSET UNITYSDK_OFFSET(0xEE50)

namespace offsets {
struct HMKBAPPEAHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82776u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HasBossWave_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_IsBossWave_k_u_BackingField = 0x1u;
    static constexpr ::std::size_t kField_m_HasActiveBoss_k_u_BackingField = 0x2u;
    static constexpr ::std::size_t kField_m_BossDefinitionID_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x307EFA0u;
    static constexpr ::std::uintptr_t kRva_get_HasBossWave = 0xC800u;
    static constexpr ::std::uintptr_t kRva_get_IsBossWave = 0x2A030u;
    static constexpr ::std::uintptr_t kRva_get_HasActiveBoss = 0xF8C30u;
    static constexpr ::std::uintptr_t kRva_get_BossDefinitionID = 0xEE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMKBAPPEAHP_TypeDefinitionIndex = 82776u;
#pragma pack(push, 1)
struct HMKBAPPEAHP {
    ::System::Boolean m_HasBossWave_k_u_BackingField; // 0x0
    ::System::Boolean m_IsBossWave_k_u_BackingField; // 0x1
    ::System::Boolean m_HasActiveBoss_k_u_BackingField; // 0x2
    ::std::uint8_t _pad_0x3[0x1];
    ::System::UInt32 m_BossDefinitionID_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x307EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKBAPPEAHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKBAPPEAHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_HasBossWave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBossWave { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBossWave"; using Fn = Fn_get_HasBossWave; };
    ::System::Boolean get_HasBossWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKBAPPEAHP_GET_HASBOSSWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKBAPPEAHP_GET_HASBOSSWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBossWave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBossWave { static constexpr ::std::uintptr_t rva = 0x2A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBossWave"; using Fn = Fn_get_IsBossWave; };
    ::System::Boolean get_IsBossWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKBAPPEAHP_GET_ISBOSSWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKBAPPEAHP_GET_ISBOSSWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasActiveBoss = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasActiveBoss { static constexpr ::std::uintptr_t rva = 0xF8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasActiveBoss"; using Fn = Fn_get_HasActiveBoss; };
    ::System::Boolean get_HasActiveBoss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKBAPPEAHP_GET_HASACTIVEBOSS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKBAPPEAHP_GET_HASACTIVEBOSS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossDefinitionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossDefinitionID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossDefinitionID"; using Fn = Fn_get_BossDefinitionID; };
    ::System::UInt32 get_BossDefinitionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKBAPPEAHP_GET_BOSSDEFINITIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKBAPPEAHP_GET_BOSSDEFINITIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMKBAPPEAHP) == 0x8, "HMKBAPPEAHP size mismatch");
static_assert(offsetof(HMKBAPPEAHP, m_HasBossWave_k_u_BackingField) == 0x0, "HMKBAPPEAHP.m_HasBossWave_k_u_BackingField offset mismatch");
static_assert(offsetof(HMKBAPPEAHP, m_IsBossWave_k_u_BackingField) == 0x1, "HMKBAPPEAHP.m_IsBossWave_k_u_BackingField offset mismatch");
static_assert(offsetof(HMKBAPPEAHP, m_HasActiveBoss_k_u_BackingField) == 0x2, "HMKBAPPEAHP.m_HasActiveBoss_k_u_BackingField offset mismatch");
static_assert(offsetof(HMKBAPPEAHP, m_BossDefinitionID_k_u_BackingField) == 0x4, "HMKBAPPEAHP.m_BossDefinitionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
