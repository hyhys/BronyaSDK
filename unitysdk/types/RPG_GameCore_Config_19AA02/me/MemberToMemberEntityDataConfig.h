#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MEMBERTOMEMBERENTITYDATACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F936DC0)
#define RPG_GAMECORE_MEMBERTOMEMBERENTITYDATACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F936C40)

namespace RPG::GameCore {
namespace offsets {
struct MemberToMemberEntityDataConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21726u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceMemberInstanceID = 0x10u;
    static constexpr ::std::size_t kField_TargetMemberInstanceID = 0x14u;
    static constexpr ::std::size_t kField_SourceName = 0x18u;
    static constexpr ::std::size_t kField_TargetName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F936DC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F936C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemberToMemberEntityDataConfig_TypeDefinitionIndex = 21726u;
#pragma pack(push, 1)
class MemberToMemberEntityDataConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 SourceMemberInstanceID; // 0x10
    ::System::UInt32 TargetMemberInstanceID; // 0x14
    ::RPG::GameCore::DynamicString* SourceName; // 0x18
    ::RPG::GameCore::DynamicString* TargetName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F936DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MEMBERTOMEMBERENTITYDATACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MEMBERTOMEMBERENTITYDATACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MemberToMemberEntityDataConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F936C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MemberToMemberEntityDataConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MEMBERTOMEMBERENTITYDATACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MemberToMemberEntityDataConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MEMBERTOMEMBERENTITYDATACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MemberToMemberEntityDataConfig) == 0x28, "MemberToMemberEntityDataConfig size mismatch");
static_assert(offsetof(MemberToMemberEntityDataConfig, SourceMemberInstanceID) == 0x10, "MemberToMemberEntityDataConfig.SourceMemberInstanceID offset mismatch");
static_assert(offsetof(MemberToMemberEntityDataConfig, TargetMemberInstanceID) == 0x14, "MemberToMemberEntityDataConfig.TargetMemberInstanceID offset mismatch");
static_assert(offsetof(MemberToMemberEntityDataConfig, SourceName) == 0x18, "MemberToMemberEntityDataConfig.SourceName offset mismatch");
static_assert(offsetof(MemberToMemberEntityDataConfig, TargetName) == 0x20, "MemberToMemberEntityDataConfig.TargetName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
