#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/ba/BAAttachPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_BATCHANIMATIONATTACH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC00240)
#define RPG_CUSTOMRP_BATCHANIMATIONATTACH_ATTACHTRANS_OFFSET UNITYSDK_OFFSET(0x1EBFFF10)
#define RPG_CUSTOMRP_BATCHANIMATIONATTACH_DETACHTRANS_OFFSET UNITYSDK_OFFSET(0x1EC00050)
#define RPG_CUSTOMRP_BATCHANIMATIONATTACH_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC00190)
#define RPG_CUSTOMRP_BATCHANIMATIONATTACH_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EC00230)

namespace RPG::CustomRP {
namespace offsets {
struct BatchAnimationAttach_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39180u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_attachPoint = 0x18u;
    static constexpr ::std::size_t kField_attachPointEx = 0x28u;
    static constexpr ::std::size_t kField_instance = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC00240u;
    static constexpr ::std::uintptr_t kRva_AttachTrans = 0x1EBFFF10u;
    static constexpr ::std::uintptr_t kRva_DetachTrans = 0x1EC00050u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC00190u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1EC00230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationAttach_TypeDefinitionIndex = 39180u;
#pragma pack(push, 1)
class BatchAnimationAttach : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::CustomRP::BAAttachPoint attachPoint; // 0x18
    ::Il2CppList<::RPG::CustomRP::BAAttachPoint>* attachPointEx; // 0x28
    ::UnityEngine::Rendering::BatchAnimationInstance* instance; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC00240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BATCHANIMATIONATTACH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BATCHANIMATIONATTACH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AttachTrans = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AttachTrans { static constexpr ::std::uintptr_t rva = 0x1EBFFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachTrans"; using Fn = Fn_AttachTrans; };
    ::System::Void AttachTrans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BATCHANIMATIONATTACH_ATTACHTRANS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BATCHANIMATIONATTACH_ATTACHTRANS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DetachTrans = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DetachTrans { static constexpr ::std::uintptr_t rva = 0x1EC00050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachTrans"; using Fn = Fn_DetachTrans; };
    ::System::Void DetachTrans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BATCHANIMATIONATTACH_DETACHTRANS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BATCHANIMATIONATTACH_DETACHTRANS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC00190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BATCHANIMATIONATTACH_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BATCHANIMATIONATTACH_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1EC00230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BATCHANIMATIONATTACH_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BATCHANIMATIONATTACH_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationAttach) == 0x38, "BatchAnimationAttach size mismatch");
static_assert(offsetof(BatchAnimationAttach, attachPoint) == 0x18, "BatchAnimationAttach.attachPoint offset mismatch");
static_assert(offsetof(BatchAnimationAttach, attachPointEx) == 0x28, "BatchAnimationAttach.attachPointEx offset mismatch");
static_assert(offsetof(BatchAnimationAttach, instance) == 0x30, "BatchAnimationAttach.instance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
