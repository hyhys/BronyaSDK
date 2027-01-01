#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SHADERPERFTESTIRI_CTOR_OFFSET UNITYSDK_OFFSET(0xFE5C7E0)
#define SHADERPERFTESTIRI_EFFBPCOJJGP_OFFSET UNITYSDK_OFFSET(0xFE5BB90)
#define SHADERPERFTESTIRI_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFE5BE00)
#define SHADERPERFTESTIRI_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFE5C6D0)

namespace offsets {
struct ShaderPerfTestIRI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49279u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TestMesh = 0x18u;
    static constexpr ::std::size_t kField_TestMat = 0x20u;
    static constexpr ::std::size_t kField_JOOGPAFFGNM = 0x28u;
    static constexpr ::std::size_t kField_ALJBKHKHDIF = 0x30u;
    static constexpr ::std::uint32_t kStatic_KJEGMPNCGEH = 0x13C80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE5C7E0u;
    static constexpr ::std::uintptr_t kRva_EFFBPCOJJGP = 0xFE5BB90u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFE5BE00u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFE5C6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderPerfTestIRI_TypeDefinitionIndex = 49279u;
#pragma pack(push, 1)
class ShaderPerfTestIRI : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Mesh* TestMesh; // 0x18
    ::UnityEngine::Material* TestMat; // 0x20
    ::CFNALNFLBIN* JOOGPAFFGNM; // 0x28
    ::System::UInt64 ALJBKHKHDIF; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::IRIManager** StaticGet_KJEGMPNCGEH() noexcept {
        return reinterpret_cast<::RPG::Client::IRIManager**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderPerfTestIRI_TypeDefinitionIndex, 0x13C80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE5C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHADERPERFTESTIRI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHADERPERFTESTIRI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFFBPCOJJGP = ::RPG::Client::IRIManager* (*)(void*, const ::MethodInfo*);
    struct Hook_EFFBPCOJJGP { static constexpr ::std::uintptr_t rva = 0xFE5BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFFBPCOJJGP"; using Fn = Fn_EFFBPCOJJGP; };
    ::RPG::Client::IRIManager* EFFBPCOJJGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHADERPERFTESTIRI_EFFBPCOJJGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRIManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHADERPERFTESTIRI_EFFBPCOJJGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFE5BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHADERPERFTESTIRI_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHADERPERFTESTIRI_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFE5C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHADERPERFTESTIRI_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHADERPERFTESTIRI_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderPerfTestIRI) == 0x38, "ShaderPerfTestIRI size mismatch");
static_assert(offsetof(ShaderPerfTestIRI, TestMesh) == 0x18, "ShaderPerfTestIRI.TestMesh offset mismatch");
static_assert(offsetof(ShaderPerfTestIRI, TestMat) == 0x20, "ShaderPerfTestIRI.TestMat offset mismatch");
static_assert(offsetof(ShaderPerfTestIRI, JOOGPAFFGNM) == 0x28, "ShaderPerfTestIRI.JOOGPAFFGNM offset mismatch");
static_assert(offsetof(ShaderPerfTestIRI, ALJBKHKHDIF) == 0x30, "ShaderPerfTestIRI.ALJBKHKHDIF offset mismatch");
UNITYSDK_DIAG_POP
