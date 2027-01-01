#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_CLIENT_PROP_PROBEPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF196CD0)
#define RPG_CLIENT_PROP_PROBEPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF196E10)
#define RPG_CLIENT_PROP_PROBEPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1931A0)
#define RPG_CLIENT_PROP_PROBEPUZZLEBOARD_UPDATE_OFFSET UNITYSDK_OFFSET(0xF193870)
#define RPG_CLIENT_PROP_PROBEPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF193B20)
#define RPG_CLIENT_PROP_PROBEPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF193B70)
#define RPG_CLIENT_PROP_PROBEPUZZLEBOARD_SETRESETNUMBER_OFFSET UNITYSDK_OFFSET(0xF193F80)
#define RPG_CLIENT_PROP_PROBEPUZZLEBOARD_RESET_OFFSET UNITYSDK_OFFSET(0xF194010)
#define RPG_CLIENT_PROP_PROBEPUZZLEBOARD_CEEEDGIBIOH_OFFSET UNITYSDK_OFFSET(0xF1943E0)
#define RPG_CLIENT_PROP_PROBEPUZZLEBOARD_LNHDAFFDMEN_OFFSET UNITYSDK_OFFSET(0xF195780)
#define RPG_CLIENT_PROP_PROBEPUZZLEBOARD_IBDHKLFAKJP_OFFSET UNITYSDK_OFFSET(0xF196090)
#define RPG_CLIENT_PROP_PROBEPUZZLEBOARD_NPELFHOHOLJ_OFFSET UNITYSDK_OFFSET(0xF196890)
#define RPG_CLIENT_PROP_PROBEPUZZLEBOARD_GLNPHBHJMNJ_OFFSET UNITYSDK_OFFSET(0xF1937F0)

