#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimLoadMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LodDetail.h"

#define RPG_GAMECORE_ENTITYLODDETAIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F718D40)
#define RPG_GAMECORE_ENTITYLODDETAIL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F7193F0)
#define RPG_GAMECORE_ENTITYLODDETAIL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F718CD0)
#define RPG_GAMECORE_ENTITYLODDETAIL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F718D60)

namespace RPG::GameCore {
namespace offsets {
struct EntityLodDetail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20026u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Render = 0x30u;
    static constexpr ::std::size_t kField_Shadow = 0x31u;
    static constexpr ::std::size_t kField_POSMPriority = 0x34u;
    static constexpr ::std::size_t kField_Animation = 0x38u;
    static constexpr ::std::size_t kField_ParticleSystem = 0x39u;
    static constexpr ::std::size_t kField_Skinning = 0x3Au;
    static constexpr ::std::size_t kField_ArtNodeLodLevel = 0x3Bu;
    static constexpr ::std::size_t kField_Effect = 0x3Cu;
    static constexpr ::std::size_t kField_SoundEvent = 0x3Du;
    static constexpr ::std::size_t kField_Puzzle = 0x3Eu;
    static constexpr ::std::size_t kField_FiveDimLoadMode = 0x40u;
    static constexpr ::std::uint32_t kStatic_InvisibleLodDetail = 0x112B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F718D40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F7193F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F718CD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F718D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityLodDetail_TypeDefinitionIndex = 20026u;
#pragma pack(push, 1)
class EntityLodDetail : public ::RPG::GameCore::LodDetail {
public:
    ::System::Boolean Render; // 0x30
    ::System::Boolean Shadow; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Int32 POSMPriority; // 0x34
    ::System::Boolean Animation; // 0x38
    ::System::Boolean ParticleSystem; // 0x39
    ::System::Boolean Skinning; // 0x3A
    ::System::SByte ArtNodeLodLevel; // 0x3B
    ::System::Boolean Effect; // 0x3C
    ::System::Boolean SoundEvent; // 0x3D
    ::System::Boolean Puzzle; // 0x3E
    ::std::uint8_t _pad_0x3F[0x1];
    ::RPG::GameCore::FiveDimLoadMode FiveDimLoadMode; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::EntityLodDetail** StaticGet_InvisibleLodDetail() noexcept {
        return reinterpret_cast<::RPG::GameCore::EntityLodDetail**>(::Il2CppClass::GetStaticFieldFromIndex(EntityLodDetail_TypeDefinitionIndex, 0x112B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F718D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYLODDETAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYLODDETAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F7193F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYLODDETAIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYLODDETAIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityLodDetail**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F718CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EntityLodDetail** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYLODDETAIL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityLodDetail**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYLODDETAIL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityLodDetail*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F718D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::EntityLodDetail* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYLODDETAIL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityLodDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYLODDETAIL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityLodDetail) == 0x48, "EntityLodDetail size mismatch");
static_assert(offsetof(EntityLodDetail, Render) == 0x30, "EntityLodDetail.Render offset mismatch");
static_assert(offsetof(EntityLodDetail, Shadow) == 0x31, "EntityLodDetail.Shadow offset mismatch");
static_assert(offsetof(EntityLodDetail, POSMPriority) == 0x34, "EntityLodDetail.POSMPriority offset mismatch");
static_assert(offsetof(EntityLodDetail, Animation) == 0x38, "EntityLodDetail.Animation offset mismatch");
static_assert(offsetof(EntityLodDetail, ParticleSystem) == 0x39, "EntityLodDetail.ParticleSystem offset mismatch");
static_assert(offsetof(EntityLodDetail, Skinning) == 0x3A, "EntityLodDetail.Skinning offset mismatch");
static_assert(offsetof(EntityLodDetail, ArtNodeLodLevel) == 0x3B, "EntityLodDetail.ArtNodeLodLevel offset mismatch");
static_assert(offsetof(EntityLodDetail, Effect) == 0x3C, "EntityLodDetail.Effect offset mismatch");
static_assert(offsetof(EntityLodDetail, SoundEvent) == 0x3D, "EntityLodDetail.SoundEvent offset mismatch");
static_assert(offsetof(EntityLodDetail, Puzzle) == 0x3E, "EntityLodDetail.Puzzle offset mismatch");
static_assert(offsetof(EntityLodDetail, FiveDimLoadMode) == 0x40, "EntityLodDetail.FiveDimLoadMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
