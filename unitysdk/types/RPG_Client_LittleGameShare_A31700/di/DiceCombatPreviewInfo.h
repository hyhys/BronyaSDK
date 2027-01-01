#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BE5D0)
#define RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_ISINSKILLDICELIST_OFFSET UNITYSDK_OFFSET(0x1E7BDA60)
#define RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_ISINRECOMMENDEDDICELIST_OFFSET UNITYSDK_OFFSET(0x1E7BDBA0)
#define RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_GETRECOMMENDDICEICONPATH_OFFSET UNITYSDK_OFFSET(0x1E7BDD00)
#define RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_GETRECOMMENDEDDICELIST_OFFSET UNITYSDK_OFFSET(0x1E7BDF30)
#define RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_GETTOPHINTICONTYPE_OFFSET UNITYSDK_OFFSET(0x1E7BE1D0)
#define RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_SETTOPHINTICONTYPE_OFFSET UNITYSDK_OFFSET(0x1E7BE280)
#define RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_GETSHOWEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0x1E7BE3D0)
#define RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_SETSHOWEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0x1E7BE480)

namespace RPG::LittleGameShare::DiceCombatCore {
namespace offsets {
struct DiceCombatPreviewInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38086u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TopHintIconTypeMap = 0x10u;
    static constexpr ::std::size_t kField_ShowEffectDiceList = 0x18u;
    static constexpr ::std::size_t kField_RecommendedDiceIconPathMap = 0x20u;
    static constexpr ::std::size_t kField_SkillDiceList = 0x28u;
    static constexpr ::std::size_t kField_m_DiceEffectTypeMap = 0x30u;
    static constexpr ::std::size_t kField_ExtraPoint = 0x38u;
    static constexpr ::std::size_t kField_WeatherTriggered = 0x3Cu;
    static constexpr ::std::size_t kField_BasePoint = 0x40u;
    static constexpr ::std::size_t kField_AdditivePoint = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7BE5D0u;
    static constexpr ::std::uintptr_t kRva_IsInSkillDiceList = 0x1E7BDA60u;
    static constexpr ::std::uintptr_t kRva_IsInRecommendedDiceList = 0x1E7BDBA0u;
    static constexpr ::std::uintptr_t kRva_GetRecommendDiceIconPath = 0x1E7BDD00u;
    static constexpr ::std::uintptr_t kRva_GetRecommendedDiceList = 0x1E7BDF30u;
    static constexpr ::std::uintptr_t kRva_GetTopHintIconType = 0x1E7BE1D0u;
    static constexpr ::std::uintptr_t kRva_SetTopHintIconType = 0x1E7BE280u;
    static constexpr ::std::uintptr_t kRva_GetShowEffectType = 0x1E7BE3D0u;
    static constexpr ::std::uintptr_t kRva_SetShowEffectType = 0x1E7BE480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatPreviewInfo_TypeDefinitionIndex = 38086u;
#pragma pack(push, 1)
class DiceCombatPreviewInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatTopHintIconType>* m_TopHintIconTypeMap; // 0x10
    ::Il2CppList<::GLPPDCIBMIH*>* ShowEffectDiceList; // 0x18
    ::Il2CppDictionary<::GLPPDCIBMIH*, ::System::String*>* RecommendedDiceIconPathMap; // 0x20
    ::Il2CppList<::GLPPDCIBMIH*>* SkillDiceList; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatDiceEffectType>* m_DiceEffectTypeMap; // 0x30
    ::System::Int32 ExtraPoint; // 0x38
    ::System::Boolean WeatherTriggered; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Int32 BasePoint; // 0x40
    ::System::Int32 AdditivePoint; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7BE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInSkillDiceList = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsInSkillDiceList { static constexpr ::std::uintptr_t rva = 0x1E7BDA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInSkillDiceList"; using Fn = Fn_IsInSkillDiceList; };
    ::System::Boolean IsInSkillDiceList(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_ISINSKILLDICELIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_ISINSKILLDICELIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsInRecommendedDiceList = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsInRecommendedDiceList { static constexpr ::std::uintptr_t rva = 0x1E7BDBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInRecommendedDiceList"; using Fn = Fn_IsInRecommendedDiceList; };
    ::System::Boolean IsInRecommendedDiceList(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_ISINRECOMMENDEDDICELIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_ISINRECOMMENDEDDICELIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRecommendDiceIconPath = ::System::String* (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRecommendDiceIconPath { static constexpr ::std::uintptr_t rva = 0x1E7BDD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendDiceIconPath"; using Fn = Fn_GetRecommendDiceIconPath; };
    ::System::String* GetRecommendDiceIconPath(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_GETRECOMMENDDICEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_GETRECOMMENDDICEICONPATH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRecommendedDiceList = ::Il2CppList<::GLPPDCIBMIH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecommendedDiceList { static constexpr ::std::uintptr_t rva = 0x1E7BDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendedDiceList"; using Fn = Fn_GetRecommendedDiceList; };
    ::Il2CppList<::GLPPDCIBMIH*>* GetRecommendedDiceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_GETRECOMMENDEDDICELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GLPPDCIBMIH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_GETRECOMMENDEDDICELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTopHintIconType = ::RPG::LittleGameShare::DiceCombatCore::DiceCombatTopHintIconType (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTopHintIconType { static constexpr ::std::uintptr_t rva = 0x1E7BE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopHintIconType"; using Fn = Fn_GetTopHintIconType; };
    ::RPG::LittleGameShare::DiceCombatCore::DiceCombatTopHintIconType GetTopHintIconType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_GETTOPHINTICONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::DiceCombatCore::DiceCombatTopHintIconType (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_GETTOPHINTICONTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTopHintIconType = ::System::Void (*)(void*, ::System::UInt32, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatTopHintIconType, const ::MethodInfo*);
    struct Hook_SetTopHintIconType { static constexpr ::std::uintptr_t rva = 0x1E7BE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTopHintIconType"; using Fn = Fn_SetTopHintIconType; };
    ::System::Void SetTopHintIconType(::System::UInt32 a1, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatTopHintIconType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_SETTOPHINTICONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatTopHintIconType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_SETTOPHINTICONTYPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetShowEffectType = ::RPG::LittleGameShare::DiceCombatCore::DiceCombatDiceEffectType (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetShowEffectType { static constexpr ::std::uintptr_t rva = 0x1E7BE3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowEffectType"; using Fn = Fn_GetShowEffectType; };
    ::RPG::LittleGameShare::DiceCombatCore::DiceCombatDiceEffectType GetShowEffectType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_GETSHOWEFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::DiceCombatCore::DiceCombatDiceEffectType (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_GETSHOWEFFECTTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetShowEffectType = ::System::Void (*)(void*, ::System::UInt32, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatDiceEffectType, const ::MethodInfo*);
    struct Hook_SetShowEffectType { static constexpr ::std::uintptr_t rva = 0x1E7BE480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowEffectType"; using Fn = Fn_SetShowEffectType; };
    ::System::Void SetShowEffectType(::System::UInt32 a1, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatDiceEffectType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_SETSHOWEFFECTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatDiceEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_DICECOMBATCORE_DICECOMBATPREVIEWINFO_SETSHOWEFFECTTYPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatPreviewInfo) == 0x48, "DiceCombatPreviewInfo size mismatch");
static_assert(offsetof(DiceCombatPreviewInfo, m_TopHintIconTypeMap) == 0x10, "DiceCombatPreviewInfo.m_TopHintIconTypeMap offset mismatch");
static_assert(offsetof(DiceCombatPreviewInfo, ShowEffectDiceList) == 0x18, "DiceCombatPreviewInfo.ShowEffectDiceList offset mismatch");
static_assert(offsetof(DiceCombatPreviewInfo, RecommendedDiceIconPathMap) == 0x20, "DiceCombatPreviewInfo.RecommendedDiceIconPathMap offset mismatch");
static_assert(offsetof(DiceCombatPreviewInfo, SkillDiceList) == 0x28, "DiceCombatPreviewInfo.SkillDiceList offset mismatch");
static_assert(offsetof(DiceCombatPreviewInfo, m_DiceEffectTypeMap) == 0x30, "DiceCombatPreviewInfo.m_DiceEffectTypeMap offset mismatch");
static_assert(offsetof(DiceCombatPreviewInfo, ExtraPoint) == 0x38, "DiceCombatPreviewInfo.ExtraPoint offset mismatch");
static_assert(offsetof(DiceCombatPreviewInfo, WeatherTriggered) == 0x3C, "DiceCombatPreviewInfo.WeatherTriggered offset mismatch");
static_assert(offsetof(DiceCombatPreviewInfo, BasePoint) == 0x40, "DiceCombatPreviewInfo.BasePoint offset mismatch");
static_assert(offsetof(DiceCombatPreviewInfo, AdditivePoint) == 0x44, "DiceCombatPreviewInfo.AdditivePoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::DiceCombatCore
