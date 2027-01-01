#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define RPG_CLIENT_PROP_PROBEPUZZLEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF1975E0)
#define RPG_CLIENT_PROP_PROBEPUZZLEITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1975F0)
#define RPG_CLIENT_PROP_PROBEPUZZLEITEM_INIT_OFFSET UNITYSDK_OFFSET(0xF196C80)
#define RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETTREASURE_OFFSET UNITYSDK_OFFSET(0xF197120)
#define RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETROTATERATIO_OFFSET UNITYSDK_OFFSET(0xF196C20)
#define RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETTREASUREFIND_OFFSET UNITYSDK_OFFSET(0xF196AE0)
#define RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETTRIGGERSCAN_OFFSET UNITYSDK_OFFSET(0xF196B80)
#define RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETTRIGGERDISAPPEAR_OFFSET UNITYSDK_OFFSET(0xF194340)
#define RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETDISTANCELV_OFFSET UNITYSDK_OFFSET(0xF196A30)
#define RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETROTATETARGETATCONSTANTSPEED_OFFSET UNITYSDK_OFFSET(0xF196ED0)
#define RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETSCANCALLBACK_OFFSET UNITYSDK_OFFSET(0xF1969E0)
#define RPG_CLIENT_PROP_PROBEPUZZLEITEM_UPDATE_OFFSET UNITYSDK_OFFSET(0xF197170)
#define RPG_CLIENT_PROP_PROBEPUZZLEITEM_IPKEKKIJBJL_OFFSET UNITYSDK_OFFSET(0xF1972A0)
#define RPG_CLIENT_PROP_PROBEPUZZLEITEM_LINAFDLFKLM_OFFSET UNITYSDK_OFFSET(0xF1972F0)
#define RPG_CLIENT_PROP_PROBEPUZZLEITEM_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF1973C0)
#define RPG_CLIENT_PROP_PROBEPUZZLEITEM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF1974D0)

