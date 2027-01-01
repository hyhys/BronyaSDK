#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SUBMISSIONRELATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC90580)
#define RPG_GAMECORE_SUBMISSIONRELATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC90470)
#define RPG_GAMECORE_SUBMISSIONRELATIONCONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FC90590)

namespace RPG::GameCore {
namespace offsets {
struct SubMissionRelationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19828u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonitorSubMissionID = 0x10u;
    static constexpr ::std::size_t kField_MonitoredSubMissionIDList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC90580u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC90470u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FC90590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubMissionRelationConfig_TypeDefinitionIndex = 19828u;
#pragma pack(push, 1)
class SubMissionRelationConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 MonitorSubMissionID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::UInt32>* MonitoredSubMissionIDList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC90580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMISSIONRELATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMISSIONRELATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SubMissionRelationConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC90470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SubMissionRelationConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMISSIONRELATIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SubMissionRelationConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMISSIONRELATIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::SubMissionRelationConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FC90590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::SubMissionRelationConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMISSIONRELATIONCONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::SubMissionRelationConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMISSIONRELATIONCONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubMissionRelationConfig) == 0x20, "SubMissionRelationConfig size mismatch");
static_assert(offsetof(SubMissionRelationConfig, MonitorSubMissionID) == 0x10, "SubMissionRelationConfig.MonitorSubMissionID offset mismatch");
static_assert(offsetof(SubMissionRelationConfig, MonitoredSubMissionIDList) == 0x18, "SubMissionRelationConfig.MonitoredSubMissionIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
