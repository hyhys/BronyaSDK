#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GroupPropertySide.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GROUPPROPERTYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8396C0)
#define RPG_GAMECORE_GROUPPROPERTYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F839440)
#define RPG_GAMECORE_GROUPPROPERTYCONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F8396D0)

namespace RPG::GameCore {
namespace offsets {
struct GroupPropertyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19071u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_Side = 0x20u;
    static constexpr ::std::size_t kField_DefaultValue = 0x24u;
    static constexpr ::std::size_t kField_MaxValue = 0x26u;
    static constexpr ::std::size_t kField_MinValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8396C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F839440u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F8396D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GroupPropertyConfig_TypeDefinitionIndex = 19071u;
#pragma pack(push, 1)
class GroupPropertyConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* Name; // 0x18
    ::RPG::GameCore::GroupPropertySide Side; // 0x20
    ::System::Int16 DefaultValue; // 0x24
    ::System::Int16 MaxValue; // 0x26
    ::System::Int16 MinValue; // 0x28
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8396C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GROUPPROPERTYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GROUPPROPERTYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GroupPropertyConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F839440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GroupPropertyConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GROUPPROPERTYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GroupPropertyConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GROUPPROPERTYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::GroupPropertyConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F8396D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::GroupPropertyConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GROUPPROPERTYCONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::GroupPropertyConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GROUPPROPERTYCONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GroupPropertyConfig) == 0x30, "GroupPropertyConfig size mismatch");
static_assert(offsetof(GroupPropertyConfig, ID) == 0x10, "GroupPropertyConfig.ID offset mismatch");
static_assert(offsetof(GroupPropertyConfig, Name) == 0x18, "GroupPropertyConfig.Name offset mismatch");
static_assert(offsetof(GroupPropertyConfig, Side) == 0x20, "GroupPropertyConfig.Side offset mismatch");
static_assert(offsetof(GroupPropertyConfig, DefaultValue) == 0x24, "GroupPropertyConfig.DefaultValue offset mismatch");
static_assert(offsetof(GroupPropertyConfig, MaxValue) == 0x26, "GroupPropertyConfig.MaxValue offset mismatch");
static_assert(offsetof(GroupPropertyConfig, MinValue) == 0x28, "GroupPropertyConfig.MinValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
