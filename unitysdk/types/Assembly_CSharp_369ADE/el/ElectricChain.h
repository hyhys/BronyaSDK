#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/el/ElectricChain__DisplaceType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/el/ElectricChain__LineControlMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/el/ElectricChain__LineType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/el/ElectricChain__RandomType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/el/ElectricChain__UpdateType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_ELECTRICCHAIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE0D8BD0)
#define RPG_CLIENT_ELECTRICCHAIN_NHMKGIDHHGB_OFFSET UNITYSDK_OFFSET(0xE0D8590)
#define RPG_CLIENT_ELECTRICCHAIN_GET_LINELENGTH_OFFSET UNITYSDK_OFFSET(0xE0D86E0)
#define RPG_CLIENT_ELECTRICCHAIN_DGPGAMHEDHM_OFFSET UNITYSDK_OFFSET(0xE0D87C0)
#define RPG_CLIENT_ELECTRICCHAIN_AFIBJFHPHDD_OFFSET UNITYSDK_OFFSET(0xE0D8CA0)
#define RPG_CLIENT_ELECTRICCHAIN_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xE0D8F60)
#define RPG_CLIENT_ELECTRICCHAIN_HCHLCHDGIGC_OFFSET UNITYSDK_OFFSET(0xE0D9490)
#define RPG_CLIENT_ELECTRICCHAIN_HEPGHHHGBHG_OFFSET UNITYSDK_OFFSET(0xE0D9850)
#define RPG_CLIENT_ELECTRICCHAIN_HOCLNOCDKFN_OFFSET UNITYSDK_OFFSET(0xE0D9BF0)
#define RPG_CLIENT_ELECTRICCHAIN_GETRANDOMVALUE_B_45_0_OFFSET UNITYSDK_OFFSET(0xE0D9FA0)

