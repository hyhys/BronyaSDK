#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/InwardBubbleTalkType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETINWARDBUBBLEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB703B0)
#define RPG_GAMECORE_SETINWARDBUBBLEINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB70380)
#define RPG_GAMECORE_SETINWARDBUBBLEINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB703C0)

namespace RPG::GameCore {
namespace offsets {
struct SetInwardBubbleInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22648u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetEntityType = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_GroupID = 0x20u;
    static constexpr ::std::size_t kField_Type = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB703B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB70380u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB703C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetInwardBubbleInfo_TypeDefinitionIndex = 22648u;
#pragma pack(push, 1)
class SetInwardBubbleInfo : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::EntityType TargetEntityType; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::System::UInt32 GroupID; // 0x20
    ::RPG::GameCore::InwardBubbleTalkType Type; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB703B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETINWARDBUBBLEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETINWARDBUBBLEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetInwardBubbleInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB70380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetInwardBubbleInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETINWARDBUBBLEINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetInwardBubbleInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETINWARDBUBBLEINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetInwardBubbleInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB703C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetInwardBubbleInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETINWARDBUBBLEINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetInwardBubbleInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETINWARDBUBBLEINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetInwardBubbleInfo) == 0x28, "SetInwardBubbleInfo size mismatch");
static_assert(offsetof(SetInwardBubbleInfo, TargetEntityType) == 0x18, "SetInwardBubbleInfo.TargetEntityType offset mismatch");
static_assert(offsetof(SetInwardBubbleInfo, ID) == 0x1C, "SetInwardBubbleInfo.ID offset mismatch");
static_assert(offsetof(SetInwardBubbleInfo, GroupID) == 0x20, "SetInwardBubbleInfo.GroupID offset mismatch");
static_assert(offsetof(SetInwardBubbleInfo, Type) == 0x24, "SetInwardBubbleInfo.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
