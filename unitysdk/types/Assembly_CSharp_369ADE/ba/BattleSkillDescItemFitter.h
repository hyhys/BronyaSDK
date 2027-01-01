#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_BATTLESKILLDESCITEMFITTER_CTOR_OFFSET UNITYSDK_OFFSET(0xDA67950)
#define RPG_CLIENT_BATTLESKILLDESCITEMFITTER_CREATE_OFFSET UNITYSDK_OFFSET(0xDA670F0)
#define RPG_CLIENT_BATTLESKILLDESCITEMFITTER_TRYFIT_OFFSET UNITYSDK_OFFSET(0xDA67790)
#define RPG_CLIENT_BATTLESKILLDESCITEMFITTER_GETMINOUTSCREENOFFSET_OFFSET UNITYSDK_OFFSET(0xDA678B0)
#define RPG_CLIENT_BATTLESKILLDESCITEMFITTER_TRYBINARYSETMAXFONTSIZE_OFFSET UNITYSDK_OFFSET(0xDA67BF0)
#define RPG_CLIENT_BATTLESKILLDESCITEMFITTER_SETFONTSIZE_OFFSET UNITYSDK_OFFSET(0xDA68030)
#define RPG_CLIENT_BATTLESKILLDESCITEMFITTER_GETMINFONTSIZE_OFFSET UNITYSDK_OFFSET(0xDA67ED0)
#define RPG_CLIENT_BATTLESKILLDESCITEMFITTER_TRYBROADENTEXTWIDTH_OFFSET UNITYSDK_OFFSET(0xDA67D00)
#define RPG_CLIENT_BATTLESKILLDESCITEMFITTER_GETISFITTERINCANVAS_OFFSET UNITYSDK_OFFSET(0xDA67B70)
#define RPG_CLIENT_BATTLESKILLDESCITEMFITTER_GETISOUTYAXIS_OFFSET UNITYSDK_OFFSET(0xDA68210)
#define RPG_CLIENT_BATTLESKILLDESCITEMFITTER_GETRIGHTTOPOUTSCREENOFFSET_OFFSET UNITYSDK_OFFSET(0xDA68270)

