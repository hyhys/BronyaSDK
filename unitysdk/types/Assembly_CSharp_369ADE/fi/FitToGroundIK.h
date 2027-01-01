#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FITTOGROUNDIK_CTOR_OFFSET UNITYSDK_OFFSET(0xE317B00)
#define RPG_CLIENT_FITTOGROUNDIK_SAFEINIT_OFFSET UNITYSDK_OFFSET(0xE316190)
#define RPG_CLIENT_FITTOGROUNDIK_GET_ISPROCESSABLE_OFFSET UNITYSDK_OFFSET(0xE3161E0)
#define RPG_CLIENT_FITTOGROUNDIK_PREPROCESS_OFFSET UNITYSDK_OFFSET(0xE316240)
#define RPG_CLIENT_FITTOGROUNDIK_PROCESS_OFFSET UNITYSDK_OFFSET(0xE316350)
#define RPG_CLIENT_FITTOGROUNDIK_HAIHHFOPBLN_OFFSET UNITYSDK_OFFSET(0xE3178C0)
#define RPG_CLIENT_FITTOGROUNDIK_AJHADAFOIKH_OFFSET UNITYSDK_OFFSET(0xE3167A0)
#define RPG_CLIENT_FITTOGROUNDIK_CPIHCCEBNHL_OFFSET UNITYSDK_OFFSET(0xE317980)
#define RPG_CLIENT_FITTOGROUNDIK_GET_IKENABLED_OFFSET UNITYSDK_OFFSET(0xE317AD0)
#define RPG_CLIENT_FITTOGROUNDIK_SET_IKENABLED_OFFSET UNITYSDK_OFFSET(0xE317AE0)
#define RPG_CLIENT_FITTOGROUNDIK_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xE317AF0)

