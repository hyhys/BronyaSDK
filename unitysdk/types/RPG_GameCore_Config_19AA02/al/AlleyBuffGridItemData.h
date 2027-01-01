#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AlleyBaseGridItemData.h"

#define RPG_GAMECORE_ALLEYBUFFGRIDITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F49AB00)
#define RPG_GAMECORE_ALLEYBUFFGRIDITEMDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F49B2E0)
#define RPG_GAMECORE_ALLEYBUFFGRIDITEMDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F49AB10)

namespace RPG::GameCore {
namespace offsets {
struct AlleyBuffGridItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16207u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockConditions = 0x20u;
    static constexpr ::std::size_t kField_RemoveConditions = 0x28u;
    static constexpr ::std::size_t kField_RegionID = 0x30u;
    static constexpr ::std::size_t kField_IsHideNew = 0x34u;
    static constexpr ::std::size_t kField_RelatedEventID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F49AB00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F49B2E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F49AB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyBuffGridItemData_TypeDefinitionIndex = 16207u;
#pragma pack(push, 1)
class AlleyBuffGridItemData : public ::RPG::GameCore::AlleyBaseGridItemData {
public:
    ::Il2CppArray<::RPG::GameCore::AlleyConditionExtendParam*>* UnlockConditions; // 0x20
    ::Il2CppArray<::RPG::GameCore::AlleyConditionExtendParam*>* RemoveConditions; // 0x28
    ::System::UInt32 RegionID; // 0x30
    ::System::Boolean IsHideNew; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::UInt32 RelatedEventID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F49AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYBUFFGRIDITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYBUFFGRIDITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyBuffGridItemData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F49B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyBuffGridItemData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYBUFFGRIDITEMDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyBuffGridItemData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYBUFFGRIDITEMDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyBuffGridItemData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F49AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyBuffGridItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYBUFFGRIDITEMDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyBuffGridItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYBUFFGRIDITEMDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyBuffGridItemData) == 0x40, "AlleyBuffGridItemData size mismatch");
static_assert(offsetof(AlleyBuffGridItemData, UnlockConditions) == 0x20, "AlleyBuffGridItemData.UnlockConditions offset mismatch");
static_assert(offsetof(AlleyBuffGridItemData, RemoveConditions) == 0x28, "AlleyBuffGridItemData.RemoveConditions offset mismatch");
static_assert(offsetof(AlleyBuffGridItemData, RegionID) == 0x30, "AlleyBuffGridItemData.RegionID offset mismatch");
static_assert(offsetof(AlleyBuffGridItemData, IsHideNew) == 0x34, "AlleyBuffGridItemData.IsHideNew offset mismatch");
static_assert(offsetof(AlleyBuffGridItemData, RelatedEventID) == 0x38, "AlleyBuffGridItemData.RelatedEventID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
