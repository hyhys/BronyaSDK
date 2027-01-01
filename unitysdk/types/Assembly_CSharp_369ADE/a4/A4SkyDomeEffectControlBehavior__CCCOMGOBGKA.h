#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_CTOR_OFFSET UNITYSDK_OFFSET(0xD507320)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_LGCOPKCLJPN_OFFSET UNITYSDK_OFFSET(0xD508660)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_AJNNOKGNILF_OFFSET UNITYSDK_OFFSET(0xD5084B0)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_KPEMMOHJECH_OFFSET UNITYSDK_OFFSET(0xD508B90)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_MIECMHBAAKD_OFFSET UNITYSDK_OFFSET(0xD50A140)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_PIKLHHKINHP_OFFSET UNITYSDK_OFFSET(0xD508A10)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_BCAMNAGBDDC_OFFSET UNITYSDK_OFFSET(0xD509190)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_MPJJAJLMGFI_OFFSET UNITYSDK_OFFSET(0xD50A300)

namespace RPG::Client {
namespace offsets {
struct A4SkyDomeEffectControlBehavior__CCCOMGOBGKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74068u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJLNMFJICOE = 0x10u;
    static constexpr ::std::size_t kField_MNIGIOIJOPF = 0x18u;
    static constexpr ::std::size_t kField_MBOHCBIOHKG = 0x20u;
    static constexpr ::std::size_t kField_PNECEONKEKL = 0x28u;
    static constexpr ::std::size_t kField_NCOPKAMDNDB = 0x30u;
    static constexpr ::std::size_t kField_DPLHIKOPAMD = 0x38u;
    static constexpr ::std::size_t kField_CPBDKOBJNCG = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD507320u;
    static constexpr ::std::uintptr_t kRva_LGCOPKCLJPN = 0xD508660u;
    static constexpr ::std::uintptr_t kRva_AJNNOKGNILF = 0xD5084B0u;
    static constexpr ::std::uintptr_t kRva_KPEMMOHJECH = 0xD508B90u;
    static constexpr ::std::uintptr_t kRva_MIECMHBAAKD = 0xD50A140u;
    static constexpr ::std::uintptr_t kRva_PIKLHHKINHP = 0xD508A10u;
    static constexpr ::std::uintptr_t kRva_BCAMNAGBDDC = 0xD509190u;
    static constexpr ::std::uintptr_t kRva_MPJJAJLMGFI = 0xD50A300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t A4SkyDomeEffectControlBehavior__CCCOMGOBGKA_TypeDefinitionIndex = 74068u;
#pragma pack(push, 1)
class A4SkyDomeEffectControlBehavior__CCCOMGOBGKA : public ::Il2CppObject {
public:
    ::UnityEngine::Material* PJLNMFJICOE; // 0x10
    ::Il2CppArray<::UnityEngine::Material*>* MNIGIOIJOPF; // 0x18
    ::Il2CppArray<::UnityEngine::Material*>* MBOHCBIOHKG; // 0x20
    ::UnityEngine::Material* PNECEONKEKL; // 0x28
    ::UnityEngine::MeshRenderer* NCOPKAMDNDB; // 0x30
    ::System::Int32 DPLHIKOPAMD; // 0x38
    ::System::Int32 CPBDKOBJNCG; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::MeshRenderer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD507320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::MeshRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGCOPKCLJPN = ::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Int32, ::System::Boolean, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_LGCOPKCLJPN { static constexpr ::std::uintptr_t rva = 0xD508660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGCOPKCLJPN"; using Fn = Fn_LGCOPKCLJPN; };
    ::System::Void LGCOPKCLJPN(::UnityEngine::Material* a1, ::System::Int32 a2, ::System::Boolean a3, ::UnityEngine::Texture2D* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_LGCOPKCLJPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Int32, ::System::Boolean, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_LGCOPKCLJPN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AJNNOKGNILF = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_AJNNOKGNILF { static constexpr ::std::uintptr_t rva = 0xD5084B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJNNOKGNILF"; using Fn = Fn_AJNNOKGNILF; };
    ::System::Void AJNNOKGNILF(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_AJNNOKGNILF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_AJNNOKGNILF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KPEMMOHJECH = ::System::Void (*)(void*, ::UnityEngine::Material*, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::System::Int32, ::System::Boolean, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_KPEMMOHJECH { static constexpr ::std::uintptr_t rva = 0xD508B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPEMMOHJECH"; using Fn = Fn_KPEMMOHJECH; };
    ::System::Void KPEMMOHJECH(::UnityEngine::Material* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector2 a3, ::System::Int32 a4, ::System::Boolean a5, ::UnityEngine::Texture2D* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_KPEMMOHJECH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::System::Int32, ::System::Boolean, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_KPEMMOHJECH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_MIECMHBAAKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIECMHBAAKD { static constexpr ::std::uintptr_t rva = 0xD50A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIECMHBAAKD"; using Fn = Fn_MIECMHBAAKD; };
    ::System::Void MIECMHBAAKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_MIECMHBAAKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_MIECMHBAAKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PIKLHHKINHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PIKLHHKINHP { static constexpr ::std::uintptr_t rva = 0xD508A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIKLHHKINHP"; using Fn = Fn_PIKLHHKINHP; };
    ::System::Void PIKLHHKINHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_PIKLHHKINHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_PIKLHHKINHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCAMNAGBDDC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BCAMNAGBDDC { static constexpr ::std::uintptr_t rva = 0xD509190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCAMNAGBDDC"; using Fn = Fn_BCAMNAGBDDC; };
    ::System::Void BCAMNAGBDDC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_BCAMNAGBDDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_BCAMNAGBDDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPJJAJLMGFI = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_MPJJAJLMGFI { static constexpr ::std::uintptr_t rva = 0xD50A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPJJAJLMGFI"; using Fn = Fn_MPJJAJLMGFI; };
    ::UnityEngine::Material* MPJJAJLMGFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_MPJJAJLMGFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CCCOMGOBGKA_MPJJAJLMGFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(A4SkyDomeEffectControlBehavior__CCCOMGOBGKA) == 0x40, "A4SkyDomeEffectControlBehavior__CCCOMGOBGKA size mismatch");
static_assert(offsetof(A4SkyDomeEffectControlBehavior__CCCOMGOBGKA, PJLNMFJICOE) == 0x10, "A4SkyDomeEffectControlBehavior__CCCOMGOBGKA.PJLNMFJICOE offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlBehavior__CCCOMGOBGKA, MNIGIOIJOPF) == 0x18, "A4SkyDomeEffectControlBehavior__CCCOMGOBGKA.MNIGIOIJOPF offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlBehavior__CCCOMGOBGKA, MBOHCBIOHKG) == 0x20, "A4SkyDomeEffectControlBehavior__CCCOMGOBGKA.MBOHCBIOHKG offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlBehavior__CCCOMGOBGKA, PNECEONKEKL) == 0x28, "A4SkyDomeEffectControlBehavior__CCCOMGOBGKA.PNECEONKEKL offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlBehavior__CCCOMGOBGKA, NCOPKAMDNDB) == 0x30, "A4SkyDomeEffectControlBehavior__CCCOMGOBGKA.NCOPKAMDNDB offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlBehavior__CCCOMGOBGKA, DPLHIKOPAMD) == 0x38, "A4SkyDomeEffectControlBehavior__CCCOMGOBGKA.DPLHIKOPAMD offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlBehavior__CCCOMGOBGKA, CPBDKOBJNCG) == 0x3C, "A4SkyDomeEffectControlBehavior__CCCOMGOBGKA.CPBDKOBJNCG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
