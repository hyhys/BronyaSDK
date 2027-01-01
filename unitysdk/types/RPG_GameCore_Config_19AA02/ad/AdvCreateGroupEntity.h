#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADVCREATEGROUPENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F444E80)
#define RPG_GAMECORE_ADVCREATEGROUPENTITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F444E50)
#define RPG_GAMECORE_ADVCREATEGROUPENTITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F444E90)

namespace RPG::GameCore {
namespace offsets {
struct AdvCreateGroupEntity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21267u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsOverrideArtModelOffset = 0x18u;
    static constexpr ::std::size_t kField_OverrideArtModelOffset = 0x1Cu;
    static constexpr ::std::size_t kField_InstanceIDList = 0x28u;
    static constexpr ::std::size_t kField_SkipCreated = 0x30u;
    static constexpr ::std::size_t kField_GroupID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F444E80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F444E50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F444E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvCreateGroupEntity_TypeDefinitionIndex = 21267u;
#pragma pack(push, 1)
class AdvCreateGroupEntity : public ::RPG::GameCore::TaskConfig {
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
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F444E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVCREATEGROUPENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVCREATEGROUPENTITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvCreateGroupEntity**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F444E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvCreateGroupEntity** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVCREATEGROUPENTITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvCreateGroupEntity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVCREATEGROUPENTITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvCreateGroupEntity*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F444E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvCreateGroupEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVCREATEGROUPENTITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvCreateGroupEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVCREATEGROUPENTITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvCreateGroupEntity) == 0x38, "AdvCreateGroupEntity size mismatch");
static_assert(offsetof(AdvCreateGroupEntity, IsOverrideArtModelOffset) == 0x18, "AdvCreateGroupEntity.IsOverrideArtModelOffset offset mismatch");
static_assert(offsetof(AdvCreateGroupEntity, OverrideArtModelOffset) == 0x1C, "AdvCreateGroupEntity.OverrideArtModelOffset offset mismatch");
static_assert(offsetof(AdvCreateGroupEntity, InstanceIDList) == 0x28, "AdvCreateGroupEntity.InstanceIDList offset mismatch");
static_assert(offsetof(AdvCreateGroupEntity, SkipCreated) == 0x30, "AdvCreateGroupEntity.SkipCreated offset mismatch");
static_assert(offsetof(AdvCreateGroupEntity, GroupID) == 0x34, "AdvCreateGroupEntity.GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
