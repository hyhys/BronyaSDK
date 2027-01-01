#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MissionCustomValueType.h"

#define RPG_GAMECORE_MISSIONCUSTOMVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9491A0)
#define RPG_GAMECORE_MISSIONCUSTOMVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F948EF0)
#define RPG_GAMECORE_MISSIONCUSTOMVALUE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F9491B0)

namespace RPG::GameCore {
namespace offsets {
struct MissionCustomValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19797u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Index = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::size_t kField_DisplayValue = 0x24u;
    static constexpr ::std::size_t kField_isLocal = 0x28u;
    static constexpr ::std::size_t kField_isRange = 0x29u;
    static constexpr ::std::size_t kField_ValidValueParamList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9491A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F948EF0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F9491B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionCustomValue_TypeDefinitionIndex = 19797u;
#pragma pack(push, 1)
class MissionCustomValue : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 Index; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* Name; // 0x18
    ::RPG::GameCore::MissionCustomValueType Type; // 0x20
    ::System::UInt32 DisplayValue; // 0x24
    ::System::Boolean isLocal; // 0x28
    ::System::Boolean isRange; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::Il2CppArray<::System::UInt32>* ValidValueParamList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9491A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONCUSTOMVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONCUSTOMVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionCustomValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F948EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MissionCustomValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONCUSTOMVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionCustomValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONCUSTOMVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::MissionCustomValue**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F9491B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::MissionCustomValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONCUSTOMVALUE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::MissionCustomValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONCUSTOMVALUE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionCustomValue) == 0x38, "MissionCustomValue size mismatch");
static_assert(offsetof(MissionCustomValue, Index) == 0x10, "MissionCustomValue.Index offset mismatch");
static_assert(offsetof(MissionCustomValue, Name) == 0x18, "MissionCustomValue.Name offset mismatch");
static_assert(offsetof(MissionCustomValue, Type) == 0x20, "MissionCustomValue.Type offset mismatch");
static_assert(offsetof(MissionCustomValue, DisplayValue) == 0x24, "MissionCustomValue.DisplayValue offset mismatch");
static_assert(offsetof(MissionCustomValue, isLocal) == 0x28, "MissionCustomValue.isLocal offset mismatch");
static_assert(offsetof(MissionCustomValue, isRange) == 0x29, "MissionCustomValue.isRange offset mismatch");
static_assert(offsetof(MissionCustomValue, ValidValueParamList) == 0x30, "MissionCustomValue.ValidValueParamList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
