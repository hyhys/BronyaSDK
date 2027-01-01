#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADVCREATEGROUPENTITYV2_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4450F0)
#define RPG_GAMECORE_ADVCREATEGROUPENTITYV2_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4450C0)
#define RPG_GAMECORE_ADVCREATEGROUPENTITYV2_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F445100)

namespace RPG::GameCore {
namespace offsets {
struct AdvCreateGroupEntityV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21268u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsOverrideArtModelOffset = 0x18u;
    static constexpr ::std::size_t kField_OverrideArtModelOffset = 0x1Cu;
    static constexpr ::std::size_t kField_InstanceIDList = 0x28u;
    static constexpr ::std::size_t kField_SkipCreated = 0x30u;
    static constexpr ::std::size_t kField_GroupID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4450F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4450C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F445100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvCreateGroupEntityV2_TypeDefinitionIndex = 21268u;
#pragma pack(push, 1)
class AdvCreateGroupEntityV2 : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsOverrideArtModelOffset; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::MVector3 OverrideArtModelOffset; // 0x1C
    ::Il2CppArray<::System::UInt32>* InstanceIDList; // 0x28
    ::System::Boolean SkipCreated; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 GroupID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4450F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVCREATEGROUPENTITYV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVCREATEGROUPENTITYV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvCreateGroupEntityV2**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4450C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvCreateGroupEntityV2** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVCREATEGROUPENTITYV2_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvCreateGroupEntityV2**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVCREATEGROUPENTITYV2_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvCreateGroupEntityV2*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F445100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvCreateGroupEntityV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVCREATEGROUPENTITYV2_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvCreateGroupEntityV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVCREATEGROUPENTITYV2_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvCreateGroupEntityV2) == 0x38, "AdvCreateGroupEntityV2 size mismatch");
static_assert(offsetof(AdvCreateGroupEntityV2, IsOverrideArtModelOffset) == 0x18, "AdvCreateGroupEntityV2.IsOverrideArtModelOffset offset mismatch");
static_assert(offsetof(AdvCreateGroupEntityV2, OverrideArtModelOffset) == 0x1C, "AdvCreateGroupEntityV2.OverrideArtModelOffset offset mismatch");
static_assert(offsetof(AdvCreateGroupEntityV2, InstanceIDList) == 0x28, "AdvCreateGroupEntityV2.InstanceIDList offset mismatch");
static_assert(offsetof(AdvCreateGroupEntityV2, SkipCreated) == 0x30, "AdvCreateGroupEntityV2.SkipCreated offset mismatch");
static_assert(offsetof(AdvCreateGroupEntityV2, GroupID) == 0x34, "AdvCreateGroupEntityV2.GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
