#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GroupAdaptDataType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GROUPTOMEMBERENTITYDATACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F83A590)
#define RPG_GAMECORE_GROUPTOMEMBERENTITYDATACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F83A410)

namespace RPG::GameCore {
namespace offsets {
struct GroupToMemberEntityDataConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21724u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetMemberInstanceID = 0x10u;
    static constexpr ::std::size_t kField_SourceDataType = 0x14u;
    static constexpr ::std::size_t kField_SourceName = 0x18u;
    static constexpr ::std::size_t kField_TargetName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F83A590u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F83A410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GroupToMemberEntityDataConfig_TypeDefinitionIndex = 21724u;
#pragma pack(push, 1)
class GroupToMemberEntityDataConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 TargetMemberInstanceID; // 0x10
    ::RPG::GameCore::GroupAdaptDataType SourceDataType; // 0x14
    ::RPG::GameCore::DynamicString* SourceName; // 0x18
    ::RPG::GameCore::DynamicString* TargetName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F83A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GROUPTOMEMBERENTITYDATACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GROUPTOMEMBERENTITYDATACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GroupToMemberEntityDataConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F83A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GroupToMemberEntityDataConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GROUPTOMEMBERENTITYDATACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GroupToMemberEntityDataConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GROUPTOMEMBERENTITYDATACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GroupToMemberEntityDataConfig) == 0x28, "GroupToMemberEntityDataConfig size mismatch");
static_assert(offsetof(GroupToMemberEntityDataConfig, TargetMemberInstanceID) == 0x10, "GroupToMemberEntityDataConfig.TargetMemberInstanceID offset mismatch");
static_assert(offsetof(GroupToMemberEntityDataConfig, SourceDataType) == 0x14, "GroupToMemberEntityDataConfig.SourceDataType offset mismatch");
static_assert(offsetof(GroupToMemberEntityDataConfig, SourceName) == 0x18, "GroupToMemberEntityDataConfig.SourceName offset mismatch");
static_assert(offsetof(GroupToMemberEntityDataConfig, TargetName) == 0x20, "GroupToMemberEntityDataConfig.TargetName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
