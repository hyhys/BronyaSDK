#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CUSTOMPOSITIONCONSTRAINT_CTOR_OFFSET UNITYSDK_OFFSET(0xDE98FF0)
#define RPG_CLIENT_CUSTOMPOSITIONCONSTRAINT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xDE98010)
#define RPG_CLIENT_CUSTOMPOSITIONCONSTRAINT_HJFFHBPCBNC_OFFSET UNITYSDK_OFFSET(0xDE98060)
#define RPG_CLIENT_CUSTOMPOSITIONCONSTRAINT_IFHKMIEENHN_OFFSET UNITYSDK_OFFSET(0xDE98F20)
#define RPG_CLIENT_CUSTOMPOSITIONCONSTRAINT_AKHBNOGNGNK_OFFSET UNITYSDK_OFFSET(0xDE98E40)

namespace RPG::Client {
namespace offsets {
struct CustomPositionConstraint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73423u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Active = 0x18u;
    static constexpr ::std::size_t kField_AngleConstraint = 0x1Cu;
    static constexpr ::std::size_t kField_BoneAxis = 0x20u;
    static constexpr ::std::size_t kField_BoneToward = 0x2Cu;
    static constexpr ::std::size_t kField_Weight = 0x38u;
    static constexpr ::std::size_t kField_SpringManager = 0x40u;
    static constexpr ::std::size_t kField_TransitionThreshold = 0x48u;
    static constexpr ::std::size_t kField_SbRatio = 0x4Cu;
    static constexpr ::std::size_t kField_AdjustBoneArray = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE98FF0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xDE98010u;
    static constexpr ::std::uintptr_t kRva_HJFFHBPCBNC = 0xDE98060u;
    static constexpr ::std::uintptr_t kRva_IFHKMIEENHN = 0xDE98F20u;
    static constexpr ::std::uintptr_t kRva_AKHBNOGNGNK = 0xDE98E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomPositionConstraint_TypeDefinitionIndex = 73423u;
#pragma pack(push, 1)
class CustomPositionConstraint : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean Active; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single AngleConstraint; // 0x1C
    ::UnityEngine::Vector3 BoneAxis; // 0x20
    ::UnityEngine::Vector3 BoneToward; // 0x2C
    ::System::Single Weight; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityChan::SpringManager* SpringManager; // 0x40
    ::System::Single TransitionThreshold; // 0x48
    ::System::Single SbRatio; // 0x4C
    ::Il2CppArray<::RPG::Client::PosConstraintBones*>* AdjustBoneArray; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE98FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMPOSITIONCONSTRAINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMPOSITIONCONSTRAINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xDE98010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMPOSITIONCONSTRAINT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMPOSITIONCONSTRAINT_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJFFHBPCBNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJFFHBPCBNC { static constexpr ::std::uintptr_t rva = 0xDE98060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJFFHBPCBNC"; using Fn = Fn_HJFFHBPCBNC; };
    ::System::Void HJFFHBPCBNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMPOSITIONCONSTRAINT_HJFFHBPCBNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMPOSITIONCONSTRAINT_HJFFHBPCBNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFHKMIEENHN = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IFHKMIEENHN { static constexpr ::std::uintptr_t rva = 0xDE98F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFHKMIEENHN"; using Fn = Fn_IFHKMIEENHN; };
    static ::System::Single IFHKMIEENHN(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMPOSITIONCONSTRAINT_IFHKMIEENHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMPOSITIONCONSTRAINT_IFHKMIEENHN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AKHBNOGNGNK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_AKHBNOGNGNK { static constexpr ::std::uintptr_t rva = 0xDE98E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKHBNOGNGNK"; using Fn = Fn_AKHBNOGNGNK; };
    ::System::Single AKHBNOGNGNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMPOSITIONCONSTRAINT_AKHBNOGNGNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMPOSITIONCONSTRAINT_AKHBNOGNGNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomPositionConstraint) == 0x58, "CustomPositionConstraint size mismatch");
static_assert(offsetof(CustomPositionConstraint, Active) == 0x18, "CustomPositionConstraint.Active offset mismatch");
static_assert(offsetof(CustomPositionConstraint, AngleConstraint) == 0x1C, "CustomPositionConstraint.AngleConstraint offset mismatch");
static_assert(offsetof(CustomPositionConstraint, BoneAxis) == 0x20, "CustomPositionConstraint.BoneAxis offset mismatch");
static_assert(offsetof(CustomPositionConstraint, BoneToward) == 0x2C, "CustomPositionConstraint.BoneToward offset mismatch");
static_assert(offsetof(CustomPositionConstraint, Weight) == 0x38, "CustomPositionConstraint.Weight offset mismatch");
static_assert(offsetof(CustomPositionConstraint, SpringManager) == 0x40, "CustomPositionConstraint.SpringManager offset mismatch");
static_assert(offsetof(CustomPositionConstraint, TransitionThreshold) == 0x48, "CustomPositionConstraint.TransitionThreshold offset mismatch");
static_assert(offsetof(CustomPositionConstraint, SbRatio) == 0x4C, "CustomPositionConstraint.SbRatio offset mismatch");
static_assert(offsetof(CustomPositionConstraint, AdjustBoneArray) == 0x50, "CustomPositionConstraint.AdjustBoneArray offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
