#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEXUICAMERANAVIGATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEC34E50)
#define RPG_CLIENT_MONOEXUICAMERANAVIGATOR_START_OFFSET UNITYSDK_OFFSET(0xEC34B10)
#define RPG_CLIENT_MONOEXUICAMERANAVIGATOR_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xEC34D90)
#define RPG_CLIENT_MONOEXUICAMERANAVIGATOR_GETGYROOFFSET_OFFSET UNITYSDK_OFFSET(0xEC2EA70)
#define RPG_CLIENT_MONOEXUICAMERANAVIGATOR_SETENABLE_OFFSET UNITYSDK_OFFSET(0xEC331A0)
#define RPG_CLIENT_MONOEXUICAMERANAVIGATOR_CBFLAPKLELE_OFFSET UNITYSDK_OFFSET(0xEC34DD0)

namespace RPG::Client {
namespace offsets {
struct MonoExUICameraNavigator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76325u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDFBNBNECEK = 0x18u;
    static constexpr ::std::size_t kField_BAHOEONCBJD = 0x28u;
    static constexpr ::std::size_t kField_ParallexRange = 0x2Cu;
    static constexpr ::std::size_t kField_ParallexSensitivity = 0x30u;
    static constexpr ::std::size_t kField_ParallexBoundHardness = 0x34u;
    static constexpr ::std::size_t kField_GyroOffsetRange = 0x38u;
    static constexpr ::std::size_t kField_LALGHIKGNDE = 0x3Cu;
    static constexpr ::std::size_t kField_MDKGDLJDCLC = 0x4Cu;
    static constexpr ::std::size_t kField_FFJNGNNDFHI = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC34E50u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEC34B10u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xEC34D90u;
    static constexpr ::std::uintptr_t kRva_GetGyroOffset = 0xEC2EA70u;
    static constexpr ::std::uintptr_t kRva_SetEnable = 0xEC331A0u;
    static constexpr ::std::uintptr_t kRva_CBFLAPKLELE = 0xEC34DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoExUICameraNavigator_TypeDefinitionIndex = 76325u;
#pragma pack(push, 1)
class MonoExUICameraNavigator : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Quaternion KDFBNBNECEK; // 0x18
    ::System::Boolean BAHOEONCBJD; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single ParallexRange; // 0x2C
    ::System::Single ParallexSensitivity; // 0x30
    ::System::Single ParallexBoundHardness; // 0x34
    ::System::Single GyroOffsetRange; // 0x38
    ::UnityEngine::Quaternion LALGHIKGNDE; // 0x3C
    ::UnityEngine::Vector3 MDKGDLJDCLC; // 0x4C
    ::UnityEngine::Vector3 FFJNGNNDFHI; // 0x58
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC34E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERANAVIGATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERANAVIGATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEC34B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERANAVIGATOR_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERANAVIGATOR_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xEC34D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERANAVIGATOR_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERANAVIGATOR_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGyroOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetGyroOffset { static constexpr ::std::uintptr_t rva = 0xEC2EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGyroOffset"; using Fn = Fn_GetGyroOffset; };
    ::UnityEngine::Vector3 GetGyroOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERANAVIGATOR_GETGYROOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERANAVIGATOR_GETGYROOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnable { static constexpr ::std::uintptr_t rva = 0xEC331A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnable"; using Fn = Fn_SetEnable; };
    ::System::Void SetEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERANAVIGATOR_SETENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERANAVIGATOR_SETENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBFLAPKLELE = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_CBFLAPKLELE { static constexpr ::std::uintptr_t rva = 0xEC34DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBFLAPKLELE"; using Fn = Fn_CBFLAPKLELE; };
    static ::UnityEngine::Quaternion CBFLAPKLELE(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERANAVIGATOR_CBFLAPKLELE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERANAVIGATOR_CBFLAPKLELE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoExUICameraNavigator) == 0x68, "MonoExUICameraNavigator size mismatch");
static_assert(offsetof(MonoExUICameraNavigator, KDFBNBNECEK) == 0x18, "MonoExUICameraNavigator.KDFBNBNECEK offset mismatch");
static_assert(offsetof(MonoExUICameraNavigator, BAHOEONCBJD) == 0x28, "MonoExUICameraNavigator.BAHOEONCBJD offset mismatch");
static_assert(offsetof(MonoExUICameraNavigator, ParallexRange) == 0x2C, "MonoExUICameraNavigator.ParallexRange offset mismatch");
static_assert(offsetof(MonoExUICameraNavigator, ParallexSensitivity) == 0x30, "MonoExUICameraNavigator.ParallexSensitivity offset mismatch");
static_assert(offsetof(MonoExUICameraNavigator, ParallexBoundHardness) == 0x34, "MonoExUICameraNavigator.ParallexBoundHardness offset mismatch");
static_assert(offsetof(MonoExUICameraNavigator, GyroOffsetRange) == 0x38, "MonoExUICameraNavigator.GyroOffsetRange offset mismatch");
static_assert(offsetof(MonoExUICameraNavigator, LALGHIKGNDE) == 0x3C, "MonoExUICameraNavigator.LALGHIKGNDE offset mismatch");
static_assert(offsetof(MonoExUICameraNavigator, MDKGDLJDCLC) == 0x4C, "MonoExUICameraNavigator.MDKGDLJDCLC offset mismatch");
static_assert(offsetof(MonoExUICameraNavigator, FFJNGNNDFHI) == 0x58, "MonoExUICameraNavigator.FFJNGNNDFHI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
