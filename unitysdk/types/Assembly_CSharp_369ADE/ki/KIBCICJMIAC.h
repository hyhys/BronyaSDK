#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"

#define KIBCICJMIAC_CTOR_OFFSET UNITYSDK_OFFSET(0xC39FD00)
#define KIBCICJMIAC_CCTOR_OFFSET UNITYSDK_OFFSET(0xC3A2090)
#define KIBCICJMIAC_GET_ANIM_ZONE_COUNT_OFFSET UNITYSDK_OFFSET(0xC39FCD0)
#define KIBCICJMIAC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3A0470)
#define KIBCICJMIAC_JFEMLDKBLBJ_OFFSET UNITYSDK_OFFSET(0xC3A0510)
#define KIBCICJMIAC_MPNJBFIAGHN_OFFSET UNITYSDK_OFFSET(0xC3A05F0)
#define KIBCICJMIAC_MPNJBFIAGHN_OFFSET_2 UNITYSDK_OFFSET(0xC3A0EE0)
#define KIBCICJMIAC_ACFJJGEHCNK_OFFSET UNITYSDK_OFFSET(0xC3A1740)
#define KIBCICJMIAC_LEEFMLEPGLB_OFFSET UNITYSDK_OFFSET(0xC39FEA0)
#define KIBCICJMIAC_PMLFICBIINN_OFFSET UNITYSDK_OFFSET(0xC3A1950)
#define KIBCICJMIAC_INCCIJPEAKB_OFFSET UNITYSDK_OFFSET(0xC3A2010)
#define KIBCICJMIAC_DBHHKOICCAJ_OFFSET UNITYSDK_OFFSET(0xC3A1900)

