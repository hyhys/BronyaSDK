#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_CTOR_OFFSET UNITYSDK_OFFSET(0xDF74F50)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_APPLY_OFFSET UNITYSDK_OFFSET(0xDF73A90)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_COMPUTESTEP_OFFSET UNITYSDK_OFFSET(0xDF74330)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_APPLYTRANSFORMS_OFFSET UNITYSDK_OFFSET(0xDF73F50)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_APPLYTRANSFORMS_OFFSET_2 UNITYSDK_OFFSET(0xDF743C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_ELNMDFANNAH_OFFSET UNITYSDK_OFFSET(0xDF747A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_HBFEJFONIJA_OFFSET UNITYSDK_OFFSET(0xDF74E70)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_NNEEIEGPELK_OFFSET UNITYSDK_OFFSET(0xDF74AB0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonSkillHitArcLayout_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86339u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ArcSweepAngle = 0x18u;
    static constexpr ::std::size_t kField_m_ArcRadius = 0x1Cu;
    static constexpr ::std::size_t kField_m_ArcStartAngle = 0x20u;
    static constexpr ::std::size_t kField_m_MaxAdjacentAngle = 0x24u;
    static constexpr ::std::size_t kField_m_Mirror = 0x28u;
    static constexpr ::std::size_t kField_m_ArcCenter = 0x30u;
    static constexpr ::std::size_t kField_m_ArcCenterLocal = 0x38u;
    static constexpr ::std::size_t kField_m_FirstItemScale = 0x40u;
    static constexpr ::std::size_t kField_m_LastItemScale = 0x44u;
    static constexpr ::std::size_t kField_m_ArrowRotationOffset = 0x48u;
    static constexpr ::std::size_t kField_PMIBLDJPBCB = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF74F50u;
    static constexpr ::std::uintptr_t kRva_Apply = 0xDF73A90u;
    static constexpr ::std::uintptr_t kRva_ComputeStep = 0xDF74330u;
    static constexpr ::std::uintptr_t kRva_ApplyTransforms = 0xDF73F50u;
    static constexpr ::std::uintptr_t kRva_ApplyTransforms_2 = 0xDF743C0u;
    static constexpr ::std::uintptr_t kRva_ELNMDFANNAH = 0xDF747A0u;
    static constexpr ::std::uintptr_t kRva_HBFEJFONIJA = 0xDF74E70u;
    static constexpr ::std::uintptr_t kRva_NNEEIEGPELK = 0xDF74AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonSkillHitArcLayout_TypeDefinitionIndex = 86339u;
#pragma pack(push, 1)
class DiceyDungeonSkillHitArcLayout : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single m_ArcSweepAngle; // 0x18
    ::System::Single m_ArcRadius; // 0x1C
    ::System::Single m_ArcStartAngle; // 0x20
    ::System::Single m_MaxAdjacentAngle; // 0x24
    ::System::Boolean m_Mirror; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::UnityEngine::RectTransform* m_ArcCenter; // 0x30
    ::UnityEngine::Vector2 m_ArcCenterLocal; // 0x38
    ::System::Single m_FirstItemScale; // 0x40
    ::System::Single m_LastItemScale; // 0x44
    ::System::Single m_ArrowRotationOffset; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppList<::UnityEngine::RectTransform*>* PMIBLDJPBCB; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF74F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xDF73A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_APPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ComputeStep = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ComputeStep { static constexpr ::std::uintptr_t rva = 0xDF74330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeStep"; using Fn = Fn_ComputeStep; };
    ::System::Single ComputeStep(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_COMPUTESTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_COMPUTESTEP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyTransforms = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ApplyTransforms { static constexpr ::std::uintptr_t rva = 0xDF73F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyTransforms"; using Fn = Fn_ApplyTransforms; };
    ::System::Void ApplyTransforms(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_APPLYTRANSFORMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_APPLYTRANSFORMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyTransforms_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_ApplyTransforms_2 { static constexpr ::std::uintptr_t rva = 0xDF743C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyTransforms"; using Fn = Fn_ApplyTransforms_2; };
    ::System::Void ApplyTransforms_2(::Il2CppObject* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_APPLYTRANSFORMS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_APPLYTRANSFORMS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ELNMDFANNAH = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_ELNMDFANNAH { static constexpr ::std::uintptr_t rva = 0xDF747A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELNMDFANNAH"; using Fn = Fn_ELNMDFANNAH; };
    ::System::Void ELNMDFANNAH(::UnityEngine::RectTransform* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_ELNMDFANNAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_ELNMDFANNAH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HBFEJFONIJA = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_HBFEJFONIJA { static constexpr ::std::uintptr_t rva = 0xDF74E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBFEJFONIJA"; using Fn = Fn_HBFEJFONIJA; };
    ::UnityEngine::Vector2 HBFEJFONIJA(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_HBFEJFONIJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_HBFEJFONIJA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNEEIEGPELK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NNEEIEGPELK { static constexpr ::std::uintptr_t rva = 0xDF74AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNEEIEGPELK"; using Fn = Fn_NNEEIEGPELK; };
    ::System::Void NNEEIEGPELK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_NNEEIEGPELK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_NNEEIEGPELK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonSkillHitArcLayout) == 0x58, "DiceyDungeonSkillHitArcLayout size mismatch");
static_assert(offsetof(DiceyDungeonSkillHitArcLayout, m_ArcSweepAngle) == 0x18, "DiceyDungeonSkillHitArcLayout.m_ArcSweepAngle offset mismatch");
static_assert(offsetof(DiceyDungeonSkillHitArcLayout, m_ArcRadius) == 0x1C, "DiceyDungeonSkillHitArcLayout.m_ArcRadius offset mismatch");
static_assert(offsetof(DiceyDungeonSkillHitArcLayout, m_ArcStartAngle) == 0x20, "DiceyDungeonSkillHitArcLayout.m_ArcStartAngle offset mismatch");
static_assert(offsetof(DiceyDungeonSkillHitArcLayout, m_MaxAdjacentAngle) == 0x24, "DiceyDungeonSkillHitArcLayout.m_MaxAdjacentAngle offset mismatch");
static_assert(offsetof(DiceyDungeonSkillHitArcLayout, m_Mirror) == 0x28, "DiceyDungeonSkillHitArcLayout.m_Mirror offset mismatch");
static_assert(offsetof(DiceyDungeonSkillHitArcLayout, m_ArcCenter) == 0x30, "DiceyDungeonSkillHitArcLayout.m_ArcCenter offset mismatch");
static_assert(offsetof(DiceyDungeonSkillHitArcLayout, m_ArcCenterLocal) == 0x38, "DiceyDungeonSkillHitArcLayout.m_ArcCenterLocal offset mismatch");
static_assert(offsetof(DiceyDungeonSkillHitArcLayout, m_FirstItemScale) == 0x40, "DiceyDungeonSkillHitArcLayout.m_FirstItemScale offset mismatch");
static_assert(offsetof(DiceyDungeonSkillHitArcLayout, m_LastItemScale) == 0x44, "DiceyDungeonSkillHitArcLayout.m_LastItemScale offset mismatch");
static_assert(offsetof(DiceyDungeonSkillHitArcLayout, m_ArrowRotationOffset) == 0x48, "DiceyDungeonSkillHitArcLayout.m_ArrowRotationOffset offset mismatch");
static_assert(offsetof(DiceyDungeonSkillHitArcLayout, PMIBLDJPBCB) == 0x50, "DiceyDungeonSkillHitArcLayout.PMIBLDJPBCB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
