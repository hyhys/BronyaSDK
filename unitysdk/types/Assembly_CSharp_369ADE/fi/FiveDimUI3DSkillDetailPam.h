#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE878020)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_CREATE_OFFSET UNITYSDK_OFFSET(0xE878030)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_RELEASEMODEL_OFFSET UNITYSDK_OFFSET(0xE8780B0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_LOADMODEL_OFFSET UNITYSDK_OFFSET(0xE878380)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_PREPAREMODEL_OFFSET UNITYSDK_OFFSET(0xE8788A0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_SHOWPREPAREDMODEL_OFFSET UNITYSDK_OFFSET(0xE878B10)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_ONMODELLOADED_OFFSET UNITYSDK_OFFSET(0xE878680)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_GETENTITY_OFFSET UNITYSDK_OFFSET(0xE878560)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_DISPOSEENTITY_OFFSET UNITYSDK_OFFSET(0xE878130)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimUI3DSkillDetailPam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80822u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModelCmpt = 0x10u;
    static constexpr ::std::size_t kField_m_Entity = 0x18u;
    static constexpr ::std::size_t kField_m_PrepareData = 0x20u;
    static constexpr ::std::size_t kField_m_Root = 0x28u;
    static constexpr ::std::size_t kField_m_PrepareEntity = 0x30u;
    static constexpr ::std::size_t kField_m_CurrentData = 0x38u;
    static constexpr ::std::size_t kField_m_IsFirstLoaded = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE878020u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE878030u;
    static constexpr ::std::uintptr_t kRva_ReleaseModel = 0xE8780B0u;
    static constexpr ::std::uintptr_t kRva_LoadModel = 0xE878380u;
    static constexpr ::std::uintptr_t kRva_PrepareModel = 0xE8788A0u;
    static constexpr ::std::uintptr_t kRva_ShowPreparedModel = 0xE878B10u;
    static constexpr ::std::uintptr_t kRva_m_OnModelLoaded = 0xE878680u;
    static constexpr ::std::uintptr_t kRva_m_GetEntity = 0xE878560u;
    static constexpr ::std::uintptr_t kRva_m_DisposeEntity = 0xE878130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimUI3DSkillDetailPam_TypeDefinitionIndex = 80822u;
#pragma pack(push, 1)
class FiveDimUI3DSkillDetailPam : public ::Il2CppObject {
public:
    ::RPG::GameCore::CharacterModelComponent* m_ModelCmpt; // 0x10
    ::RPG::GameCore::GameEntity* m_Entity; // 0x18
    ::RPG::Client::LittleGame::FiveDim::FiveDimSkillInfoData* m_PrepareData; // 0x20
    ::UnityEngine::Transform* m_Root; // 0x28
    ::RPG::GameCore::GameEntity* m_PrepareEntity; // 0x30
    ::RPG::Client::LittleGame::FiveDim::FiveDimSkillInfoData* m_CurrentData; // 0x38
    ::System::Boolean m_IsFirstLoaded; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE878020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LittleGame::FiveDim::FiveDimUI3DSkillDetailPam* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE878030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LittleGame::FiveDim::FiveDimUI3DSkillDetailPam* Create(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::FiveDimUI3DSkillDetailPam* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReleaseModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseModel { static constexpr ::std::uintptr_t rva = 0xE8780B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseModel"; using Fn = Fn_ReleaseModel; };
    ::System::Void ReleaseModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_RELEASEMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_RELEASEMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadModel = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimSkillInfoData*, const ::MethodInfo*);
    struct Hook_LoadModel { static constexpr ::std::uintptr_t rva = 0xE878380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadModel"; using Fn = Fn_LoadModel; };
    ::System::Void LoadModel(::RPG::Client::LittleGame::FiveDim::FiveDimSkillInfoData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_LOADMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimSkillInfoData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_LOADMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrepareModel = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimSkillInfoData*, const ::MethodInfo*);
    struct Hook_PrepareModel { static constexpr ::std::uintptr_t rva = 0xE8788A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareModel"; using Fn = Fn_PrepareModel; };
    ::System::Void PrepareModel(::RPG::Client::LittleGame::FiveDim::FiveDimSkillInfoData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_PREPAREMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimSkillInfoData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_PREPAREMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowPreparedModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPreparedModel { static constexpr ::std::uintptr_t rva = 0xE878B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPreparedModel"; using Fn = Fn_ShowPreparedModel; };
    ::System::Void ShowPreparedModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_SHOWPREPAREDMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_SHOWPREPAREDMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnModelLoaded = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::CharacterModelComponent*, const ::MethodInfo*);
    struct Hook_m_OnModelLoaded { static constexpr ::std::uintptr_t rva = 0xE878680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModelLoaded"; using Fn = Fn_m_OnModelLoaded; };
    ::System::Void m_OnModelLoaded(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::CharacterModelComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_ONMODELLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::CharacterModelComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_ONMODELLOADED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEntity { static constexpr ::std::uintptr_t rva = 0xE878560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntity"; using Fn = Fn_m_GetEntity; };
    ::RPG::GameCore::GameEntity* m_GetEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_GETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_GETENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_DisposeEntity { static constexpr ::std::uintptr_t rva = 0xE878130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeEntity"; using Fn = Fn_m_DisposeEntity; };
    ::System::Void m_DisposeEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_DISPOSEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMUI3DSKILLDETAILPAM_DISPOSEENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimUI3DSkillDetailPam) == 0x48, "FiveDimUI3DSkillDetailPam size mismatch");
static_assert(offsetof(FiveDimUI3DSkillDetailPam, m_ModelCmpt) == 0x10, "FiveDimUI3DSkillDetailPam.m_ModelCmpt offset mismatch");
static_assert(offsetof(FiveDimUI3DSkillDetailPam, m_Entity) == 0x18, "FiveDimUI3DSkillDetailPam.m_Entity offset mismatch");
static_assert(offsetof(FiveDimUI3DSkillDetailPam, m_PrepareData) == 0x20, "FiveDimUI3DSkillDetailPam.m_PrepareData offset mismatch");
static_assert(offsetof(FiveDimUI3DSkillDetailPam, m_Root) == 0x28, "FiveDimUI3DSkillDetailPam.m_Root offset mismatch");
static_assert(offsetof(FiveDimUI3DSkillDetailPam, m_PrepareEntity) == 0x30, "FiveDimUI3DSkillDetailPam.m_PrepareEntity offset mismatch");
static_assert(offsetof(FiveDimUI3DSkillDetailPam, m_CurrentData) == 0x38, "FiveDimUI3DSkillDetailPam.m_CurrentData offset mismatch");
static_assert(offsetof(FiveDimUI3DSkillDetailPam, m_IsFirstLoaded) == 0x40, "FiveDimUI3DSkillDetailPam.m_IsFirstLoaded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