namespace offsets {
struct KIBCICJMIAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58250u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DODOMIEMOOH = 0x10u;
    static constexpr ::std::size_t kField_NBADGOKJLCJ = 0x18u;
    static constexpr ::std::size_t kField_CIJMDLJEMGE = 0x20u;
    static constexpr ::std::size_t kField_MJNLPCFEOMB = 0x28u;
    static constexpr ::std::size_t kField_JNODFHKKIDF = 0x30u;
    static constexpr ::std::uint32_t kStatic_m_ANIM_ZONE_COUNT_k_u_BackingField = 0xA1D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC39FD00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC3A2090u;
    static constexpr ::std::uintptr_t kRva_get_ANIM_ZONE_COUNT = 0xC39FCD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3A0470u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JFEMLDKBLBJ = 0xC3A0510u;
    static constexpr ::std::uintptr_t kRva_MPNJBFIAGHN = 0xC3A05F0u;
    static constexpr ::std::uintptr_t kRva_MPNJBFIAGHN_2 = 0xC3A0EE0u;
    static constexpr ::std::uintptr_t kRva_ACFJJGEHCNK = 0xC3A1740u;
    static constexpr ::std::uintptr_t kRva_LEEFMLEPGLB = 0xC39FEA0u;
    static constexpr ::std::uintptr_t kRva_PMLFICBIINN = 0xC3A1950u;
    static constexpr ::std::uintptr_t kRva_INCCIJPEAKB = 0xC3A2010u;
    static constexpr ::std::uintptr_t kRva_DBHHKOICCAJ = 0xC3A1900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIBCICJMIAC_TypeDefinitionIndex = 58250u;
#pragma pack(push, 1)
class KIBCICJMIAC : public ::Il2CppObject {
public:
    using FNBHALMFIEI = ::KIBCICJMIAC__FNBHALMFIEI;
    ::Il2CppArray<::KIBCICJMIAC__FNBHALMFIEI*>* DODOMIEMOOH; // 0x10
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::GameCore::AnimatorStateZoneDescConfig*>*>* NBADGOKJLCJ; // 0x18
    ::Il2CppList<::RPG::GameCore::AnimatorStateZoneDescConfig*>* CIJMDLJEMGE; // 0x20
    ::Il2CppArray<::System::String*>* MJNLPCFEOMB; // 0x28
    ::System::Int32 JNODFHKKIDF; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_ANIM_ZONE_COUNT_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KIBCICJMIAC_TypeDefinitionIndex, 0xA1D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AnimatorZoneConfig*, ::RPG::GameCore::AnimatorZoneConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC39FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AnimatorZoneConfig* a1, ::RPG::GameCore::AnimatorZoneConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIBCICJMIAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnimatorZoneConfig*, ::RPG::GameCore::AnimatorZoneConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIBCICJMIAC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC3A2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIBCICJMIAC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIBCICJMIAC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ANIM_ZONE_COUNT = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_ANIM_ZONE_COUNT { static constexpr ::std::uintptr_t rva = 0xC39FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ANIM_ZONE_COUNT"; using Fn = Fn_get_ANIM_ZONE_COUNT; };
    static ::System::Int32 get_ANIM_ZONE_COUNT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIBCICJMIAC_GET_ANIM_ZONE_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIBCICJMIAC_GET_ANIM_ZONE_COUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3A0470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIBCICJMIAC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIBCICJMIAC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JFEMLDKBLBJ = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_JFEMLDKBLBJ { static constexpr ::std::uintptr_t rva = 0xC3A0510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFEMLDKBLBJ"; using Fn = Fn_JFEMLDKBLBJ; };
    ::System::Boolean JFEMLDKBLBJ(::System::String* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIBCICJMIAC_JFEMLDKBLBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIBCICJMIAC_JFEMLDKBLBJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MPNJBFIAGHN = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_MPNJBFIAGHN { static constexpr ::std::uintptr_t rva = 0xC3A05F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPNJBFIAGHN"; using Fn = Fn_MPNJBFIAGHN; };
    ::System::Void MPNJBFIAGHN(::UnityEngine::Animator* a1, ::Il2CppArray<::System::Boolean>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIBCICJMIAC_MPNJBFIAGHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIBCICJMIAC_MPNJBFIAGHN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MPNJBFIAGHN_2 = ::System::Void (*)(void*, ::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorStateInfo, ::System::Boolean, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_MPNJBFIAGHN_2 { static constexpr ::std::uintptr_t rva = 0xC3A0EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPNJBFIAGHN"; using Fn = Fn_MPNJBFIAGHN_2; };
    ::System::Void MPNJBFIAGHN_2(::UnityEngine::AnimatorStateInfo a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Boolean a3, ::Il2CppArray<::System::Boolean>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIBCICJMIAC_MPNJBFIAGHN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorStateInfo, ::System::Boolean, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIBCICJMIAC_MPNJBFIAGHN_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ACFJJGEHCNK = ::System::Void (*)(void*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_ACFJJGEHCNK { static constexpr ::std::uintptr_t rva = 0xC3A1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACFJJGEHCNK"; using Fn = Fn_ACFJJGEHCNK; };
    ::System::Void ACFJJGEHCNK(::Il2CppArray<::System::Boolean>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIBCICJMIAC_ACFJJGEHCNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIBCICJMIAC_ACFJJGEHCNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEEFMLEPGLB = ::System::Void (*)(void*, ::RPG::GameCore::AnimatorZoneConfig*, ::RPG::GameCore::AnimatorZoneConfig*, const ::MethodInfo*);
    struct Hook_LEEFMLEPGLB { static constexpr ::std::uintptr_t rva = 0xC39FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEEFMLEPGLB"; using Fn = Fn_LEEFMLEPGLB; };
    ::System::Void LEEFMLEPGLB(::RPG::GameCore::AnimatorZoneConfig* a1, ::RPG::GameCore::AnimatorZoneConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIBCICJMIAC_LEEFMLEPGLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnimatorZoneConfig*, ::RPG::GameCore::AnimatorZoneConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIBCICJMIAC_LEEFMLEPGLB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PMLFICBIINN = ::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::GameCore::AnimatorStateZoneDescConfig*>*>* (*)(void*, ::RPG::GameCore::AnimatorZoneConfig*, const ::MethodInfo*);
    struct Hook_PMLFICBIINN { static constexpr ::std::uintptr_t rva = 0xC3A1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMLFICBIINN"; using Fn = Fn_PMLFICBIINN; };
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::GameCore::AnimatorStateZoneDescConfig*>*>* PMLFICBIINN(::RPG::GameCore::AnimatorZoneConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIBCICJMIAC_PMLFICBIINN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::GameCore::AnimatorStateZoneDescConfig*>*>* (*)(void*, ::RPG::GameCore::AnimatorZoneConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIBCICJMIAC_PMLFICBIINN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INCCIJPEAKB = ::System::Boolean (*)(void*, ::System::Single, ::RPG::GameCore::AnimationZone*, const ::MethodInfo*);
    struct Hook_INCCIJPEAKB { static constexpr ::std::uintptr_t rva = 0xC3A2010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INCCIJPEAKB"; using Fn = Fn_INCCIJPEAKB; };
    ::System::Boolean INCCIJPEAKB(::System::Single a1, ::RPG::GameCore::AnimationZone* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIBCICJMIAC_INCCIJPEAKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::RPG::GameCore::AnimationZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIBCICJMIAC_INCCIJPEAKB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DBHHKOICCAJ = ::System::Boolean (*)(::RPG::GameCore::AnimZoneType, const ::MethodInfo*);
    struct Hook_DBHHKOICCAJ { static constexpr ::std::uintptr_t rva = 0xC3A1900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBHHKOICCAJ"; using Fn = Fn_DBHHKOICCAJ; };
    static ::System::Boolean DBHHKOICCAJ(::RPG::GameCore::AnimZoneType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIBCICJMIAC_DBHHKOICCAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AnimZoneType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIBCICJMIAC_DBHHKOICCAJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIBCICJMIAC) == 0x38, "KIBCICJMIAC size mismatch");
static_assert(offsetof(KIBCICJMIAC, DODOMIEMOOH) == 0x10, "KIBCICJMIAC.DODOMIEMOOH offset mismatch");
static_assert(offsetof(KIBCICJMIAC, NBADGOKJLCJ) == 0x18, "KIBCICJMIAC.NBADGOKJLCJ offset mismatch");
static_assert(offsetof(KIBCICJMIAC, CIJMDLJEMGE) == 0x20, "KIBCICJMIAC.CIJMDLJEMGE offset mismatch");
static_assert(offsetof(KIBCICJMIAC, MJNLPCFEOMB) == 0x28, "KIBCICJMIAC.MJNLPCFEOMB offset mismatch");
static_assert(offsetof(KIBCICJMIAC, JNODFHKKIDF) == 0x30, "KIBCICJMIAC.JNODFHKKIDF offset mismatch");
UNITYSDK_DIAG_POP
