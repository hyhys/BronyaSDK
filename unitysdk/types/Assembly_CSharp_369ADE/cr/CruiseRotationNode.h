#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CRUISEROTATIONNODE_CTOR_OFFSET UNITYSDK_OFFSET(0xF5A2B80)
#define CRUISEROTATIONNODE_ANJJGCHFAEK_OFFSET UNITYSDK_OFFSET(0xF5A2C40)
#define CRUISEROTATIONNODE_GET_CURRENTROLLANGLE_OFFSET UNITYSDK_OFFSET(0xF5A2D00)
#define CRUISEROTATIONNODE_GET_CURRENTPITCHANGLE_OFFSET UNITYSDK_OFFSET(0xF5A2D10)
#define CRUISEROTATIONNODE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xF5A2CB0)
#define CRUISEROTATIONNODE_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0xF5A28E0)
#define CRUISEROTATIONNODE_AFDEEMPIOLO_OFFSET UNITYSDK_OFFSET(0xF5A27E0)
#define CRUISEROTATIONNODE_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xF5A23D0)
#define CRUISEROTATIONNODE_EGPFDCMGKEG_OFFSET UNITYSDK_OFFSET(0xF5A2D20)
#define CRUISEROTATIONNODE_KLHAABCHGDA_OFFSET UNITYSDK_OFFSET(0xF5A1710)
#define CRUISEROTATIONNODE_DMJILIILMDA_OFFSET UNITYSDK_OFFSET(0xF5A2E70)