namespace RPG::Client::Prop {
namespace offsets {
struct ProbePuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83418u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x48u;
    static constexpr ::std::size_t kField_ProbePropID_DS = 0x50u;
    static constexpr ::std::size_t kField_ProbeRotateRatio = 0x58u;
    static constexpr ::std::size_t kField_ProbeSafeRadius = 0x5Cu;
    static constexpr ::std::size_t kField_ProbePlaceFailTextID = 0x60u;
    static constexpr ::std::size_t kField_DistanceComplete = 0x68u;
    static constexpr ::std::size_t kField_DistanceDisappear = 0x6Cu;
    static constexpr ::std::size_t kField_DistanceLevel = 0x70u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x78u;
    static constexpr ::std::size_t kField_GACEMBBAGMP = 0x7Cu;
    static constexpr ::std::size_t kField_OMHPPNNKNNC = 0x80u;
    static constexpr ::std::size_t kField_PIPPNNPGNMM = 0x88u;
    static constexpr ::std::size_t kField_PCPHFGIADMF = 0x90u;
    static constexpr ::std::size_t kField_JGEJHLKFPOA = 0x98u;
    static constexpr ::std::size_t kField_ABIMLEDIEKI = 0x9Cu;
    static constexpr ::std::size_t kField_LJMMCHDGDAC = 0xA0u;
    static constexpr ::std::size_t kField_HGAHFGMDDKC = 0xA4u;
    static constexpr ::std::size_t kField_FHGLNBLLOFE = 0xA8u;
    static constexpr ::std::size_t kField_DCHDCOBMIKL = 0xACu;
    static constexpr ::std::size_t kField_IGLBOKOBNHN = 0xADu;
    static constexpr ::std::size_t kField_NLPKJIJDJBK = 0xAEu;
    static constexpr ::std::size_t kField_DHPPNINHMOJ = 0xB0u;
    static constexpr ::std::size_t kField_JFKLENKPKPL = 0xB8u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0xC0u;
    static constexpr ::std::size_t kField_CADFLPJPABG = 0xC8u;
    static constexpr ::std::size_t kField_POHPBFNBDEN = 0xD0u;
    static constexpr ::std::size_t kField_PCCIMEKCCPB = 0xD8u;
    static constexpr ::std::size_t kField_MNAFOLKDBNJ = 0xE0u;
    static constexpr ::std::size_t kField_OLDAHDINLCN = 0xE8u;
    static constexpr ::std::uint32_t kStatic_CJDIFCBFIAB = 0x584F0u;
    static constexpr ::std::uint32_t kStatic_LKENCCLAPAE = 0x12F80u;
    static constexpr ::std::uint32_t kStatic_HPFOEOPAFNI = 0x12F84u;
    static constexpr ::std::uint32_t kStatic_OIPLILIGFCL = 0x12F88u;
    static constexpr ::std::uint32_t kStatic_HMEHAGGCBHF = 0x12F94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF196CD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF196E10u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF1931A0u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_Update = 0xF193870u;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF193B20u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF193B70u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_SetResetNumber = 0xF193F80u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF194010u;
    static constexpr ::std::uintptr_t kRva_CEEEDGIBIOH = 0xF1943E0u;
    static constexpr ::std::uintptr_t kRva_LNHDAFFDMEN = 0xF195780u;
    static constexpr ::std::uintptr_t kRva_IBDHKLFAKJP = 0xF196090u;
    static constexpr ::std::uintptr_t kRva_NPELFHOHOLJ = 0xF196890u;
    static constexpr ::std::uintptr_t kRva_GLNPHBHJMNJ = 0xF1937F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProbePuzzleBoard_TypeDefinitionIndex = 83418u;
#pragma pack(push, 1)
class ProbePuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::Prop::ProbePuzzleBoard__u_u_c_u_DisplayClass6_0;
    ::System::String* Target; // 0x48
    ::System::String* ProbePropID_DS; // 0x50
    ::System::Single ProbeRotateRatio; // 0x58
    ::System::Single ProbeSafeRadius; // 0x5C
    ::System::String* ProbePlaceFailTextID; // 0x60
    ::System::Single DistanceComplete; // 0x68
    ::System::Single DistanceDisappear; // 0x6C
    ::Il2CppArray<::System::Single>* DistanceLevel; // 0x70
    ::System::UInt32 LLDCHLHNADA; // 0x78
    ::System::UInt32 GACEMBBAGMP; // 0x7C
    ::System::UInt32 OMHPPNNKNNC; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::RPG::GameCore::PropRow* PIPPNNPGNMM; // 0x88
    ::RPG::GameCore::PropConfig* PCPHFGIADMF; // 0x90
    ::System::UInt32 JGEJHLKFPOA; // 0x98
    ::System::UInt32 ABIMLEDIEKI; // 0x9C
    ::System::UInt32 LJMMCHDGDAC; // 0xA0
    ::System::Int32 HGAHFGMDDKC; // 0xA4
    ::System::Single FHGLNBLLOFE; // 0xA8
    ::System::Boolean DCHDCOBMIKL; // 0xAC
    ::System::Boolean IGLBOKOBNHN; // 0xAD
    ::System::Boolean NLPKJIJDJBK; // 0xAE
    ::std::uint8_t _pad_0xAF[0x1];
    ::System::Single DHPPNINHMOJ; // 0xB0
    ::std::uint8_t _pad_0xB4[0x4];
    ::UnityEngine::Object* JFKLENKPKPL; // 0xB8
    ::UnityEngine::Transform* OJAHLJGABMJ; // 0xC0
    ::Il2CppObject* CADFLPJPABG; // 0xC8
    ::Il2CppList<::UnityEngine::GameObject*>* POHPBFNBDEN; // 0xD0
    ::Il2CppList<::RPG::GameCore::GameEntity*>* PCCIMEKCCPB; // 0xD8
    ::UnityEngine::GameObject* MNAFOLKDBNJ; // 0xE0
    ::RPG::GameCore::NotifyShowFuncBtnParam* OLDAHDINLCN; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_CJDIFCBFIAB() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ProbePuzzleBoard_TypeDefinitionIndex, 0x584F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LKENCCLAPAE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ProbePuzzleBoard_TypeDefinitionIndex, 0x12F80u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HPFOEOPAFNI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ProbePuzzleBoard_TypeDefinitionIndex, 0x12F84u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_OIPLILIGFCL() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(ProbePuzzleBoard_TypeDefinitionIndex, 0x12F88u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_HMEHAGGCBHF() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(ProbePuzzleBoard_TypeDefinitionIndex, 0x12F94u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF196CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF196E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF1931A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF193870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEBOARD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEBOARD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF193B20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF193B70u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_SetResetNumber = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetResetNumber { static constexpr ::std::uintptr_t rva = 0xF193F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetResetNumber"; using Fn = Fn_SetResetNumber; };
    ::System::Void SetResetNumber(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEBOARD_SETRESETNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEBOARD_SETRESETNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF194010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEBOARD_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEBOARD_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CEEEDGIBIOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CEEEDGIBIOH { static constexpr ::std::uintptr_t rva = 0xF1943E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEEEDGIBIOH"; using Fn = Fn_CEEEDGIBIOH; };
    ::System::Void CEEEDGIBIOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEBOARD_CEEEDGIBIOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEBOARD_CEEEDGIBIOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNHDAFFDMEN = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_LNHDAFFDMEN { static constexpr ::std::uintptr_t rva = 0xF195780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNHDAFFDMEN"; using Fn = Fn_LNHDAFFDMEN; };
    ::System::Boolean LNHDAFFDMEN(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEBOARD_LNHDAFFDMEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEBOARD_LNHDAFFDMEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBDHKLFAKJP = ::UnityEngine::GameObject* (*)(void*, ::RPG::MVector3, ::System::Single, const ::MethodInfo*);
    struct Hook_IBDHKLFAKJP { static constexpr ::std::uintptr_t rva = 0xF196090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBDHKLFAKJP"; using Fn = Fn_IBDHKLFAKJP; };
    ::UnityEngine::GameObject* IBDHKLFAKJP(::RPG::MVector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEBOARD_IBDHKLFAKJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPG::MVector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEBOARD_IBDHKLFAKJP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPELFHOHOLJ = ::RPG::GameCore::GameEntity* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_NPELFHOHOLJ { static constexpr ::std::uintptr_t rva = 0xF196890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPELFHOHOLJ"; using Fn = Fn_NPELFHOHOLJ; };
    ::RPG::GameCore::GameEntity* NPELFHOHOLJ(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEBOARD_NPELFHOHOLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEBOARD_NPELFHOHOLJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLNPHBHJMNJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GLNPHBHJMNJ { static constexpr ::std::uintptr_t rva = 0xF1937F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLNPHBHJMNJ"; using Fn = Fn_GLNPHBHJMNJ; };
    ::System::UInt32 GLNPHBHJMNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEBOARD_GLNPHBHJMNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEBOARD_GLNPHBHJMNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProbePuzzleBoard) == 0xF0, "ProbePuzzleBoard size mismatch");
static_assert(offsetof(ProbePuzzleBoard, Target) == 0x48, "ProbePuzzleBoard.Target offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, ProbePropID_DS) == 0x50, "ProbePuzzleBoard.ProbePropID_DS offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, ProbeRotateRatio) == 0x58, "ProbePuzzleBoard.ProbeRotateRatio offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, ProbeSafeRadius) == 0x5C, "ProbePuzzleBoard.ProbeSafeRadius offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, ProbePlaceFailTextID) == 0x60, "ProbePuzzleBoard.ProbePlaceFailTextID offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, DistanceComplete) == 0x68, "ProbePuzzleBoard.DistanceComplete offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, DistanceDisappear) == 0x6C, "ProbePuzzleBoard.DistanceDisappear offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, DistanceLevel) == 0x70, "ProbePuzzleBoard.DistanceLevel offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, LLDCHLHNADA) == 0x78, "ProbePuzzleBoard.LLDCHLHNADA offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, GACEMBBAGMP) == 0x7C, "ProbePuzzleBoard.GACEMBBAGMP offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, OMHPPNNKNNC) == 0x80, "ProbePuzzleBoard.OMHPPNNKNNC offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, PIPPNNPGNMM) == 0x88, "ProbePuzzleBoard.PIPPNNPGNMM offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, PCPHFGIADMF) == 0x90, "ProbePuzzleBoard.PCPHFGIADMF offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, JGEJHLKFPOA) == 0x98, "ProbePuzzleBoard.JGEJHLKFPOA offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, ABIMLEDIEKI) == 0x9C, "ProbePuzzleBoard.ABIMLEDIEKI offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, LJMMCHDGDAC) == 0xA0, "ProbePuzzleBoard.LJMMCHDGDAC offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, HGAHFGMDDKC) == 0xA4, "ProbePuzzleBoard.HGAHFGMDDKC offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, FHGLNBLLOFE) == 0xA8, "ProbePuzzleBoard.FHGLNBLLOFE offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, DCHDCOBMIKL) == 0xAC, "ProbePuzzleBoard.DCHDCOBMIKL offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, IGLBOKOBNHN) == 0xAD, "ProbePuzzleBoard.IGLBOKOBNHN offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, NLPKJIJDJBK) == 0xAE, "ProbePuzzleBoard.NLPKJIJDJBK offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, DHPPNINHMOJ) == 0xB0, "ProbePuzzleBoard.DHPPNINHMOJ offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, JFKLENKPKPL) == 0xB8, "ProbePuzzleBoard.JFKLENKPKPL offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, OJAHLJGABMJ) == 0xC0, "ProbePuzzleBoard.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, CADFLPJPABG) == 0xC8, "ProbePuzzleBoard.CADFLPJPABG offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, POHPBFNBDEN) == 0xD0, "ProbePuzzleBoard.POHPBFNBDEN offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, PCCIMEKCCPB) == 0xD8, "ProbePuzzleBoard.PCCIMEKCCPB offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, MNAFOLKDBNJ) == 0xE0, "ProbePuzzleBoard.MNAFOLKDBNJ offset mismatch");
static_assert(offsetof(ProbePuzzleBoard, OLDAHDINLCN) == 0xE8, "ProbePuzzleBoard.OLDAHDINLCN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
