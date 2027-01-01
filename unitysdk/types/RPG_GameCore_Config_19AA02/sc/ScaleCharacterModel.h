#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SCALECHARACTERMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB41F90)
#define RPG_GAMECORE_SCALECHARACTERMODEL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB41F30)
#define RPG_GAMECORE_SCALECHARACTERMODEL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB41FD0)

namespace RPG::GameCore {
namespace offsets {
struct ScaleCharacterModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23798u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AliveOnly = 0x20u;
    static constexpr ::std::size_t kField_ModelScaleBase = 0x28u;
    static constexpr ::std::size_t kField_OutlineWidthScale = 0x30u;
    static constexpr ::std::size_t kField_Multiplier = 0x38u;
    static constexpr ::std::size_t kField_ReadTargetFromCaster = 0x40u;
    static constexpr ::std::size_t kField_SaveTargetToCaster = 0x41u;
    static constexpr ::std::size_t kField_EqualRatioByMin = 0x42u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB41F90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB41F30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB41FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScaleCharacterModel_TypeDefinitionIndex = 23798u;
#pragma pack(push, 1)
class ScaleCharacterModel : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean AliveOnly; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::DynamicFloat* ModelScaleBase; // 0x28
    ::System::Single OutlineWidthScale; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppDictionary<::System::Single, ::System::Single>* Multiplier; // 0x38
    ::System::Boolean ReadTargetFromCaster; // 0x40
    ::System::Boolean SaveTargetToCaster; // 0x41
    ::System::Boolean EqualRatioByMin; // 0x42
    ::std::uint8_t _tail_pad_0x43[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB41F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCALECHARACTERMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCALECHARACTERMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScaleCharacterModel**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB41F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ScaleCharacterModel** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCALECHARACTERMODEL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScaleCharacterModel**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCALECHARACTERMODEL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScaleCharacterModel*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB41FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ScaleCharacterModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCALECHARACTERMODEL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScaleCharacterModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCALECHARACTERMODEL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScaleCharacterModel) == 0x48, "ScaleCharacterModel size mismatch");
static_assert(offsetof(ScaleCharacterModel, TargetType) == 0x18, "ScaleCharacterModel.TargetType offset mismatch");
static_assert(offsetof(ScaleCharacterModel, AliveOnly) == 0x20, "ScaleCharacterModel.AliveOnly offset mismatch");
static_assert(offsetof(ScaleCharacterModel, ModelScaleBase) == 0x28, "ScaleCharacterModel.ModelScaleBase offset mismatch");
static_assert(offsetof(ScaleCharacterModel, OutlineWidthScale) == 0x30, "ScaleCharacterModel.OutlineWidthScale offset mismatch");
static_assert(offsetof(ScaleCharacterModel, Multiplier) == 0x38, "ScaleCharacterModel.Multiplier offset mismatch");
static_assert(offsetof(ScaleCharacterModel, ReadTargetFromCaster) == 0x40, "ScaleCharacterModel.ReadTargetFromCaster offset mismatch");
static_assert(offsetof(ScaleCharacterModel, SaveTargetToCaster) == 0x41, "ScaleCharacterModel.SaveTargetToCaster offset mismatch");
static_assert(offsetof(ScaleCharacterModel, EqualRatioByMin) == 0x42, "ScaleCharacterModel.EqualRatioByMin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
