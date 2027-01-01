#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomEventBehaviour.h"

#define RPGTOOLS_TIMELINE_CHARACTERSETSKIRTIKBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD79B50)
#define RPGTOOLS_TIMELINE_CHARACTERSETSKIRTIKBEHAVIOUR_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xFD797F0)
#define RPGTOOLS_TIMELINE_CHARACTERSETSKIRTIKBEHAVIOUR_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xFD79A40)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterSetSkirtIKBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49863u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x20u;
    static constexpr ::std::size_t kField_EnableHair = 0x28u;
    static constexpr ::std::size_t kField_EnableSkirt = 0x29u;
    static constexpr ::std::size_t kField_HairErrTolerRate = 0x2Cu;
    static constexpr ::std::size_t kField_DisableHairRestrict = 0x30u;
    static constexpr ::std::size_t kField_HairMaxRestrict = 0x34u;
    static constexpr ::std::size_t kField_HairOffset_X = 0x38u;
    static constexpr ::std::size_t kField_HairOffset_Y = 0x3Cu;
    static constexpr ::std::size_t kField_Hair_Duration = 0x40u;
    static constexpr ::std::size_t kField_Hair_CurveName = 0x48u;
    static constexpr ::std::size_t kField_m_BaseDuration = 0x50u;
    static constexpr ::std::size_t kField_m_UseCurveBlend = 0x54u;
    static constexpr ::std::size_t kField_m_SkirtIK = 0x58u;
    static constexpr ::std::size_t kField_m_BlendCurve = 0x60u;
    static constexpr ::std::size_t kField_m_BaseCurve = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD79B50u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xFD797F0u;
    static constexpr int kSlot_CLJEBKODGHK = 22;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xFD79A40u;
    static constexpr int kSlot_AHEEAFKFALM = 23;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterSetSkirtIKBehaviour_TypeDefinitionIndex = 49863u;
#pragma pack(push, 1)
class CharacterSetSkirtIKBehaviour : public ::RPGTools::Timeline::CustomEventBehaviour {
public:
    ::System::String* CharacterUniqueName; // 0x20
    ::System::Boolean EnableHair; // 0x28
    ::System::Boolean EnableSkirt; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Single HairErrTolerRate; // 0x2C
    ::System::Boolean DisableHairRestrict; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single HairMaxRestrict; // 0x34
    ::System::Single HairOffset_X; // 0x38
    ::System::Single HairOffset_Y; // 0x3C
    ::System::Single Hair_Duration; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::String* Hair_CurveName; // 0x48
    ::System::Single m_BaseDuration; // 0x50
    ::System::Boolean m_UseCurveBlend; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::SkirtIK* m_SkirtIK; // 0x58
    ::UnityEngine::AnimationCurve* m_BlendCurve; // 0x60
    ::UnityEngine::AnimationCurve* m_BaseCurve; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD79B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSETSKIRTIKBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSETSKIRTIKBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xFD797F0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSETSKIRTIKBEHAVIOUR_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSETSKIRTIKBEHAVIOUR_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xFD79A40u; static constexpr int slot = 23; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSETSKIRTIKBEHAVIOUR_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSETSKIRTIKBEHAVIOUR_AHEEAFKFALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterSetSkirtIKBehaviour) == 0x70, "CharacterSetSkirtIKBehaviour size mismatch");
static_assert(offsetof(CharacterSetSkirtIKBehaviour, CharacterUniqueName) == 0x20, "CharacterSetSkirtIKBehaviour.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKBehaviour, EnableHair) == 0x28, "CharacterSetSkirtIKBehaviour.EnableHair offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKBehaviour, EnableSkirt) == 0x29, "CharacterSetSkirtIKBehaviour.EnableSkirt offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKBehaviour, HairErrTolerRate) == 0x2C, "CharacterSetSkirtIKBehaviour.HairErrTolerRate offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKBehaviour, DisableHairRestrict) == 0x30, "CharacterSetSkirtIKBehaviour.DisableHairRestrict offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKBehaviour, HairMaxRestrict) == 0x34, "CharacterSetSkirtIKBehaviour.HairMaxRestrict offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKBehaviour, HairOffset_X) == 0x38, "CharacterSetSkirtIKBehaviour.HairOffset_X offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKBehaviour, HairOffset_Y) == 0x3C, "CharacterSetSkirtIKBehaviour.HairOffset_Y offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKBehaviour, Hair_Duration) == 0x40, "CharacterSetSkirtIKBehaviour.Hair_Duration offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKBehaviour, Hair_CurveName) == 0x48, "CharacterSetSkirtIKBehaviour.Hair_CurveName offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKBehaviour, m_BaseDuration) == 0x50, "CharacterSetSkirtIKBehaviour.m_BaseDuration offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKBehaviour, m_UseCurveBlend) == 0x54, "CharacterSetSkirtIKBehaviour.m_UseCurveBlend offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKBehaviour, m_SkirtIK) == 0x58, "CharacterSetSkirtIKBehaviour.m_SkirtIK offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKBehaviour, m_BlendCurve) == 0x60, "CharacterSetSkirtIKBehaviour.m_BlendCurve offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKBehaviour, m_BaseCurve) == 0x68, "CharacterSetSkirtIKBehaviour.m_BaseCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
