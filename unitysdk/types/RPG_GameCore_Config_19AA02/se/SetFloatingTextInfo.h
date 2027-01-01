#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SETFLOATINGTEXTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB6CBC0)
#define RPG_GAMECORE_SETFLOATINGTEXTINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB6CB90)
#define RPG_GAMECORE_SETFLOATINGTEXTINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB6CBD0)

namespace RPG::GameCore {
namespace offsets {
struct SetFloatingTextInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21448u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetEntityType = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_GroupID = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB6CBC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB6CB90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB6CBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetFloatingTextInfo_TypeDefinitionIndex = 21448u;
#pragma pack(push, 1)
class SetFloatingTextInfo : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::EntityType TargetEntityType; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::System::UInt32 GroupID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID Name; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB6CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETFLOATINGTEXTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETFLOATINGTEXTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFloatingTextInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB6CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetFloatingTextInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETFLOATINGTEXTINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFloatingTextInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETFLOATINGTEXTINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFloatingTextInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB6CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetFloatingTextInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETFLOATINGTEXTINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFloatingTextInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETFLOATINGTEXTINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetFloatingTextInfo) == 0x38, "SetFloatingTextInfo size mismatch");
static_assert(offsetof(SetFloatingTextInfo, TargetEntityType) == 0x18, "SetFloatingTextInfo.TargetEntityType offset mismatch");
static_assert(offsetof(SetFloatingTextInfo, ID) == 0x1C, "SetFloatingTextInfo.ID offset mismatch");
static_assert(offsetof(SetFloatingTextInfo, GroupID) == 0x20, "SetFloatingTextInfo.GroupID offset mismatch");
static_assert(offsetof(SetFloatingTextInfo, Name) == 0x28, "SetFloatingTextInfo.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
