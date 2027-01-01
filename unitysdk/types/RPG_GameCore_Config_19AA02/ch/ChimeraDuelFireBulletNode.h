#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelNode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CHIMERADUELFIREBULLETNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F660710)
#define RPG_GAMECORE_CHIMERADUELFIREBULLETNODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F660670)
#define RPG_GAMECORE_CHIMERADUELFIREBULLETNODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F660770)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelFireBulletNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16493u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CasterSelector = 0x10u;
    static constexpr ::std::size_t kField_TargetSelector = 0x18u;
    static constexpr ::std::size_t kField_BulletEffectPath = 0x20u;
    static constexpr ::std::size_t kField_HitEffectPath = 0x28u;
    static constexpr ::std::size_t kField_StartAnchorName = 0x30u;
    static constexpr ::std::size_t kField_EndAnchorName = 0x38u;
    static constexpr ::std::size_t kField_IsRotate = 0x40u;
    static constexpr ::std::size_t kField_Scale = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F660710u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F660670u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F660770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelFireBulletNode_TypeDefinitionIndex = 16493u;
#pragma pack(push, 1)
class ChimeraDuelFireBulletNode : public ::RPG::GameCore::BaseChimeraDuelNode {
public:
    ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* CasterSelector; // 0x10
    ::Il2CppArray<::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*>* TargetSelector; // 0x18
    ::System::String* BulletEffectPath; // 0x20
    ::System::String* HitEffectPath; // 0x28
    ::System::String* StartAnchorName; // 0x30
    ::System::String* EndAnchorName; // 0x38
    ::System::Boolean IsRotate; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::RPG::MVector3 Scale; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F660710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELFIREBULLETNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELFIREBULLETNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelFireBulletNode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F660670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelFireBulletNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELFIREBULLETNODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelFireBulletNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELFIREBULLETNODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelFireBulletNode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F660770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelFireBulletNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELFIREBULLETNODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelFireBulletNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELFIREBULLETNODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelFireBulletNode) == 0x50, "ChimeraDuelFireBulletNode size mismatch");
static_assert(offsetof(ChimeraDuelFireBulletNode, CasterSelector) == 0x10, "ChimeraDuelFireBulletNode.CasterSelector offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletNode, TargetSelector) == 0x18, "ChimeraDuelFireBulletNode.TargetSelector offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletNode, BulletEffectPath) == 0x20, "ChimeraDuelFireBulletNode.BulletEffectPath offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletNode, HitEffectPath) == 0x28, "ChimeraDuelFireBulletNode.HitEffectPath offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletNode, StartAnchorName) == 0x30, "ChimeraDuelFireBulletNode.StartAnchorName offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletNode, EndAnchorName) == 0x38, "ChimeraDuelFireBulletNode.EndAnchorName offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletNode, IsRotate) == 0x40, "ChimeraDuelFireBulletNode.IsRotate offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletNode, Scale) == 0x44, "ChimeraDuelFireBulletNode.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
