#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONODICECOMBATCOLLECTIONDOFCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB950D0)
#define RPG_CLIENT_MONODICECOMBATCOLLECTIONDOFCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xEB94A50)
#define RPG_CLIENT_MONODICECOMBATCOLLECTIONDOFCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEB94B70)
#define RPG_CLIENT_MONODICECOMBATCOLLECTIONDOFCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEB94F20)
#define RPG_CLIENT_MONODICECOMBATCOLLECTIONDOFCONTROLLER_NMICLBFNMEM_OFFSET UNITYSDK_OFFSET(0xEB94C90)
#define RPG_CLIENT_MONODICECOMBATCOLLECTIONDOFCONTROLLER_FJMFKJEIOIO_OFFSET UNITYSDK_OFFSET(0xEB94C20)

namespace RPG::Client {
namespace offsets {
struct MonoDiceCombatCollectionDOFController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66190u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FocusDistance = 0x18u;
    static constexpr ::std::size_t kField_FStop = 0x1Cu;
    static constexpr ::std::size_t kField_SensorWidth = 0x20u;
    static constexpr ::std::size_t kField_CGMBGGEHKNP = 0x24u;
    static constexpr ::std::size_t kField_JIAECCMCJGD = 0x28u;
    static constexpr ::std::size_t kField_CPFJKPOBNMP = 0x2Cu;
    static constexpr ::std::size_t kField_EFKDOHFAOID = 0x30u;
    static constexpr ::std::size_t kField_DALKJPIGDNO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB950D0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEB94A50u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEB94B70u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEB94F20u;
    static constexpr ::std::uintptr_t kRva_NMICLBFNMEM = 0xEB94C90u;
    static constexpr ::std::uintptr_t kRva_FJMFKJEIOIO = 0xEB94C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceCombatCollectionDOFController_TypeDefinitionIndex = 66190u;
#pragma pack(push, 1)
class MonoDiceCombatCollectionDOFController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single FocusDistance; // 0x18
    ::System::Single FStop; // 0x1C
    ::System::Single SensorWidth; // 0x20
    ::System::Single CGMBGGEHKNP; // 0x24
    ::System::Single JIAECCMCJGD; // 0x28
    ::System::Single CPFJKPOBNMP; // 0x2C
    ::RPG::CustomRP::RPGDepthOfField* EFKDOHFAOID; // 0x30
    ::System::Boolean DALKJPIGDNO; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB950D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATCOLLECTIONDOFCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATCOLLECTIONDOFCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEB94A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATCOLLECTIONDOFCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATCOLLECTIONDOFCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEB94B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATCOLLECTIONDOFCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATCOLLECTIONDOFCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEB94F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATCOLLECTIONDOFCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATCOLLECTIONDOFCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMICLBFNMEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMICLBFNMEM { static constexpr ::std::uintptr_t rva = 0xEB94C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMICLBFNMEM"; using Fn = Fn_NMICLBFNMEM; };
    ::System::Void NMICLBFNMEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATCOLLECTIONDOFCONTROLLER_NMICLBFNMEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATCOLLECTIONDOFCONTROLLER_NMICLBFNMEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FJMFKJEIOIO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FJMFKJEIOIO { static constexpr ::std::uintptr_t rva = 0xEB94C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJMFKJEIOIO"; using Fn = Fn_FJMFKJEIOIO; };
    ::System::Boolean FJMFKJEIOIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATCOLLECTIONDOFCONTROLLER_FJMFKJEIOIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATCOLLECTIONDOFCONTROLLER_FJMFKJEIOIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceCombatCollectionDOFController) == 0x40, "MonoDiceCombatCollectionDOFController size mismatch");
static_assert(offsetof(MonoDiceCombatCollectionDOFController, FocusDistance) == 0x18, "MonoDiceCombatCollectionDOFController.FocusDistance offset mismatch");
static_assert(offsetof(MonoDiceCombatCollectionDOFController, FStop) == 0x1C, "MonoDiceCombatCollectionDOFController.FStop offset mismatch");
static_assert(offsetof(MonoDiceCombatCollectionDOFController, SensorWidth) == 0x20, "MonoDiceCombatCollectionDOFController.SensorWidth offset mismatch");
static_assert(offsetof(MonoDiceCombatCollectionDOFController, CGMBGGEHKNP) == 0x24, "MonoDiceCombatCollectionDOFController.CGMBGGEHKNP offset mismatch");
static_assert(offsetof(MonoDiceCombatCollectionDOFController, JIAECCMCJGD) == 0x28, "MonoDiceCombatCollectionDOFController.JIAECCMCJGD offset mismatch");
static_assert(offsetof(MonoDiceCombatCollectionDOFController, CPFJKPOBNMP) == 0x2C, "MonoDiceCombatCollectionDOFController.CPFJKPOBNMP offset mismatch");
static_assert(offsetof(MonoDiceCombatCollectionDOFController, EFKDOHFAOID) == 0x30, "MonoDiceCombatCollectionDOFController.EFKDOHFAOID offset mismatch");
static_assert(offsetof(MonoDiceCombatCollectionDOFController, DALKJPIGDNO) == 0x38, "MonoDiceCombatCollectionDOFController.DALKJPIGDNO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
