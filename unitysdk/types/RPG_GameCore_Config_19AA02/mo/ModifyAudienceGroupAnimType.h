#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_MODIFYAUDIENCEGROUPANIMTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F955730)
#define RPG_GAMECORE_MODIFYAUDIENCEGROUPANIMTYPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F955700)
#define RPG_GAMECORE_MODIFYAUDIENCEGROUPANIMTYPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F955740)

namespace RPG::GameCore {
namespace offsets {
struct ModifyAudienceGroupAnimType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22918u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupMemberList = 0x18u;
    static constexpr ::std::size_t kField_AnimTypeName = 0x20u;
    static constexpr ::std::size_t kField_WaitTimeRange = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F955730u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F955700u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F955740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyAudienceGroupAnimType_TypeDefinitionIndex = 22918u;
#pragma pack(push, 1)
class ModifyAudienceGroupAnimType : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicJsonList* GroupMemberList; // 0x18
    ::System::String* AnimTypeName; // 0x20
    ::RPG::MVector2 WaitTimeRange; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F955730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYAUDIENCEGROUPANIMTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYAUDIENCEGROUPANIMTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyAudienceGroupAnimType**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F955700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyAudienceGroupAnimType** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYAUDIENCEGROUPANIMTYPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyAudienceGroupAnimType**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYAUDIENCEGROUPANIMTYPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyAudienceGroupAnimType*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F955740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyAudienceGroupAnimType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYAUDIENCEGROUPANIMTYPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyAudienceGroupAnimType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYAUDIENCEGROUPANIMTYPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyAudienceGroupAnimType) == 0x30, "ModifyAudienceGroupAnimType size mismatch");
static_assert(offsetof(ModifyAudienceGroupAnimType, GroupMemberList) == 0x18, "ModifyAudienceGroupAnimType.GroupMemberList offset mismatch");
static_assert(offsetof(ModifyAudienceGroupAnimType, AnimTypeName) == 0x20, "ModifyAudienceGroupAnimType.AnimTypeName offset mismatch");
static_assert(offsetof(ModifyAudienceGroupAnimType, WaitTimeRange) == 0x28, "ModifyAudienceGroupAnimType.WaitTimeRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