namespace offsets {
struct CruiseRotationNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49207u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Enabled = 0x10u;
    static constexpr ::std::size_t kField_EnableRoll = 0x11u;
    static constexpr ::std::size_t kField_RollPeriod = 0x14u;
    static constexpr ::std::size_t kField_RollMinAngle = 0x18u;
    static constexpr ::std::size_t kField_RollMaxAngle = 0x1Cu;
    static constexpr ::std::size_t kField_EnablePitch = 0x20u;
    static constexpr ::std::size_t kField_PitchPeriod = 0x24u;
    static constexpr ::std::size_t kField_PitchMinAngle = 0x28u;
    static constexpr ::std::size_t kField_PitchMaxAngle = 0x2Cu;
    static constexpr ::std::size_t kField_EasingCurve = 0x30u;
    static constexpr ::std::size_t kField__currentRollAngle = 0x38u;
    static constexpr ::std::size_t kField__currentPitchAngle = 0x3Cu;
    static constexpr ::std::size_t kField__rollDirection = 0x40u;
    static constexpr ::std::size_t kField__pitchDirection = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5A2B80u;
    static constexpr ::std::uintptr_t kRva_ANJJGCHFAEK = 0xF5A2C40u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRollAngle = 0xF5A2D00u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPitchAngle = 0xF5A2D10u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xF5A2CB0u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0xF5A28E0u;
    static constexpr ::std::uintptr_t kRva_AFDEEMPIOLO = 0xF5A27E0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xF5A23D0u;
    static constexpr ::std::uintptr_t kRva_EGPFDCMGKEG = 0xF5A2D20u;
    static constexpr ::std::uintptr_t kRva_KLHAABCHGDA = 0xF5A1710u;
    static constexpr ::std::uintptr_t kRva_DMJILIILMDA = 0xF5A2E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CruiseRotationNode_TypeDefinitionIndex = 49207u;
#pragma pack(push, 1)
class CruiseRotationNode : public ::Il2CppObject {
public:
    ::System::Boolean m_Enabled; // 0x10
    ::System::Boolean EnableRoll; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Single RollPeriod; // 0x14
    ::System::Single RollMinAngle; // 0x18
    ::System::Single RollMaxAngle; // 0x1C
    ::System::Boolean EnablePitch; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single PitchPeriod; // 0x24
    ::System::Single PitchMinAngle; // 0x28
    ::System::Single PitchMaxAngle; // 0x2C
    ::UnityEngine::AnimationCurve* EasingCurve; // 0x30
    ::System::Single _currentRollAngle; // 0x38
    ::System::Single _currentPitchAngle; // 0x3C
    ::System::Int32 _rollDirection; // 0x40
    ::System::Int32 _pitchDirection; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5A2B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEROTATIONNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEROTATIONNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANJJGCHFAEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANJJGCHFAEK { static constexpr ::std::uintptr_t rva = 0xF5A2C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANJJGCHFAEK"; using Fn = Fn_ANJJGCHFAEK; };
    ::System::Void ANJJGCHFAEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEROTATIONNODE_ANJJGCHFAEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEROTATIONNODE_ANJJGCHFAEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentRollAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRollAngle { static constexpr ::std::uintptr_t rva = 0xF5A2D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentRollAngle"; using Fn = Fn_get_CurrentRollAngle; };
    ::System::Single get_CurrentRollAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEROTATIONNODE_GET_CURRENTROLLANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEROTATIONNODE_GET_CURRENTROLLANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPitchAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPitchAngle { static constexpr ::std::uintptr_t rva = 0xF5A2D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPitchAngle"; using Fn = Fn_get_CurrentPitchAngle; };
    ::System::Single get_CurrentPitchAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEROTATIONNODE_GET_CURRENTPITCHANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEROTATIONNODE_GET_CURRENTPITCHANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xF5A2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEROTATIONNODE_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEROTATIONNODE_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::CruiseRotationNode*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0xF5A28E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::CruiseRotationNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEROTATIONNODE_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CruiseRotationNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEROTATIONNODE_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFDEEMPIOLO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AFDEEMPIOLO { static constexpr ::std::uintptr_t rva = 0xF5A27E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFDEEMPIOLO"; using Fn = Fn_AFDEEMPIOLO; };
    ::System::Void AFDEEMPIOLO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEROTATIONNODE_AFDEEMPIOLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEROTATIONNODE_AFDEEMPIOLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xF5A23D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEROTATIONNODE_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEROTATIONNODE_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGPFDCMGKEG = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32*, const ::MethodInfo*);
    struct Hook_EGPFDCMGKEG { static constexpr ::std::uintptr_t rva = 0xF5A2D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGPFDCMGKEG"; using Fn = Fn_EGPFDCMGKEG; };
    ::System::Single EGPFDCMGKEG(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Int32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEROTATIONNODE_EGPFDCMGKEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEROTATIONNODE_EGPFDCMGKEG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_KLHAABCHGDA = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_KLHAABCHGDA { static constexpr ::std::uintptr_t rva = 0xF5A1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLHAABCHGDA"; using Fn = Fn_KLHAABCHGDA; };
    ::UnityEngine::Quaternion KLHAABCHGDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEROTATIONNODE_KLHAABCHGDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEROTATIONNODE_KLHAABCHGDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMJILIILMDA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_DMJILIILMDA { static constexpr ::std::uintptr_t rva = 0xF5A2E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMJILIILMDA"; using Fn = Fn_DMJILIILMDA; };
    ::UnityEngine::Vector3 DMJILIILMDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEROTATIONNODE_DMJILIILMDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEROTATIONNODE_DMJILIILMDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CruiseRotationNode) == 0x48, "CruiseRotationNode size mismatch");
static_assert(offsetof(CruiseRotationNode, m_Enabled) == 0x10, "CruiseRotationNode.m_Enabled offset mismatch");
static_assert(offsetof(CruiseRotationNode, EnableRoll) == 0x11, "CruiseRotationNode.EnableRoll offset mismatch");
static_assert(offsetof(CruiseRotationNode, RollPeriod) == 0x14, "CruiseRotationNode.RollPeriod offset mismatch");
static_assert(offsetof(CruiseRotationNode, RollMinAngle) == 0x18, "CruiseRotationNode.RollMinAngle offset mismatch");
static_assert(offsetof(CruiseRotationNode, RollMaxAngle) == 0x1C, "CruiseRotationNode.RollMaxAngle offset mismatch");
static_assert(offsetof(CruiseRotationNode, EnablePitch) == 0x20, "CruiseRotationNode.EnablePitch offset mismatch");
static_assert(offsetof(CruiseRotationNode, PitchPeriod) == 0x24, "CruiseRotationNode.PitchPeriod offset mismatch");
static_assert(offsetof(CruiseRotationNode, PitchMinAngle) == 0x28, "CruiseRotationNode.PitchMinAngle offset mismatch");
static_assert(offsetof(CruiseRotationNode, PitchMaxAngle) == 0x2C, "CruiseRotationNode.PitchMaxAngle offset mismatch");
static_assert(offsetof(CruiseRotationNode, EasingCurve) == 0x30, "CruiseRotationNode.EasingCurve offset mismatch");
static_assert(offsetof(CruiseRotationNode, _currentRollAngle) == 0x38, "CruiseRotationNode._currentRollAngle offset mismatch");
static_assert(offsetof(CruiseRotationNode, _currentPitchAngle) == 0x3C, "CruiseRotationNode._currentPitchAngle offset mismatch");
static_assert(offsetof(CruiseRotationNode, _rollDirection) == 0x40, "CruiseRotationNode._rollDirection offset mismatch");
static_assert(offsetof(CruiseRotationNode, _pitchDirection) == 0x44, "CruiseRotationNode._pitchDirection offset mismatch");
UNITYSDK_DIAG_POP
