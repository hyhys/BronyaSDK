#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CONSTRUCTBODYPART_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6AC900)
#define RPG_GAMECORE_CONSTRUCTBODYPART_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6AC8C0)
#define RPG_GAMECORE_CONSTRUCTBODYPART_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6AC920)

namespace RPG::GameCore {
namespace offsets {
struct ConstructBodyPart_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23769u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PartName = 0x18u;
    static constexpr ::std::size_t kField_MonsterID = 0x20u;
    static constexpr ::std::size_t kField_EnhancedID = 0x28u;
    static constexpr ::std::size_t kField_TeamLocationOffset = 0x30u;
    static constexpr ::std::size_t kField_TeamLocationOffsetInGroup = 0x34u;
    static constexpr ::std::size_t kField_IdentifyType = 0x38u;
    static constexpr ::std::size_t kField_LinkedStance = 0x3Cu;
    static constexpr ::std::size_t kField_LinkedHitByPart = 0x3Du;
    static constexpr ::std::size_t kField_IndependentVisualLayer = 0x3Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6AC900u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6AC8C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6AC920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConstructBodyPart_TypeDefinitionIndex = 23769u;
#pragma pack(push, 1)
class ConstructBodyPart : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* PartName; // 0x18
    ::RPG::GameCore::DynamicFloat* MonsterID; // 0x20
    ::RPG::GameCore::DynamicFloat* EnhancedID; // 0x28
    ::System::Int32 TeamLocationOffset; // 0x30
    ::System::Boolean TeamLocationOffsetInGroup; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Int32 IdentifyType; // 0x38
    ::System::Boolean LinkedStance; // 0x3C
    ::System::Boolean LinkedHitByPart; // 0x3D
    ::System::Boolean IndependentVisualLayer; // 0x3E
    ::std::uint8_t _tail_pad_0x3F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6AC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONSTRUCTBODYPART_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONSTRUCTBODYPART_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConstructBodyPart**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6AC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConstructBodyPart** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONSTRUCTBODYPART_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConstructBodyPart**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONSTRUCTBODYPART_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConstructBodyPart*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6AC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConstructBodyPart* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONSTRUCTBODYPART_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConstructBodyPart*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONSTRUCTBODYPART_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConstructBodyPart) == 0x40, "ConstructBodyPart size mismatch");
static_assert(offsetof(ConstructBodyPart, PartName) == 0x18, "ConstructBodyPart.PartName offset mismatch");
static_assert(offsetof(ConstructBodyPart, MonsterID) == 0x20, "ConstructBodyPart.MonsterID offset mismatch");
static_assert(offsetof(ConstructBodyPart, EnhancedID) == 0x28, "ConstructBodyPart.EnhancedID offset mismatch");
static_assert(offsetof(ConstructBodyPart, TeamLocationOffset) == 0x30, "ConstructBodyPart.TeamLocationOffset offset mismatch");
static_assert(offsetof(ConstructBodyPart, TeamLocationOffsetInGroup) == 0x34, "ConstructBodyPart.TeamLocationOffsetInGroup offset mismatch");
static_assert(offsetof(ConstructBodyPart, IdentifyType) == 0x38, "ConstructBodyPart.IdentifyType offset mismatch");
static_assert(offsetof(ConstructBodyPart, LinkedStance) == 0x3C, "ConstructBodyPart.LinkedStance offset mismatch");
static_assert(offsetof(ConstructBodyPart, LinkedHitByPart) == 0x3D, "ConstructBodyPart.LinkedHitByPart offset mismatch");
static_assert(offsetof(ConstructBodyPart, IndependentVisualLayer) == 0x3E, "ConstructBodyPart.IndependentVisualLayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
