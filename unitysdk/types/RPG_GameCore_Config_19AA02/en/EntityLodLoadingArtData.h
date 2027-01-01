#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityLodTemplateName.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ENTITYLODLOADINGARTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7195B0)
#define RPG_GAMECORE_ENTITYLODLOADINGARTDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F719450)
#define RPG_GAMECORE_ENTITYLODLOADINGARTDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7195C0)

namespace RPG::GameCore {
namespace offsets {
struct EntityLodLoadingArtData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20032u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LodModelConfig = 0x10u;
    static constexpr ::std::size_t kField_EntityLodQuality = 0x18u;
    static constexpr ::std::size_t kField_EntityLodTemplateName = 0x20u;
    static constexpr ::std::size_t kField_IsUseGameObjectPool = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7195B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F719450u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7195C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityLodLoadingArtData_TypeDefinitionIndex = 20032u;
#pragma pack(push, 1)
class EntityLodLoadingArtData : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::EntityLodModelConfig*>* LodModelConfig; // 0x10
    ::System::String* EntityLodQuality; // 0x18
    ::RPG::GameCore::EntityLodTemplateName EntityLodTemplateName; // 0x20
    ::System::Boolean IsUseGameObjectPool; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7195B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYLODLOADINGARTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYLODLOADINGARTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityLodLoadingArtData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F719450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EntityLodLoadingArtData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYLODLOADINGARTDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityLodLoadingArtData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYLODLOADINGARTDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityLodLoadingArtData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7195C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::EntityLodLoadingArtData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYLODLOADINGARTDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityLodLoadingArtData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYLODLOADINGARTDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityLodLoadingArtData) == 0x28, "EntityLodLoadingArtData size mismatch");
static_assert(offsetof(EntityLodLoadingArtData, LodModelConfig) == 0x10, "EntityLodLoadingArtData.LodModelConfig offset mismatch");
static_assert(offsetof(EntityLodLoadingArtData, EntityLodQuality) == 0x18, "EntityLodLoadingArtData.EntityLodQuality offset mismatch");
static_assert(offsetof(EntityLodLoadingArtData, EntityLodTemplateName) == 0x20, "EntityLodLoadingArtData.EntityLodTemplateName offset mismatch");
static_assert(offsetof(EntityLodLoadingArtData, IsUseGameObjectPool) == 0x24, "EntityLodLoadingArtData.IsUseGameObjectPool offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