namespace RPG::Client {
namespace offsets {
struct BattleSkillDescItemFitter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75123u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BroadenTextWidthRate = 0x10u;
    static constexpr ::std::size_t kField_m_FitterTransform = 0x18u;
    static constexpr ::std::size_t kField_m_RootTransformCornerData = 0x20u;
    static constexpr ::std::size_t kField_m_GraphicLanguageType = 0x28u;
    static constexpr ::std::size_t kField_m_TextItemList = 0x30u;
    static constexpr ::std::size_t kField_m_OriginFontSize = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA67950u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA670F0u;
    static constexpr ::std::uintptr_t kRva_TryFit = 0xDA67790u;
    static constexpr ::std::uintptr_t kRva_GetMinOutScreenOffset = 0xDA678B0u;
    static constexpr ::std::uintptr_t kRva_m_TryBinarySetMaxFontSize = 0xDA67BF0u;
    static constexpr ::std::uintptr_t kRva_m_SetFontSize = 0xDA68030u;
    static constexpr ::std::uintptr_t kRva_m_GetMinFontSize = 0xDA67ED0u;
    static constexpr ::std::uintptr_t kRva_m_TryBroadenTextWidth = 0xDA67D00u;
    static constexpr ::std::uintptr_t kRva_m_GetIsFitterInCanvas = 0xDA67B70u;
    static constexpr ::std::uintptr_t kRva_m_GetIsOutYAxis = 0xDA68210u;
    static constexpr ::std::uintptr_t kRva_m_GetRightTopOutScreenOffset = 0xDA68270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleSkillDescItemFitter_TypeDefinitionIndex = 75123u;
#pragma pack(push, 1)
class BattleSkillDescItemFitter : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* m_BroadenTextWidthRate; // 0x10
    ::UnityEngine::RectTransform* m_FitterTransform; // 0x18
    ::EFINDGEDGMD* m_RootTransformCornerData; // 0x20
    ::Il2CppObject* m_GraphicLanguageType; // 0x28
    ::Il2CppList<::JOGAOGMJHCK*>* m_TextItemList; // 0x30
    ::System::Int32 m_OriginFontSize; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA67950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLDESCITEMFITTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLDESCITEMFITTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleSkillDescItemFitter* (*)(::RPG::Client::BattleSkillDescItemFitterParamCollector*, ::EFINDGEDGMD*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA670F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleSkillDescItemFitter* Create(::RPG::Client::BattleSkillDescItemFitterParamCollector* a1, ::EFINDGEDGMD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLDESCITEMFITTER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleSkillDescItemFitter* (*)(::RPG::Client::BattleSkillDescItemFitterParamCollector*, ::EFINDGEDGMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLDESCITEMFITTER_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryFit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryFit { static constexpr ::std::uintptr_t rva = 0xDA67790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFit"; using Fn = Fn_TryFit; };
    ::System::Boolean TryFit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLDESCITEMFITTER_TRYFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLDESCITEMFITTER_TRYFIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMinOutScreenOffset = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMinOutScreenOffset { static constexpr ::std::uintptr_t rva = 0xDA678B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinOutScreenOffset"; using Fn = Fn_GetMinOutScreenOffset; };
    ::UnityEngine::Vector2 GetMinOutScreenOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLDESCITEMFITTER_GETMINOUTSCREENOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLDESCITEMFITTER_GETMINOUTSCREENOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryBinarySetMaxFontSize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryBinarySetMaxFontSize { static constexpr ::std::uintptr_t rva = 0xDA67BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryBinarySetMaxFontSize"; using Fn = Fn_m_TryBinarySetMaxFontSize; };
    ::System::Boolean m_TryBinarySetMaxFontSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLDESCITEMFITTER_TRYBINARYSETMAXFONTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLDESCITEMFITTER_TRYBINARYSETMAXFONTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetFontSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetFontSize { static constexpr ::std::uintptr_t rva = 0xDA68030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetFontSize"; using Fn = Fn_m_SetFontSize; };
    ::System::Void m_SetFontSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLDESCITEMFITTER_SETFONTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLDESCITEMFITTER_SETFONTSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMinFontSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMinFontSize { static constexpr ::std::uintptr_t rva = 0xDA67ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMinFontSize"; using Fn = Fn_m_GetMinFontSize; };
    ::System::Int32 m_GetMinFontSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLDESCITEMFITTER_GETMINFONTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLDESCITEMFITTER_GETMINFONTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryBroadenTextWidth = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryBroadenTextWidth { static constexpr ::std::uintptr_t rva = 0xDA67D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryBroadenTextWidth"; using Fn = Fn_m_TryBroadenTextWidth; };
    ::System::Boolean m_TryBroadenTextWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLDESCITEMFITTER_TRYBROADENTEXTWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLDESCITEMFITTER_TRYBROADENTEXTWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetIsFitterInCanvas = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetIsFitterInCanvas { static constexpr ::std::uintptr_t rva = 0xDA67B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIsFitterInCanvas"; using Fn = Fn_m_GetIsFitterInCanvas; };
    ::System::Boolean m_GetIsFitterInCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLDESCITEMFITTER_GETISFITTERINCANVAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLDESCITEMFITTER_GETISFITTERINCANVAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetIsOutYAxis = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetIsOutYAxis { static constexpr ::std::uintptr_t rva = 0xDA68210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIsOutYAxis"; using Fn = Fn_m_GetIsOutYAxis; };
    ::System::Boolean m_GetIsOutYAxis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLDESCITEMFITTER_GETISOUTYAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLDESCITEMFITTER_GETISOUTYAXIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRightTopOutScreenOffset = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRightTopOutScreenOffset { static constexpr ::std::uintptr_t rva = 0xDA68270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRightTopOutScreenOffset"; using Fn = Fn_m_GetRightTopOutScreenOffset; };
    ::UnityEngine::Vector2 m_GetRightTopOutScreenOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLDESCITEMFITTER_GETRIGHTTOPOUTSCREENOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLDESCITEMFITTER_GETRIGHTTOPOUTSCREENOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleSkillDescItemFitter) == 0x40, "BattleSkillDescItemFitter size mismatch");
static_assert(offsetof(BattleSkillDescItemFitter, m_BroadenTextWidthRate) == 0x10, "BattleSkillDescItemFitter.m_BroadenTextWidthRate offset mismatch");
static_assert(offsetof(BattleSkillDescItemFitter, m_FitterTransform) == 0x18, "BattleSkillDescItemFitter.m_FitterTransform offset mismatch");
static_assert(offsetof(BattleSkillDescItemFitter, m_RootTransformCornerData) == 0x20, "BattleSkillDescItemFitter.m_RootTransformCornerData offset mismatch");
static_assert(offsetof(BattleSkillDescItemFitter, m_GraphicLanguageType) == 0x28, "BattleSkillDescItemFitter.m_GraphicLanguageType offset mismatch");
static_assert(offsetof(BattleSkillDescItemFitter, m_TextItemList) == 0x30, "BattleSkillDescItemFitter.m_TextItemList offset mismatch");
static_assert(offsetof(BattleSkillDescItemFitter, m_OriginFontSize) == 0x38, "BattleSkillDescItemFitter.m_OriginFontSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