namespace RPG::Client {
namespace offsets {
struct ElectricChain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73644u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lineType = 0x10u;
    static constexpr ::std::size_t kField_startPoint = 0x18u;
    static constexpr ::std::size_t kField_endPoint = 0x20u;
    static constexpr ::std::size_t kField_curve = 0x28u;
    static constexpr ::std::size_t kField_lineRenderer = 0x30u;
    static constexpr ::std::size_t kField_detail = 0x38u;
    static constexpr ::std::size_t kField_displaceType = 0x3Cu;
    static constexpr ::std::size_t kField_displacement = 0x40u;
    static constexpr ::std::size_t kField_lineControlMode = 0x44u;
    static constexpr ::std::size_t kField_lineControlConstant = 0x48u;
    static constexpr ::std::size_t kField_lineControlCurve = 0x50u;
    static constexpr ::std::size_t kField_lineControlDistributionType = 0x58u;
    static constexpr ::std::size_t kField_lineControlDistribution = 0x5Cu;
    static constexpr ::std::size_t kField_lineControlDistributionInverse = 0x6Cu;
    static constexpr ::std::size_t kField_updateInterval = 0x70u;
    static constexpr ::std::size_t kField_updateType = 0x74u;
    static constexpr ::std::size_t kField_firstClear = 0x78u;
    static constexpr ::std::size_t kField__nextUpdateTime = 0x7Cu;
    static constexpr ::std::size_t kField__linePosList = 0x80u;
    static constexpr ::std::size_t kField__randomGroup = 0x88u;
    static constexpr ::std::size_t kField__lastRandomGroup = 0x90u;
    static constexpr ::std::size_t kField__startPos = 0x98u;
    static constexpr ::std::size_t kField__endPos = 0xA4u;
    static constexpr ::std::size_t kField_startRandomType = 0xB0u;
    static constexpr ::std::size_t kField_randomInStart = 0xB4u;
    static constexpr ::std::size_t kField_endRandomType = 0xC0u;
    static constexpr ::std::size_t kField_randomInEnd = 0xC4u;
    static constexpr ::std::size_t kField__node = 0xD0u;
    static constexpr ::std::size_t kField__posLastOffSet = 0xD8u;
    static constexpr ::std::size_t kField__posOffSet = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0D8BD0u;
    static constexpr ::std::uintptr_t kRva_NHMKGIDHHGB = 0xE0D8590u;
    static constexpr ::std::uintptr_t kRva_get_u_lineLength = 0xE0D86E0u;
    static constexpr ::std::uintptr_t kRva_DGPGAMHEDHM = 0xE0D87C0u;
    static constexpr ::std::uintptr_t kRva_AFIBJFHPHDD = 0xE0D8CA0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xE0D8F60u;
    static constexpr ::std::uintptr_t kRva_HCHLCHDGIGC = 0xE0D9490u;
    static constexpr ::std::uintptr_t kRva_HEPGHHHGBHG = 0xE0D9850u;
    static constexpr ::std::uintptr_t kRva_HOCLNOCDKFN = 0xE0D9BF0u;
    static constexpr ::std::uintptr_t kRva_m_GetRandomValue_b_u_45_0 = 0xE0D9FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElectricChain_TypeDefinitionIndex = 73644u;
#pragma pack(push, 1)
class ElectricChain : public ::Il2CppObject {
public:
    using LineType = ::RPG::Client::ElectricChain__LineType;
    using DisplaceType = ::RPG::Client::ElectricChain__DisplaceType;
    using LineControlMode = ::RPG::Client::ElectricChain__LineControlMode;
    using UpdateType = ::RPG::Client::ElectricChain__UpdateType;
    using RandomType = ::RPG::Client::ElectricChain__RandomType;
    using StartEndPos = ::RPG::Client::ElectricChain__StartEndPos;
    ::RPG::Client::ElectricChain__LineType lineType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::Transform* startPoint; // 0x18
    ::UnityEngine::Transform* endPoint; // 0x20
    ::RPG::Client::BezierCurve* curve; // 0x28
    ::UnityEngine::LineRenderer* lineRenderer; // 0x30
    ::System::Single detail; // 0x38
    ::RPG::Client::ElectricChain__DisplaceType displaceType; // 0x3C
    ::System::Single displacement; // 0x40
    ::RPG::Client::ElectricChain__LineControlMode lineControlMode; // 0x44
    ::System::Single lineControlConstant; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::AnimationCurve* lineControlCurve; // 0x50
    ::RPG::Client::ElectricChain__DisplaceType lineControlDistributionType; // 0x58
    ::UnityEngine::Vector4 lineControlDistribution; // 0x5C
    ::System::Boolean lineControlDistributionInverse; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::System::Single updateInterval; // 0x70
    ::RPG::Client::ElectricChain__UpdateType updateType; // 0x74
    ::System::Boolean firstClear; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::Single _nextUpdateTime; // 0x7C
    ::Il2CppList<::UnityEngine::Vector3>* _linePosList; // 0x80
    ::Il2CppList<::UnityEngine::Vector3>* _randomGroup; // 0x88
    ::Il2CppList<::UnityEngine::Vector3>* _lastRandomGroup; // 0x90
    ::UnityEngine::Vector3 _startPos; // 0x98
    ::UnityEngine::Vector3 _endPos; // 0xA4
    ::RPG::Client::ElectricChain__RandomType startRandomType; // 0xB0
    ::UnityEngine::Vector3 randomInStart; // 0xB4
    ::RPG::Client::ElectricChain__RandomType endRandomType; // 0xC0
    ::UnityEngine::Vector3 randomInEnd; // 0xC4
    ::System::Int32 _node; // 0xD0
    ::std::uint8_t _pad_0xD4[0x4];
    ::Il2CppArray<::UnityEngine::Vector3>* _posLastOffSet; // 0xD8
    ::Il2CppArray<::UnityEngine::Vector3>* _posOffSet; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0D8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHMKGIDHHGB = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NHMKGIDHHGB { static constexpr ::std::uintptr_t rva = 0xE0D8590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHMKGIDHHGB"; using Fn = Fn_NHMKGIDHHGB; };
    ::System::Single NHMKGIDHHGB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAIN_NHMKGIDHHGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAIN_NHMKGIDHHGB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_lineLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_lineLength { static constexpr ::std::uintptr_t rva = 0xE0D86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__lineLength"; using Fn = Fn_get_u_lineLength; };
    ::System::Single get_u_lineLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAIN_GET_LINELENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAIN_GET_LINELENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGPGAMHEDHM = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::RPG::Client::ElectricChain__RandomType, ::RPG::Client::ElectricChain__StartEndPos, const ::MethodInfo*);
    struct Hook_DGPGAMHEDHM { static constexpr ::std::uintptr_t rva = 0xE0D87C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGPGAMHEDHM"; using Fn = Fn_DGPGAMHEDHM; };
    ::UnityEngine::Vector3 DGPGAMHEDHM(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, ::RPG::Client::ElectricChain__RandomType a3, ::RPG::Client::ElectricChain__StartEndPos a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAIN_DGPGAMHEDHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::RPG::Client::ElectricChain__RandomType, ::RPG::Client::ElectricChain__StartEndPos, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAIN_DGPGAMHEDHM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AFIBJFHPHDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFIBJFHPHDD { static constexpr ::std::uintptr_t rva = 0xE0D8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFIBJFHPHDD"; using Fn = Fn_AFIBJFHPHDD; };
    ::System::Void AFIBJFHPHDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAIN_AFIBJFHPHDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAIN_AFIBJFHPHDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xE0D8F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAIN_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAIN_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCHLCHDGIGC = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_HCHLCHDGIGC { static constexpr ::std::uintptr_t rva = 0xE0D9490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCHLCHDGIGC"; using Fn = Fn_HCHLCHDGIGC; };
    ::System::Void HCHLCHDGIGC(::System::Single a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAIN_HCHLCHDGIGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAIN_HCHLCHDGIGC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HEPGHHHGBHG = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_HEPGHHHGBHG { static constexpr ::std::uintptr_t rva = 0xE0D9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEPGHHHGBHG"; using Fn = Fn_HEPGHHHGBHG; };
    ::System::Void HEPGHHHGBHG(::System::Single a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAIN_HEPGHHHGBHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAIN_HEPGHHHGBHG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HOCLNOCDKFN = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::RPG::Client::ElectricChain__UpdateType, const ::MethodInfo*);
    struct Hook_HOCLNOCDKFN { static constexpr ::std::uintptr_t rva = 0xE0D9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOCLNOCDKFN"; using Fn = Fn_HOCLNOCDKFN; };
    ::UnityEngine::Vector3 HOCLNOCDKFN(::System::Int32 a1, ::RPG::Client::ElectricChain__UpdateType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAIN_HOCLNOCDKFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::RPG::Client::ElectricChain__UpdateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAIN_HOCLNOCDKFN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetRandomValue_b_u_45_0 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_GetRandomValue_b_u_45_0 { static constexpr ::std::uintptr_t rva = 0xE0D9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRandomValue>b__45_0"; using Fn = Fn_m_GetRandomValue_b_u_45_0; };
    ::System::Void m_GetRandomValue_b_u_45_0(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAIN_GETRANDOMVALUE_B_45_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAIN_GETRANDOMVALUE_B_45_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElectricChain) == 0xE8, "ElectricChain size mismatch");
static_assert(offsetof(ElectricChain, lineType) == 0x10, "ElectricChain.lineType offset mismatch");
static_assert(offsetof(ElectricChain, startPoint) == 0x18, "ElectricChain.startPoint offset mismatch");
static_assert(offsetof(ElectricChain, endPoint) == 0x20, "ElectricChain.endPoint offset mismatch");
static_assert(offsetof(ElectricChain, curve) == 0x28, "ElectricChain.curve offset mismatch");
static_assert(offsetof(ElectricChain, lineRenderer) == 0x30, "ElectricChain.lineRenderer offset mismatch");
static_assert(offsetof(ElectricChain, detail) == 0x38, "ElectricChain.detail offset mismatch");
static_assert(offsetof(ElectricChain, displaceType) == 0x3C, "ElectricChain.displaceType offset mismatch");
static_assert(offsetof(ElectricChain, displacement) == 0x40, "ElectricChain.displacement offset mismatch");
static_assert(offsetof(ElectricChain, lineControlMode) == 0x44, "ElectricChain.lineControlMode offset mismatch");
static_assert(offsetof(ElectricChain, lineControlConstant) == 0x48, "ElectricChain.lineControlConstant offset mismatch");
static_assert(offsetof(ElectricChain, lineControlCurve) == 0x50, "ElectricChain.lineControlCurve offset mismatch");
static_assert(offsetof(ElectricChain, lineControlDistributionType) == 0x58, "ElectricChain.lineControlDistributionType offset mismatch");
static_assert(offsetof(ElectricChain, lineControlDistribution) == 0x5C, "ElectricChain.lineControlDistribution offset mismatch");
static_assert(offsetof(ElectricChain, lineControlDistributionInverse) == 0x6C, "ElectricChain.lineControlDistributionInverse offset mismatch");
static_assert(offsetof(ElectricChain, updateInterval) == 0x70, "ElectricChain.updateInterval offset mismatch");
static_assert(offsetof(ElectricChain, updateType) == 0x74, "ElectricChain.updateType offset mismatch");
static_assert(offsetof(ElectricChain, firstClear) == 0x78, "ElectricChain.firstClear offset mismatch");
static_assert(offsetof(ElectricChain, _nextUpdateTime) == 0x7C, "ElectricChain._nextUpdateTime offset mismatch");
static_assert(offsetof(ElectricChain, _linePosList) == 0x80, "ElectricChain._linePosList offset mismatch");
static_assert(offsetof(ElectricChain, _randomGroup) == 0x88, "ElectricChain._randomGroup offset mismatch");
static_assert(offsetof(ElectricChain, _lastRandomGroup) == 0x90, "ElectricChain._lastRandomGroup offset mismatch");
static_assert(offsetof(ElectricChain, _startPos) == 0x98, "ElectricChain._startPos offset mismatch");
static_assert(offsetof(ElectricChain, _endPos) == 0xA4, "ElectricChain._endPos offset mismatch");
static_assert(offsetof(ElectricChain, startRandomType) == 0xB0, "ElectricChain.startRandomType offset mismatch");
static_assert(offsetof(ElectricChain, randomInStart) == 0xB4, "ElectricChain.randomInStart offset mismatch");
static_assert(offsetof(ElectricChain, endRandomType) == 0xC0, "ElectricChain.endRandomType offset mismatch");
static_assert(offsetof(ElectricChain, randomInEnd) == 0xC4, "ElectricChain.randomInEnd offset mismatch");
static_assert(offsetof(ElectricChain, _node) == 0xD0, "ElectricChain._node offset mismatch");
static_assert(offsetof(ElectricChain, _posLastOffSet) == 0xD8, "ElectricChain._posLastOffSet offset mismatch");
static_assert(offsetof(ElectricChain, _posOffSet) == 0xE0, "ElectricChain._posOffSet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
