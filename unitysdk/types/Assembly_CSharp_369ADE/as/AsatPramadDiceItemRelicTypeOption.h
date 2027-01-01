#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RelicType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ASATPRAMADDICEITEMRELICTYPEOPTION_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E6990)
#define RPG_CLIENT_ASATPRAMADDICEITEMRELICTYPEOPTION_GET_RELICID_OFFSET UNITYSDK_OFFSET(0xD8E69A0)
#define RPG_CLIENT_ASATPRAMADDICEITEMRELICTYPEOPTION_GET_RELICTYPE_OFFSET UNITYSDK_OFFSET(0xD8E69B0)
#define RPG_CLIENT_ASATPRAMADDICEITEMRELICTYPEOPTION_GET_TYPENAME_OFFSET UNITYSDK_OFFSET(0xD8E69C0)

namespace RPG::Client {
namespace offsets {
struct AsatPramadDiceItemRelicTypeOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69997u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TypeName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RelicType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RelicID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E6990u;
    static constexpr ::std::uintptr_t kRva_get_RelicID = 0xD8E69A0u;
    static constexpr ::std::uintptr_t kRva_get_RelicType = 0xD8E69B0u;
    static constexpr ::std::uintptr_t kRva_get_TypeName = 0xD8E69C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsatPramadDiceItemRelicTypeOption_TypeDefinitionIndex = 69997u;
#pragma pack(push, 1)
class AsatPramadDiceItemRelicTypeOption : public ::Il2CppObject {
public:
    ::RPG::Client::TextID m_TypeName_k_u_BackingField; // 0x10
    ::RPG::GameCore::RelicType m_RelicType_k_u_BackingField; // 0x20
    ::System::UInt32 m_RelicID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::RelicType, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::RelicType a2, ::RPG::Client::TextID a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMRELICTYPEOPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::RelicType, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMRELICTYPEOPTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_RelicID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicID { static constexpr ::std::uintptr_t rva = 0xD8E69A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicID"; using Fn = Fn_get_RelicID; };
    ::System::UInt32 get_RelicID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMRELICTYPEOPTION_GET_RELICID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMRELICTYPEOPTION_GET_RELICID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelicType = ::RPG::GameCore::RelicType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicType { static constexpr ::std::uintptr_t rva = 0xD8E69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicType"; using Fn = Fn_get_RelicType; };
    ::RPG::GameCore::RelicType get_RelicType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMRELICTYPEOPTION_GET_RELICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RelicType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMRELICTYPEOPTION_GET_RELICTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeName { static constexpr ::std::uintptr_t rva = 0xD8E69C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeName"; using Fn = Fn_get_TypeName; };
    ::RPG::Client::TextID get_TypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMRELICTYPEOPTION_GET_TYPENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMRELICTYPEOPTION_GET_TYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsatPramadDiceItemRelicTypeOption) == 0x28, "AsatPramadDiceItemRelicTypeOption size mismatch");
static_assert(offsetof(AsatPramadDiceItemRelicTypeOption, m_TypeName_k_u_BackingField) == 0x10, "AsatPramadDiceItemRelicTypeOption.m_TypeName_k_u_BackingField offset mismatch");
static_assert(offsetof(AsatPramadDiceItemRelicTypeOption, m_RelicType_k_u_BackingField) == 0x20, "AsatPramadDiceItemRelicTypeOption.m_RelicType_k_u_BackingField offset mismatch");
static_assert(offsetof(AsatPramadDiceItemRelicTypeOption, m_RelicID_k_u_BackingField) == 0x24, "AsatPramadDiceItemRelicTypeOption.m_RelicID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
