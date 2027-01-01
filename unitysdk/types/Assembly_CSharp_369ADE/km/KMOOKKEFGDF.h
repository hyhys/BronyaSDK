#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gb/GBBIDCKOIOG.h"

#define KMOOKKEFGDF_CTOR_OFFSET UNITYSDK_OFFSET(0xC4C8750)
#define KMOOKKEFGDF_ONBIND_OFFSET UNITYSDK_OFFSET(0xC4C8140)
#define KMOOKKEFGDF_KGCAOLCOBJJ_OFFSET UNITYSDK_OFFSET(0xC4C8200)
#define KMOOKKEFGDF_JMGLPBEBPDM_OFFSET UNITYSDK_OFFSET(0xC4C8340)
#define KMOOKKEFGDF_EBIPEJHGIDM_OFFSET UNITYSDK_OFFSET(0xC4C8460)
#define KMOOKKEFGDF_PKECEGBJLEC_OFFSET UNITYSDK_OFFSET(0xC4C86E0)

namespace offsets {
struct KMOOKKEFGDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75099u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHENGDCFOHA = 0x138u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4C8750u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC4C8140u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_KGCAOLCOBJJ = 0xC4C8200u;
    static constexpr int kSlot_KGCAOLCOBJJ = 32;
    static constexpr ::std::uintptr_t kRva_JMGLPBEBPDM = 0xC4C8340u;
    static constexpr int kSlot_JMGLPBEBPDM = 44;
    static constexpr ::std::uintptr_t kRva_EBIPEJHGIDM = 0xC4C8460u;
    static constexpr int kSlot_EBIPEJHGIDM = 46;
    static constexpr ::std::uintptr_t kRva_PKECEGBJLEC = 0xC4C86E0u;
    static constexpr int kSlot_PKECEGBJLEC = 45;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMOOKKEFGDF_TypeDefinitionIndex = 75099u;
#pragma pack(push, 1)
class KMOOKKEFGDF : public ::GBBIDCKOIOG {
public:
    ::UnityEngine::ParticleSystem* DHENGDCFOHA; // 0x138
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4C8750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOOKKEFGDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOOKKEFGDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC4C8140u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOOKKEFGDF_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOOKKEFGDF_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KGCAOLCOBJJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KGCAOLCOBJJ { static constexpr ::std::uintptr_t rva = 0xC4C8200u; static constexpr int slot = 32; static constexpr ::std::string_view name = "KGCAOLCOBJJ"; using Fn = Fn_KGCAOLCOBJJ; };
    ::System::Void KGCAOLCOBJJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOOKKEFGDF_KGCAOLCOBJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOOKKEFGDF_KGCAOLCOBJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KGCAOLCOBJJ(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_JMGLPBEBPDM = ::BEBKIEOBLPK* (*)(void*, ::RPG::GameCore::SkillSPProgressType, ::UnityEngine::Transform*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JMGLPBEBPDM { static constexpr ::std::uintptr_t rva = 0xC4C8340u; static constexpr int slot = 44; static constexpr ::std::string_view name = "JMGLPBEBPDM"; using Fn = Fn_JMGLPBEBPDM; };
    ::BEBKIEOBLPK* JMGLPBEBPDM(::RPG::GameCore::SkillSPProgressType a1, ::UnityEngine::Transform* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOOKKEFGDF_JMGLPBEBPDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEBKIEOBLPK* (*)(void*, ::RPG::GameCore::SkillSPProgressType, ::UnityEngine::Transform*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOOKKEFGDF_JMGLPBEBPDM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::BEBKIEOBLPK* CallVirtual_JMGLPBEBPDM(::RPG::GameCore::SkillSPProgressType a1, ::UnityEngine::Transform* a2, ::RPG::GameCore::GameEntity* a3) {
        return ::unitysdk::invoke_virtual<::BEBKIEOBLPK*>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2, a3);
    }
    using Fn_EBIPEJHGIDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBIPEJHGIDM { static constexpr ::std::uintptr_t rva = 0xC4C8460u; static constexpr int slot = 46; static constexpr ::std::string_view name = "EBIPEJHGIDM"; using Fn = Fn_EBIPEJHGIDM; };
    ::System::Void EBIPEJHGIDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOOKKEFGDF_EBIPEJHGIDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOOKKEFGDF_EBIPEJHGIDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EBIPEJHGIDM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_PKECEGBJLEC = ::System::String* (*)(void*, ::RPG::GameCore::DamageTypeRow*, const ::MethodInfo*);
    struct Hook_PKECEGBJLEC { static constexpr ::std::uintptr_t rva = 0xC4C86E0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "PKECEGBJLEC"; using Fn = Fn_PKECEGBJLEC; };
    ::System::String* PKECEGBJLEC(::RPG::GameCore::DamageTypeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOOKKEFGDF_PKECEGBJLEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::DamageTypeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOOKKEFGDF_PKECEGBJLEC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_PKECEGBJLEC(::RPG::GameCore::DamageTypeRow* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMOOKKEFGDF) == 0x140, "KMOOKKEFGDF size mismatch");
static_assert(offsetof(KMOOKKEFGDF, DHENGDCFOHA) == 0x138, "KMOOKKEFGDF.DHENGDCFOHA offset mismatch");
UNITYSDK_DIAG_POP
