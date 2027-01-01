#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleItemFeature.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleItemType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleShapeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_MARBLEITEMCOMPONENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F904340)
#define RPG_GAMECORE_MARBLEITEMCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9042F0)
#define RPG_GAMECORE_MARBLEITEMCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F904350)

namespace RPG::GameCore {
namespace offsets {
struct MarbleItemComponentConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19698u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemType = 0x10u;
    static constexpr ::std::size_t kField_Shape = 0x14u;
    static constexpr ::std::size_t kField_Radius = 0x18u;
    static constexpr ::std::size_t kField_Size = 0x1Cu;
    static constexpr ::std::size_t kField_SkillId = 0x24u;
    static constexpr ::std::size_t kField_RandomPos = 0x28u;
    static constexpr ::std::size_t kField_AvoidCollision = 0x29u;
    static constexpr ::std::size_t kField_AppearRound = 0x30u;
    static constexpr ::std::size_t kField_Feature = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F904340u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9042F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F904350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleItemComponentConfig_TypeDefinitionIndex = 19698u;
#pragma pack(push, 1)
class MarbleItemComponentConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::RPG::GameCore::MarbleItemType ItemType; // 0x10
    ::RPG::GameCore::MarbleShapeType Shape; // 0x14
    ::System::Single Radius; // 0x18
    ::RPG::MVector2 Size; // 0x1C
    ::System::UInt32 SkillId; // 0x24
    ::System::Boolean RandomPos; // 0x28
    ::System::Boolean AvoidCollision; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::Il2CppArray<::System::UInt32>* AppearRound; // 0x30
    ::RPG::GameCore::MarbleItemFeature Feature; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F904340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEITEMCOMPONENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEITEMCOMPONENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleItemComponentConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9042F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleItemComponentConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEITEMCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleItemComponentConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEITEMCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleItemComponentConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F904350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleItemComponentConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEITEMCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleItemComponentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEITEMCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleItemComponentConfig) == 0x40, "MarbleItemComponentConfig size mismatch");
static_assert(offsetof(MarbleItemComponentConfig, ItemType) == 0x10, "MarbleItemComponentConfig.ItemType offset mismatch");
static_assert(offsetof(MarbleItemComponentConfig, Shape) == 0x14, "MarbleItemComponentConfig.Shape offset mismatch");
static_assert(offsetof(MarbleItemComponentConfig, Radius) == 0x18, "MarbleItemComponentConfig.Radius offset mismatch");
static_assert(offsetof(MarbleItemComponentConfig, Size) == 0x1C, "MarbleItemComponentConfig.Size offset mismatch");
static_assert(offsetof(MarbleItemComponentConfig, SkillId) == 0x24, "MarbleItemComponentConfig.SkillId offset mismatch");
static_assert(offsetof(MarbleItemComponentConfig, RandomPos) == 0x28, "MarbleItemComponentConfig.RandomPos offset mismatch");
static_assert(offsetof(MarbleItemComponentConfig, AvoidCollision) == 0x29, "MarbleItemComponentConfig.AvoidCollision offset mismatch");
static_assert(offsetof(MarbleItemComponentConfig, AppearRound) == 0x30, "MarbleItemComponentConfig.AppearRound offset mismatch");
static_assert(offsetof(MarbleItemComponentConfig, Feature) == 0x38, "MarbleItemComponentConfig.Feature offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
