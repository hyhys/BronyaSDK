#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseMonoView.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A89D0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_INITIALIZEVIEW_OFFSET UNITYSDK_OFFSET(0xE8A8000)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_RELEASEVIEW_OFFSET UNITYSDK_OFFSET(0xE8A81B0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_SETPOSITION_OFFSET UNITYSDK_OFFSET(0xE8A8240)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_SAFESETACTIVE_OFFSET UNITYSDK_OFFSET(0xE8A82D0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_GETCENTERPOSITION_OFFSET UNITYSDK_OFFSET(0xE8A8320)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_SETLOCALROTATION_OFFSET UNITYSDK_OFFSET(0xE8A83C0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_SAMPLEPOSITION_OFFSET UNITYSDK_OFFSET(0xE8A8440)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_SAMPLEHEIGHT_OFFSET UNITYSDK_OFFSET(0xE8A8920)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MovieGameRail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80191u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BezierCurve = 0x18u;
    static constexpr ::std::size_t kField_m_BezierCurveBranch = 0x20u;
    static constexpr ::std::size_t kField_KNIFFECNDJD = 0x28u;
    static constexpr ::std::size_t kField_GEDEMBNMMAH = 0x2Cu;
    static constexpr ::std::size_t kField_PJLDJKHAMOA = 0x30u;
    static constexpr ::std::size_t kField_JGJBBGGCEDI = 0x34u;
    static constexpr ::std::size_t kField_JJMKFDKAOHC = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A89D0u;
    static constexpr ::std::uintptr_t kRva_InitializeView = 0xE8A8000u;
    static constexpr int kSlot_InitializeView = 15;
    static constexpr ::std::uintptr_t kRva_ReleaseView = 0xE8A81B0u;
    static constexpr int kSlot_ReleaseView = 16;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0xE8A8240u;
    static constexpr int kSlot_SetPosition = 11;
    static constexpr ::std::uintptr_t kRva_SafeSetActive = 0xE8A82D0u;
    static constexpr int kSlot_SafeSetActive = 17;
    static constexpr ::std::uintptr_t kRva_GetCenterPosition = 0xE8A8320u;
    static constexpr int kSlot_GetCenterPosition = 13;
    static constexpr ::std::uintptr_t kRva_SetLocalRotation = 0xE8A83C0u;
    static constexpr int kSlot_SetLocalRotation = 12;
    static constexpr ::std::uintptr_t kRva_SamplePosition = 0xE8A8440u;
    static constexpr int kSlot_SamplePosition = 18;
    static constexpr ::std::uintptr_t kRva_SampleHeight = 0xE8A8920u;
    static constexpr int kSlot_SampleHeight = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovieGameRail_TypeDefinitionIndex = 80191u;
#pragma pack(push, 1)
class MovieGameRail : public ::RPG::Client::LittleGame::BaseMonoView {
public:
    ::RPG::Client::BezierCurve* m_BezierCurve; // 0x18
    ::RPG::Client::BezierCurve* m_BezierCurveBranch; // 0x20
    ::System::Single KNIFFECNDJD; // 0x28
    ::System::Single GEDEMBNMMAH; // 0x2C
    ::System::Single PJLDJKHAMOA; // 0x30
    ::System::Single JGJBBGGCEDI; // 0x34
    ::System::Single JJMKFDKAOHC; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A89D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeView = ::System::Void (*)(void*, ::PLAGENLANML*, ::EMJIDLCDFMI*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_InitializeView { static constexpr ::std::uintptr_t rva = 0xE8A8000u; static constexpr int slot = 15; static constexpr ::std::string_view name = "InitializeView"; using Fn = Fn_InitializeView; };
    ::System::Void InitializeView(::PLAGENLANML* a1, ::EMJIDLCDFMI* a2, ::KHPOKIKCOFO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_INITIALIZEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAGENLANML*, ::EMJIDLCDFMI*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_INITIALIZEVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitializeView(::PLAGENLANML* a1, ::EMJIDLCDFMI* a2, ::KHPOKIKCOFO* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3);
    }
    using Fn_ReleaseView = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReleaseView { static constexpr ::std::uintptr_t rva = 0xE8A81B0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ReleaseView"; using Fn = Fn_ReleaseView; };
    ::System::Void ReleaseView(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_RELEASEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_RELEASEVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ReleaseView(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_SetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0xE8A8240u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    ::System::Void SetPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_SETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetPosition(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_SafeSetActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetActive { static constexpr ::std::uintptr_t rva = 0xE8A82D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "SafeSetActive"; using Fn = Fn_SafeSetActive; };
    ::System::Void SafeSetActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_SAFESETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_SAFESETACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SafeSetActive(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_GetCenterPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCenterPosition { static constexpr ::std::uintptr_t rva = 0xE8A8320u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetCenterPosition"; using Fn = Fn_GetCenterPosition; };
    ::UnityEngine::Vector3 GetCenterPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_GETCENTERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_GETCENTERPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetCenterPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_SetLocalRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetLocalRotation { static constexpr ::std::uintptr_t rva = 0xE8A83C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "SetLocalRotation"; using Fn = Fn_SetLocalRotation; };
    ::System::Void SetLocalRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_SETLOCALROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_SETLOCALROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLocalRotation(::UnityEngine::Quaternion a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_SamplePosition = ::RPG::MVector3 (*)(void*, ::System::Single, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_SamplePosition { static constexpr ::std::uintptr_t rva = 0xE8A8440u; static constexpr int slot = 18; static constexpr ::std::string_view name = "SamplePosition"; using Fn = Fn_SamplePosition; };
    ::RPG::MVector3 SamplePosition(::System::Single a1, ::KHPOKIKCOFO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_SAMPLEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::System::Single, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_SAMPLEPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_SamplePosition(::System::Single a1, ::KHPOKIKCOFO* a2) {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_SampleHeight = ::System::Single (*)(void*, ::System::Single, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_SampleHeight { static constexpr ::std::uintptr_t rva = 0xE8A8920u; static constexpr int slot = 19; static constexpr ::std::string_view name = "SampleHeight"; using Fn = Fn_SampleHeight; };
    ::System::Single SampleHeight(::System::Single a1, ::KHPOKIKCOFO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_SAMPLEHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMERAIL_SAMPLEHEIGHT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Single CallVirtual_SampleHeight(::System::Single a1, ::KHPOKIKCOFO* a2) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovieGameRail) == 0x40, "MovieGameRail size mismatch");
static_assert(offsetof(MovieGameRail, m_BezierCurve) == 0x18, "MovieGameRail.m_BezierCurve offset mismatch");
static_assert(offsetof(MovieGameRail, m_BezierCurveBranch) == 0x20, "MovieGameRail.m_BezierCurveBranch offset mismatch");
static_assert(offsetof(MovieGameRail, KNIFFECNDJD) == 0x28, "MovieGameRail.KNIFFECNDJD offset mismatch");
static_assert(offsetof(MovieGameRail, GEDEMBNMMAH) == 0x2C, "MovieGameRail.GEDEMBNMMAH offset mismatch");
static_assert(offsetof(MovieGameRail, PJLDJKHAMOA) == 0x30, "MovieGameRail.PJLDJKHAMOA offset mismatch");
static_assert(offsetof(MovieGameRail, JGJBBGGCEDI) == 0x34, "MovieGameRail.JGJBBGGCEDI offset mismatch");
static_assert(offsetof(MovieGameRail, JJMKFDKAOHC) == 0x38, "MovieGameRail.JJMKFDKAOHC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
