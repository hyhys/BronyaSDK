#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CIGNGMNGCKI_CTOR_OFFSET UNITYSDK_OFFSET(0xE2D2BE0)
#define CIGNGMNGCKI_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0xE2D2CF0)
#define CIGNGMNGCKI_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0xE2D2EE0)
#define CIGNGMNGCKI_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xE2D2BF0)
#define CIGNGMNGCKI_BAIDMFGNDPH_OFFSET UNITYSDK_OFFSET(0xE2D3070)
#define CIGNGMNGCKI_FNEGFGMCOJO_OFFSET UNITYSDK_OFFSET(0xE2D3220)
#define CIGNGMNGCKI_BMLEMLOIPPB_OFFSET UNITYSDK_OFFSET(0xE2D4230)
#define CIGNGMNGCKI_OLKPOLHAIFM_OFFSET UNITYSDK_OFFSET(0xE2D4B90)
#define CIGNGMNGCKI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xE2D4C80)

namespace offsets {
struct CIGNGMNGCKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49173u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJOHADCJLGN = 0x10u;
    static constexpr ::std::size_t kField_NGDKDCIDMBC = 0x18u;
    static constexpr ::std::size_t kField_BFJFENJJAFP = 0x20u;
    static constexpr ::std::size_t kField_BJNKIKNBFOJ = 0x28u;
    static constexpr ::std::uint32_t kStatic_LHEGFPCLBML = 0x13940u;
    static constexpr ::std::uint32_t kStatic_BNMOAACGJHG = 0x13948u;
    static constexpr ::std::uint32_t kStatic_OBHCNLJCFGG = 0x6150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2D2BE0u;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0xE2D2CF0u;
    static constexpr ::std::uintptr_t kRva_GNCJAGHKEPO = 0xE2D2EE0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xE2D2BF0u;
    static constexpr ::std::uintptr_t kRva_BAIDMFGNDPH = 0xE2D3070u;
    static constexpr ::std::uintptr_t kRva_FNEGFGMCOJO = 0xE2D3220u;
    static constexpr ::std::uintptr_t kRva_BMLEMLOIPPB = 0xE2D4230u;
    static constexpr ::std::uintptr_t kRva_OLKPOLHAIFM = 0xE2D4B90u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xE2D4C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIGNGMNGCKI_TypeDefinitionIndex = 49173u;
#pragma pack(push, 1)
class CIGNGMNGCKI : public ::Il2CppObject {
public:
    ::EnvLocalVolume* LJOHADCJLGN; // 0x10
    ::RPG::Client::EnvironmentSystem* NGDKDCIDMBC; // 0x18
    ::EnvLocalVolume* BFJFENJJAFP; // 0x20
    ::UnityEngine::Vector3 BJNKIKNBFOJ; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::EnvLocalVolume*>** StaticGet_LHEGFPCLBML() noexcept {
        return reinterpret_cast<::Il2CppList<::EnvLocalVolume*>**>(::Il2CppClass::GetStaticFieldFromIndex(CIGNGMNGCKI_TypeDefinitionIndex, 0x13940u));
    }
    [[nodiscard]] static ::Il2CppList<::EnvLocalVolume*>** StaticGet_BNMOAACGJHG() noexcept {
        return reinterpret_cast<::Il2CppList<::EnvLocalVolume*>**>(::Il2CppClass::GetStaticFieldFromIndex(CIGNGMNGCKI_TypeDefinitionIndex, 0x13948u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_OBHCNLJCFGG() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CIGNGMNGCKI_TypeDefinitionIndex, 0x6150u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::EnvironmentSystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2D2BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::EnvironmentSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGNGMNGCKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EnvironmentSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGNGMNGCKI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKJGMFOKKKN = ::System::Void (*)(::EnvLocalVolume*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0xE2D2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    static ::System::Void BKJGMFOKKKN(::EnvLocalVolume* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGNGMNGCKI_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EnvLocalVolume*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGNGMNGCKI_BKJGMFOKKKN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GNCJAGHKEPO = ::System::Void (*)(::EnvLocalVolume*, const ::MethodInfo*);
    struct Hook_GNCJAGHKEPO { static constexpr ::std::uintptr_t rva = 0xE2D2EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCJAGHKEPO"; using Fn = Fn_GNCJAGHKEPO; };
    static ::System::Void GNCJAGHKEPO(::EnvLocalVolume* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGNGMNGCKI_GNCJAGHKEPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EnvLocalVolume*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGNGMNGCKI_GNCJAGHKEPO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xE2D2BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGNGMNGCKI_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGNGMNGCKI_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BAIDMFGNDPH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BAIDMFGNDPH { static constexpr ::std::uintptr_t rva = 0xE2D3070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAIDMFGNDPH"; using Fn = Fn_BAIDMFGNDPH; };
    ::System::Void BAIDMFGNDPH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGNGMNGCKI_BAIDMFGNDPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGNGMNGCKI_BAIDMFGNDPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNEGFGMCOJO = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FNEGFGMCOJO { static constexpr ::std::uintptr_t rva = 0xE2D3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNEGFGMCOJO"; using Fn = Fn_FNEGFGMCOJO; };
    ::System::Void FNEGFGMCOJO(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGNGMNGCKI_FNEGFGMCOJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGNGMNGCKI_FNEGFGMCOJO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BMLEMLOIPPB = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BMLEMLOIPPB { static constexpr ::std::uintptr_t rva = 0xE2D4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMLEMLOIPPB"; using Fn = Fn_BMLEMLOIPPB; };
    ::System::Void BMLEMLOIPPB(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGNGMNGCKI_BMLEMLOIPPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGNGMNGCKI_BMLEMLOIPPB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OLKPOLHAIFM = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_OLKPOLHAIFM { static constexpr ::std::uintptr_t rva = 0xE2D4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLKPOLHAIFM"; using Fn = Fn_OLKPOLHAIFM; };
    ::System::Void OLKPOLHAIFM(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGNGMNGCKI_OLKPOLHAIFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGNGMNGCKI_OLKPOLHAIFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xE2D4C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGNGMNGCKI_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGNGMNGCKI_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIGNGMNGCKI) == 0x38, "CIGNGMNGCKI size mismatch");
static_assert(offsetof(CIGNGMNGCKI, LJOHADCJLGN) == 0x10, "CIGNGMNGCKI.LJOHADCJLGN offset mismatch");
static_assert(offsetof(CIGNGMNGCKI, NGDKDCIDMBC) == 0x18, "CIGNGMNGCKI.NGDKDCIDMBC offset mismatch");
static_assert(offsetof(CIGNGMNGCKI, BFJFENJJAFP) == 0x20, "CIGNGMNGCKI.BFJFENJJAFP offset mismatch");
static_assert(offsetof(CIGNGMNGCKI, BJNKIKNBFOJ) == 0x28, "CIGNGMNGCKI.BJNKIKNBFOJ offset mismatch");
UNITYSDK_DIAG_POP