namespace RPG::Client {
namespace offsets {
struct FitToGroundIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71602u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_blendInTime = 0x18u;
    static constexpr ::std::size_t kField_blendOutTime = 0x1Cu;
    static constexpr ::std::size_t kField_fitAngleRange = 0x20u;
    static constexpr ::std::size_t kField_fitOffsetRange = 0x28u;
    static constexpr ::std::size_t kField_fitLerpHalfTime = 0x30u;
    static constexpr ::std::size_t kField_rootPoint = 0x38u;
    static constexpr ::std::size_t kField_detectPoints = 0x40u;
    static constexpr ::std::size_t kField_raycastDistance = 0x48u;
    static constexpr ::std::size_t kField_raycastLayerMask = 0x4Cu;
    static constexpr ::std::size_t kField_boxCastHalfWidth = 0x50u;
    static constexpr ::std::size_t kField_CLKJEOCKGKE = 0x54u;
    static constexpr ::std::size_t kField_MBIJMKPPLIO = 0x58u;
    static constexpr ::std::size_t kField_KFJFHJFDBFD = 0x5Cu;
    static constexpr ::std::size_t kField_JLBKADKGMNJ = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE317B00u;
    static constexpr ::std::uintptr_t kRva_SafeInit = 0xE316190u;
    static constexpr int kSlot_SafeInit = 4;
    static constexpr ::std::uintptr_t kRva_get_IsProcessable = 0xE3161E0u;
    static constexpr int kSlot_get_IsProcessable = 5;
    static constexpr ::std::uintptr_t kRva_PreProcess = 0xE316240u;
    static constexpr ::std::uintptr_t kRva_Process = 0xE316350u;
    static constexpr int kSlot_Process = 6;
    static constexpr ::std::uintptr_t kRva_HAIHHFOPBLN = 0xE3178C0u;
    static constexpr ::std::uintptr_t kRva_AJHADAFOIKH = 0xE3167A0u;
    static constexpr ::std::uintptr_t kRva_CPIHCCEBNHL = 0xE317980u;
    static constexpr ::std::uintptr_t kRva_get_IKEnabled = 0xE317AD0u;
    static constexpr ::std::uintptr_t kRva_set_IKEnabled = 0xE317AE0u;
    static constexpr ::std::uintptr_t kRva_get_Weight = 0xE317AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FitToGroundIK_TypeDefinitionIndex = 71602u;
#pragma pack(push, 1)
class FitToGroundIK : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single blendInTime; // 0x18
    ::System::Single blendOutTime; // 0x1C
    ::UnityEngine::Vector2 fitAngleRange; // 0x20
    ::UnityEngine::Vector2 fitOffsetRange; // 0x28
    ::System::Single fitLerpHalfTime; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Transform* rootPoint; // 0x38
    ::Il2CppArray<::UnityEngine::Transform*>* detectPoints; // 0x40
    ::System::Single raycastDistance; // 0x48
    ::UnityEngine::LayerMask raycastLayerMask; // 0x4C
    ::System::Single boxCastHalfWidth; // 0x50
    ::System::Single CLKJEOCKGKE; // 0x54
    ::System::Boolean MBIJMKPPLIO; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Single KFJFHJFDBFD; // 0x5C
    ::System::Single JLBKADKGMNJ; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE317B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FITTOGROUNDIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FITTOGROUNDIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SafeInit = ::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*);
    struct Hook_SafeInit { static constexpr ::std::uintptr_t rva = 0xE316190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SafeInit"; using Fn = Fn_SafeInit; };
    ::System::Void SafeInit(::RPG::Client::AttachPointMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FITTOGROUNDIK_SAFEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FITTOGROUNDIK_SAFEINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SafeInit(::RPG::Client::AttachPointMapping* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_IsProcessable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProcessable { static constexpr ::std::uintptr_t rva = 0xE3161E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsProcessable"; using Fn = Fn_get_IsProcessable; };
    ::System::Boolean get_IsProcessable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FITTOGROUNDIK_GET_ISPROCESSABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FITTOGROUNDIK_GET_ISPROCESSABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsProcessable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PreProcess = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PreProcess { static constexpr ::std::uintptr_t rva = 0xE316240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreProcess"; using Fn = Fn_PreProcess; };
    ::System::Void PreProcess(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FITTOGROUNDIK_PREPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FITTOGROUNDIK_PREPROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Process = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xE316350u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Boolean Process(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FITTOGROUNDIK_PROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FITTOGROUNDIK_PROCESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Process(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_HAIHHFOPBLN = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HAIHHFOPBLN { static constexpr ::std::uintptr_t rva = 0xE3178C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAIHHFOPBLN"; using Fn = Fn_HAIHHFOPBLN; };
    ::System::Single HAIHHFOPBLN(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FITTOGROUNDIK_HAIHHFOPBLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FITTOGROUNDIK_HAIHHFOPBLN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AJHADAFOIKH = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_AJHADAFOIKH { static constexpr ::std::uintptr_t rva = 0xE3167A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJHADAFOIKH"; using Fn = Fn_AJHADAFOIKH; };
    ::System::Void AJHADAFOIKH(::System::Single* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FITTOGROUNDIK_AJHADAFOIKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FITTOGROUNDIK_AJHADAFOIKH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CPIHCCEBNHL = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_CPIHCCEBNHL { static constexpr ::std::uintptr_t rva = 0xE317980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPIHCCEBNHL"; using Fn = Fn_CPIHCCEBNHL; };
    ::UnityEngine::Vector3 CPIHCCEBNHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FITTOGROUNDIK_CPIHCCEBNHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FITTOGROUNDIK_CPIHCCEBNHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IKEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IKEnabled { static constexpr ::std::uintptr_t rva = 0xE317AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IKEnabled"; using Fn = Fn_get_IKEnabled; };
    ::System::Boolean get_IKEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FITTOGROUNDIK_GET_IKENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FITTOGROUNDIK_GET_IKENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IKEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IKEnabled { static constexpr ::std::uintptr_t rva = 0xE317AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IKEnabled"; using Fn = Fn_set_IKEnabled; };
    ::System::Void set_IKEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FITTOGROUNDIK_SET_IKENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FITTOGROUNDIK_SET_IKENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Weight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Weight { static constexpr ::std::uintptr_t rva = 0xE317AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Weight"; using Fn = Fn_get_Weight; };
    ::System::Single get_Weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FITTOGROUNDIK_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FITTOGROUNDIK_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FitToGroundIK) == 0x68, "FitToGroundIK size mismatch");
static_assert(offsetof(FitToGroundIK, blendInTime) == 0x18, "FitToGroundIK.blendInTime offset mismatch");
static_assert(offsetof(FitToGroundIK, blendOutTime) == 0x1C, "FitToGroundIK.blendOutTime offset mismatch");
static_assert(offsetof(FitToGroundIK, fitAngleRange) == 0x20, "FitToGroundIK.fitAngleRange offset mismatch");
static_assert(offsetof(FitToGroundIK, fitOffsetRange) == 0x28, "FitToGroundIK.fitOffsetRange offset mismatch");
static_assert(offsetof(FitToGroundIK, fitLerpHalfTime) == 0x30, "FitToGroundIK.fitLerpHalfTime offset mismatch");
static_assert(offsetof(FitToGroundIK, rootPoint) == 0x38, "FitToGroundIK.rootPoint offset mismatch");
static_assert(offsetof(FitToGroundIK, detectPoints) == 0x40, "FitToGroundIK.detectPoints offset mismatch");
static_assert(offsetof(FitToGroundIK, raycastDistance) == 0x48, "FitToGroundIK.raycastDistance offset mismatch");
static_assert(offsetof(FitToGroundIK, raycastLayerMask) == 0x4C, "FitToGroundIK.raycastLayerMask offset mismatch");
static_assert(offsetof(FitToGroundIK, boxCastHalfWidth) == 0x50, "FitToGroundIK.boxCastHalfWidth offset mismatch");
static_assert(offsetof(FitToGroundIK, CLKJEOCKGKE) == 0x54, "FitToGroundIK.CLKJEOCKGKE offset mismatch");
static_assert(offsetof(FitToGroundIK, MBIJMKPPLIO) == 0x58, "FitToGroundIK.MBIJMKPPLIO offset mismatch");
static_assert(offsetof(FitToGroundIK, KFJFHJFDBFD) == 0x5C, "FitToGroundIK.KFJFHJFDBFD offset mismatch");
static_assert(offsetof(FitToGroundIK, JLBKADKGMNJ) == 0x60, "FitToGroundIK.JLBKADKGMNJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