namespace RPG::Client::Prop {
namespace offsets {
struct ProbePuzzleItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83420u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__rotateRatio = 0x18u;
    static constexpr ::std::size_t kField_AIALICECJOJ = 0x20u;
    static constexpr ::std::size_t kField_NAHOHKAHBPK = 0x28u;
    static constexpr ::std::size_t kField_LNBDGMFCHAP = 0x30u;
    static constexpr ::std::size_t kField_KICIGEMOJKB = 0x38u;
    static constexpr ::std::size_t kField_LEEFKBFPEHL = 0x48u;
    static constexpr ::std::size_t kField_DCNOGDMDJGF = 0x58u;
    static constexpr ::std::size_t kField_DJIKPFCFAPO = 0x5Cu;
    static constexpr ::std::uint32_t kStatic_GCJJAOGJPFG = 0x58620u;
    static constexpr ::std::uint32_t kStatic_EFLNDNGCCGN = 0x58628u;
    static constexpr ::std::uint32_t kStatic_LNDCCOAHLEN = 0x58630u;
    static constexpr ::std::uint32_t kStatic_CJBKIMGOPOK = 0x58638u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1975E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1975F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF196C80u;
    static constexpr ::std::uintptr_t kRva_SetTreasure = 0xF197120u;
    static constexpr ::std::uintptr_t kRva_SetRotateRatio = 0xF196C20u;
    static constexpr ::std::uintptr_t kRva_SetTreasureFind = 0xF196AE0u;
    static constexpr ::std::uintptr_t kRva_SetTriggerScan = 0xF196B80u;
    static constexpr ::std::uintptr_t kRva_SetTriggerDisappear = 0xF194340u;
    static constexpr ::std::uintptr_t kRva_SetDistanceLv = 0xF196A30u;
    static constexpr ::std::uintptr_t kRva_SetRotateTargetAtConstantSpeed = 0xF196ED0u;
    static constexpr ::std::uintptr_t kRva_SetScanCallBack = 0xF1969E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF197170u;
    static constexpr ::std::uintptr_t kRva_IPKEKKIJBJL = 0xF1972A0u;
    static constexpr ::std::uintptr_t kRva_LINAFDLFKLM = 0xF1972F0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF1973C0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF1974D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProbePuzzleItem_TypeDefinitionIndex = 83420u;
#pragma pack(push, 1)
class ProbePuzzleItem : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single _rotateRatio; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Transform* AIALICECJOJ; // 0x20
    ::PKLHDDGKKOC* NAHOHKAHBPK; // 0x28
    ::Il2CppObject* LNBDGMFCHAP; // 0x30
    ::UnityEngine::Quaternion KICIGEMOJKB; // 0x38
    ::UnityEngine::Quaternion LEEFKBFPEHL; // 0x48
    ::System::Single DCNOGDMDJGF; // 0x58
    ::System::Single DJIKPFCFAPO; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_GCJJAOGJPFG() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ProbePuzzleItem_TypeDefinitionIndex, 0x58620u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EFLNDNGCCGN() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ProbePuzzleItem_TypeDefinitionIndex, 0x58628u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LNDCCOAHLEN() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ProbePuzzleItem_TypeDefinitionIndex, 0x58630u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CJBKIMGOPOK() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ProbePuzzleItem_TypeDefinitionIndex, 0x58638u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1975E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1975F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::PKLHDDGKKOC*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF196C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::PKLHDDGKKOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEITEM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKLHDDGKKOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEITEM_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTreasure = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetTreasure { static constexpr ::std::uintptr_t rva = 0xF197120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTreasure"; using Fn = Fn_SetTreasure; };
    ::System::Void SetTreasure(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETTREASURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETTREASURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRotateRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetRotateRatio { static constexpr ::std::uintptr_t rva = 0xF196C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotateRatio"; using Fn = Fn_SetRotateRatio; };
    ::System::Void SetRotateRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETROTATERATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETROTATERATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTreasureFind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetTreasureFind { static constexpr ::std::uintptr_t rva = 0xF196AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTreasureFind"; using Fn = Fn_SetTreasureFind; };
    ::System::Void SetTreasureFind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETTREASUREFIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETTREASUREFIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTriggerScan = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetTriggerScan { static constexpr ::std::uintptr_t rva = 0xF196B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTriggerScan"; using Fn = Fn_SetTriggerScan; };
    ::System::Void SetTriggerScan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETTRIGGERSCAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETTRIGGERSCAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTriggerDisappear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetTriggerDisappear { static constexpr ::std::uintptr_t rva = 0xF194340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTriggerDisappear"; using Fn = Fn_SetTriggerDisappear; };
    ::System::Void SetTriggerDisappear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETTRIGGERDISAPPEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETTRIGGERDISAPPEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDistanceLv = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetDistanceLv { static constexpr ::std::uintptr_t rva = 0xF196A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDistanceLv"; using Fn = Fn_SetDistanceLv; };
    ::System::Void SetDistanceLv(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETDISTANCELV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETDISTANCELV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRotateTargetAtConstantSpeed = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetRotateTargetAtConstantSpeed { static constexpr ::std::uintptr_t rva = 0xF196ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotateTargetAtConstantSpeed"; using Fn = Fn_SetRotateTargetAtConstantSpeed; };
    ::System::Void SetRotateTargetAtConstantSpeed(::UnityEngine::Transform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETROTATETARGETATCONSTANTSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETROTATETARGETATCONSTANTSPEED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetScanCallBack = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetScanCallBack { static constexpr ::std::uintptr_t rva = 0xF1969E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScanCallBack"; using Fn = Fn_SetScanCallBack; };
    ::System::Void SetScanCallBack(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETSCANCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEITEM_SETSCANCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF197170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEITEM_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEITEM_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPKEKKIJBJL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IPKEKKIJBJL { static constexpr ::std::uintptr_t rva = 0xF1972A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPKEKKIJBJL"; using Fn = Fn_IPKEKKIJBJL; };
    ::System::Void IPKEKKIJBJL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEITEM_IPKEKKIJBJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEITEM_IPKEKKIJBJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LINAFDLFKLM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LINAFDLFKLM { static constexpr ::std::uintptr_t rva = 0xF1972F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LINAFDLFKLM"; using Fn = Fn_LINAFDLFKLM; };
    ::System::Void LINAFDLFKLM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEITEM_LINAFDLFKLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEITEM_LINAFDLFKLM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF1973C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEITEM_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEITEM_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF1974D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEITEM_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEITEM_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProbePuzzleItem) == 0x60, "ProbePuzzleItem size mismatch");
static_assert(offsetof(ProbePuzzleItem, _rotateRatio) == 0x18, "ProbePuzzleItem._rotateRatio offset mismatch");
static_assert(offsetof(ProbePuzzleItem, AIALICECJOJ) == 0x20, "ProbePuzzleItem.AIALICECJOJ offset mismatch");
static_assert(offsetof(ProbePuzzleItem, NAHOHKAHBPK) == 0x28, "ProbePuzzleItem.NAHOHKAHBPK offset mismatch");
static_assert(offsetof(ProbePuzzleItem, LNBDGMFCHAP) == 0x30, "ProbePuzzleItem.LNBDGMFCHAP offset mismatch");
static_assert(offsetof(ProbePuzzleItem, KICIGEMOJKB) == 0x38, "ProbePuzzleItem.KICIGEMOJKB offset mismatch");
static_assert(offsetof(ProbePuzzleItem, LEEFKBFPEHL) == 0x48, "ProbePuzzleItem.LEEFKBFPEHL offset mismatch");
static_assert(offsetof(ProbePuzzleItem, DCNOGDMDJGF) == 0x58, "ProbePuzzleItem.DCNOGDMDJGF offset mismatch");
static_assert(offsetof(ProbePuzzleItem, DJIKPFCFAPO) == 0x5C, "ProbePuzzleItem.DJIKPFCFAPO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
