#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftOrderState.h"

#define IGIEOGBNLAC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E511680)
#define IGIEOGBNLAC_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0x1E527790)
#define IGIEOGBNLAC_GET_ORDERCONFIG_OFFSET UNITYSDK_OFFSET(0x1E5277A0)
#define IGIEOGBNLAC_GET_CUSTOMERACTORCONFIG_OFFSET UNITYSDK_OFFSET(0x1E5277B0)
#define IGIEOGBNLAC_GET_REQUIREMENTCONFIG_OFFSET UNITYSDK_OFFSET(0x1E5277C0)
#define IGIEOGBNLAC_GET_STATE_OFFSET UNITYSDK_OFFSET(0x1E5277D0)

namespace offsets {
struct IGIEOGBNLAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43488u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RequirementConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CustomerActorConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OrderConfig_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E511680u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0x1E527790u;
    static constexpr ::std::uintptr_t kRva_get_OrderConfig = 0x1E5277A0u;
    static constexpr ::std::uintptr_t kRva_get_CustomerActorConfig = 0x1E5277B0u;
    static constexpr ::std::uintptr_t kRva_get_RequirementConfig = 0x1E5277C0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0x1E5277D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGIEOGBNLAC_TypeDefinitionIndex = 43488u;
#pragma pack(push, 1)
class IGIEOGBNLAC : public ::Il2CppObject {
public:
    ::PJPPGJEDCOG* m_RequirementConfig_k_u_BackingField; // 0x10
    ::BCFAKEGJPKN* m_CustomerActorConfig_k_u_BackingField; // 0x18
    ::JLNEKELMDNJ* m_OrderConfig_k_u_BackingField; // 0x20
    ::RPG::Client::MechCraft::MechCraftOrderState m_State_k_u_BackingField; // 0x28
    ::System::UInt32 m_Identifier_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::JLNEKELMDNJ*, ::BCFAKEGJPKN*, ::PJPPGJEDCOG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E511680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::JLNEKELMDNJ* a2, ::BCFAKEGJPKN* a3, ::PJPPGJEDCOG* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGIEOGBNLAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::JLNEKELMDNJ*, ::BCFAKEGJPKN*, ::PJPPGJEDCOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGIEOGBNLAC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Identifier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0x1E527790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::System::UInt32 get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGIEOGBNLAC_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGIEOGBNLAC_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderConfig = ::JLNEKELMDNJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderConfig { static constexpr ::std::uintptr_t rva = 0x1E5277A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderConfig"; using Fn = Fn_get_OrderConfig; };
    ::JLNEKELMDNJ* get_OrderConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGIEOGBNLAC_GET_ORDERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLNEKELMDNJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGIEOGBNLAC_GET_ORDERCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomerActorConfig = ::BCFAKEGJPKN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomerActorConfig { static constexpr ::std::uintptr_t rva = 0x1E5277B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomerActorConfig"; using Fn = Fn_get_CustomerActorConfig; };
    ::BCFAKEGJPKN* get_CustomerActorConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGIEOGBNLAC_GET_CUSTOMERACTORCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCFAKEGJPKN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGIEOGBNLAC_GET_CUSTOMERACTORCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequirementConfig = ::PJPPGJEDCOG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequirementConfig { static constexpr ::std::uintptr_t rva = 0x1E5277C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequirementConfig"; using Fn = Fn_get_RequirementConfig; };
    ::PJPPGJEDCOG* get_RequirementConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGIEOGBNLAC_GET_REQUIREMENTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJPPGJEDCOG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGIEOGBNLAC_GET_REQUIREMENTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::MechCraft::MechCraftOrderState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x1E5277D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::MechCraft::MechCraftOrderState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGIEOGBNLAC_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftOrderState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGIEOGBNLAC_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGIEOGBNLAC) == 0x30, "IGIEOGBNLAC size mismatch");
static_assert(offsetof(IGIEOGBNLAC, m_RequirementConfig_k_u_BackingField) == 0x10, "IGIEOGBNLAC.m_RequirementConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(IGIEOGBNLAC, m_CustomerActorConfig_k_u_BackingField) == 0x18, "IGIEOGBNLAC.m_CustomerActorConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(IGIEOGBNLAC, m_OrderConfig_k_u_BackingField) == 0x20, "IGIEOGBNLAC.m_OrderConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(IGIEOGBNLAC, m_State_k_u_BackingField) == 0x28, "IGIEOGBNLAC.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(IGIEOGBNLAC, m_Identifier_k_u_BackingField) == 0x2C, "IGIEOGBNLAC.m_Identifier_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
