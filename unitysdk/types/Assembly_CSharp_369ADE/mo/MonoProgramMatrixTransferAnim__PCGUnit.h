#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoProgramMatrixTransferAnim__PCGAction__Ac.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoProgramMatrixTransferAnim__PCGUnit__Star.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoProgramMatrixTransferAnim__PCGUnit__Star_657ECBE2.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoProgramMatrixTransferAnim__PCGUnit__Star_E27A72C2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_CTOR_OFFSET UNITYSDK_OFFSET(0xCAAD930)
#define MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_CCTOR_OFFSET UNITYSDK_OFFSET(0xCAAD940)
#define MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_NNDEACNLIEG_OFFSET UNITYSDK_OFFSET(0xCAAD2D0)
#define MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_AAGLONKAAMA_OFFSET UNITYSDK_OFFSET(0xCAAD6A0)
#define MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCAAC6A0)
#define MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_MEIFDMDGNKE_OFFSET UNITYSDK_OFFSET(0xCAAD6F0)
#define MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_AJEDEILKJBM_OFFSET UNITYSDK_OFFSET(0xCAAC9A0)
#define MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_ECELBKEKNAM_OFFSET UNITYSDK_OFFSET(0xCAACAE0)

namespace offsets {
struct MonoProgramMatrixTransferAnim__PCGUnit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49388u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartPosLR = 0x10u;
    static constexpr ::std::size_t kField_StartPosFace = 0x14u;
    static constexpr ::std::size_t kField_StartPosDrop = 0x18u;
    static constexpr ::std::size_t kField_Actions = 0x20u;
    static constexpr ::std::size_t kField_m_LastAction = 0x28u;
    static constexpr ::std::size_t kField_m_LastTickDuringAction = 0x2Cu;
    static constexpr ::std::size_t kField_m_SelfTickID = 0x30u;
    static constexpr ::std::size_t kField_m_SelfActionID = 0x34u;
    static constexpr ::std::size_t kField_m_LastPos = 0x38u;
    static constexpr ::std::size_t kField_m_CurrentPos = 0x48u;
    static constexpr ::std::size_t kField_TargetGO = 0x58u;
    static constexpr ::std::uint32_t kStatic_PosLUT = 0x194C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAAD930u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCAAD940u;
    static constexpr ::std::uintptr_t kRva_NNDEACNLIEG = 0xCAAD2D0u;
    static constexpr ::std::uintptr_t kRva_AAGLONKAAMA = 0xCAAD6A0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCAAC6A0u;
    static constexpr ::std::uintptr_t kRva_MEIFDMDGNKE = 0xCAAD6F0u;
    static constexpr ::std::uintptr_t kRva_AJEDEILKJBM = 0xCAAC9A0u;
    static constexpr ::std::uintptr_t kRva_ECELBKEKNAM = 0xCAACAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoProgramMatrixTransferAnim__PCGUnit_TypeDefinitionIndex = 49388u;
#pragma pack(push, 1)
class MonoProgramMatrixTransferAnim__PCGUnit : public ::Il2CppObject {
public:
    using StartPosTypeLR = ::MonoProgramMatrixTransferAnim__PCGUnit__StartPosTypeLR;
    using StartPosTypeFace = ::MonoProgramMatrixTransferAnim__PCGUnit__StartPosTypeFace;
    using StartPosTypeDrp = ::MonoProgramMatrixTransferAnim__PCGUnit__StartPosTypeDrp;
    ::MonoProgramMatrixTransferAnim__PCGUnit__StartPosTypeLR StartPosLR; // 0x10
    ::MonoProgramMatrixTransferAnim__PCGUnit__StartPosTypeFace StartPosFace; // 0x14
    ::MonoProgramMatrixTransferAnim__PCGUnit__StartPosTypeDrp StartPosDrop; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::MonoProgramMatrixTransferAnim__PCGAction*>* Actions; // 0x20
    ::MonoProgramMatrixTransferAnim__PCGAction__ActionType m_LastAction; // 0x28
    ::System::Int32 m_LastTickDuringAction; // 0x2C
    ::System::Int32 m_SelfTickID; // 0x30
    ::System::Int32 m_SelfActionID; // 0x34
    ::UnityEngine::Vector4 m_LastPos; // 0x38
    ::UnityEngine::Vector4 m_CurrentPos; // 0x48
    ::UnityEngine::GameObject* TargetGO; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector4>** StaticGet_PosLUT() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector4>**>(::Il2CppClass::GetStaticFieldFromIndex(MonoProgramMatrixTransferAnim__PCGUnit_TypeDefinitionIndex, 0x194C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAAD930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCAAD940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NNDEACNLIEG = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_NNDEACNLIEG { static constexpr ::std::uintptr_t rva = 0xCAAD2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNDEACNLIEG"; using Fn = Fn_NNDEACNLIEG; };
    ::System::Void NNDEACNLIEG(::Il2CppList<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_NNDEACNLIEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_NNDEACNLIEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAGLONKAAMA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AAGLONKAAMA { static constexpr ::std::uintptr_t rva = 0xCAAD6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAGLONKAAMA"; using Fn = Fn_AAGLONKAAMA; };
    ::System::Int32 AAGLONKAAMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_AAGLONKAAMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_AAGLONKAAMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCAAC6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEIFDMDGNKE = ::UnityEngine::Vector4 (*)(void*, ::System::Single, ::UnityEngine::Vector4, ::MonoProgramMatrixTransferAnim__PCGAction__ActionType, const ::MethodInfo*);
    struct Hook_MEIFDMDGNKE { static constexpr ::std::uintptr_t rva = 0xCAAD6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEIFDMDGNKE"; using Fn = Fn_MEIFDMDGNKE; };
    ::UnityEngine::Vector4 MEIFDMDGNKE(::System::Single a1, ::UnityEngine::Vector4 a2, ::MonoProgramMatrixTransferAnim__PCGAction__ActionType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_MEIFDMDGNKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::Single, ::UnityEngine::Vector4, ::MonoProgramMatrixTransferAnim__PCGAction__ActionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_MEIFDMDGNKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AJEDEILKJBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJEDEILKJBM { static constexpr ::std::uintptr_t rva = 0xCAAC9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJEDEILKJBM"; using Fn = Fn_AJEDEILKJBM; };
    ::System::Void AJEDEILKJBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_AJEDEILKJBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_AJEDEILKJBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECELBKEKNAM = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ECELBKEKNAM { static constexpr ::std::uintptr_t rva = 0xCAACAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECELBKEKNAM"; using Fn = Fn_ECELBKEKNAM; };
    ::System::Void ECELBKEKNAM(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_ECELBKEKNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOPROGRAMMATRIXTRANSFERANIM_PCGUNIT_ECELBKEKNAM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoProgramMatrixTransferAnim__PCGUnit) == 0x60, "MonoProgramMatrixTransferAnim__PCGUnit size mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim__PCGUnit, StartPosLR) == 0x10, "MonoProgramMatrixTransferAnim__PCGUnit.StartPosLR offset mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim__PCGUnit, StartPosFace) == 0x14, "MonoProgramMatrixTransferAnim__PCGUnit.StartPosFace offset mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim__PCGUnit, StartPosDrop) == 0x18, "MonoProgramMatrixTransferAnim__PCGUnit.StartPosDrop offset mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim__PCGUnit, Actions) == 0x20, "MonoProgramMatrixTransferAnim__PCGUnit.Actions offset mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim__PCGUnit, m_LastAction) == 0x28, "MonoProgramMatrixTransferAnim__PCGUnit.m_LastAction offset mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim__PCGUnit, m_LastTickDuringAction) == 0x2C, "MonoProgramMatrixTransferAnim__PCGUnit.m_LastTickDuringAction offset mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim__PCGUnit, m_SelfTickID) == 0x30, "MonoProgramMatrixTransferAnim__PCGUnit.m_SelfTickID offset mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim__PCGUnit, m_SelfActionID) == 0x34, "MonoProgramMatrixTransferAnim__PCGUnit.m_SelfActionID offset mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim__PCGUnit, m_LastPos) == 0x38, "MonoProgramMatrixTransferAnim__PCGUnit.m_LastPos offset mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim__PCGUnit, m_CurrentPos) == 0x48, "MonoProgramMatrixTransferAnim__PCGUnit.m_CurrentPos offset mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim__PCGUnit, TargetGO) == 0x58, "MonoProgramMatrixTransferAnim__PCGUnit.TargetGO offset mismatch");
UNITYSDK_DIAG_POP
