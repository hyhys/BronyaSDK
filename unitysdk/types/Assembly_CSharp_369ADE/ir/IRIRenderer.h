#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_IRIRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0xE715850)
#define RPG_CLIENT_IRIRENDERER_CCTOR_OFFSET UNITYSDK_OFFSET(0xE715880)
#define RPG_CLIENT_IRIRENDERER_AWAKE_OFFSET UNITYSDK_OFFSET(0xE715240)
#define RPG_CLIENT_IRIRENDERER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE7155D0)
#define RPG_CLIENT_IRIRENDERER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE715700)
#define RPG_CLIENT_IRIRENDERER_GET_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0xE715830)
#define RPG_CLIENT_IRIRENDERER_SET_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0xE715840)
#define RPG_CLIENT_IRIRENDERER_EFFBPCOJJGP_OFFSET UNITYSDK_OFFSET(0xE715290)

namespace RPG::Client {
namespace offsets {
struct IRIRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72047u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DataAssetPath = 0x18u;
    static constexpr ::std::size_t kField_m_UpdateTransform_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_JOOGPAFFGNM = 0x28u;
    static constexpr ::std::size_t kField_PJDJNFIMJFK = 0x30u;
    static constexpr ::std::size_t kField_ADKPEOEFBFI = 0x38u;
    static constexpr ::std::size_t kField_KFEJGBAKKEF = 0x40u;
    static constexpr ::std::size_t kField_NCBBBANOECE = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_PHOKFJMLCDE = 0x2B050u;
    static constexpr ::std::uint32_t kStatic_KPODFFOJOBN = 0x2B058u;
    static constexpr ::std::uint32_t kStatic_KJEGMPNCGEH = 0x2B060u;
    static constexpr ::std::uint32_t kStatic_UseGlobalVolume = 0x8DC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE715850u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE715880u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE715240u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE7155D0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE715700u;
    static constexpr ::std::uintptr_t kRva_get_UpdateTransform = 0xE715830u;
    static constexpr ::std::uintptr_t kRva_set_UpdateTransform = 0xE715840u;
    static constexpr ::std::uintptr_t kRva_EFFBPCOJJGP = 0xE715290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRIRenderer_TypeDefinitionIndex = 72047u;
#pragma pack(push, 1)
class IRIRenderer : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* DataAssetPath; // 0x18
    ::System::Boolean m_UpdateTransform_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::CFNALNFLBIN* JOOGPAFFGNM; // 0x28
    ::System::UInt64 PJDJNFIMJFK; // 0x30
    ::UnityEngine::Collider* ADKPEOEFBFI; // 0x38
    ::UnityEngine::Vector3 KFEJGBAKKEF; // 0x40
    ::UnityEngine::Vector3 NCBBBANOECE; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::Client::IRIRenderer*>** StaticGet_PHOKFJMLCDE() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::IRIRenderer*>**>(::Il2CppClass::GetStaticFieldFromIndex(IRIRenderer_TypeDefinitionIndex, 0x2B050u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_KPODFFOJOBN() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IRIRenderer_TypeDefinitionIndex, 0x2B058u));
    }
    [[nodiscard]] static ::RPG::Client::IRIManager** StaticGet_KJEGMPNCGEH() noexcept {
        return reinterpret_cast<::RPG::Client::IRIManager**>(::Il2CppClass::GetStaticFieldFromIndex(IRIRenderer_TypeDefinitionIndex, 0x2B060u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_UseGlobalVolume() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(IRIRenderer_TypeDefinitionIndex, 0x8DC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE715850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IRIRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IRIRENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE715880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IRIRENDERER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IRIRENDERER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE715240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IRIRENDERER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IRIRENDERER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE7155D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IRIRENDERER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IRIRENDERER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE715700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IRIRENDERER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IRIRENDERER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UpdateTransform = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpdateTransform { static constexpr ::std::uintptr_t rva = 0xE715830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpdateTransform"; using Fn = Fn_get_UpdateTransform; };
    ::System::Boolean get_UpdateTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IRIRENDERER_GET_UPDATETRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IRIRENDERER_GET_UPDATETRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpdateTransform = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UpdateTransform { static constexpr ::std::uintptr_t rva = 0xE715840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpdateTransform"; using Fn = Fn_set_UpdateTransform; };
    ::System::Void set_UpdateTransform(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IRIRENDERER_SET_UPDATETRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IRIRENDERER_SET_UPDATETRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFFBPCOJJGP = ::RPG::Client::IRIManager* (*)(void*, const ::MethodInfo*);
    struct Hook_EFFBPCOJJGP { static constexpr ::std::uintptr_t rva = 0xE715290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFFBPCOJJGP"; using Fn = Fn_EFFBPCOJJGP; };
    ::RPG::Client::IRIManager* EFFBPCOJJGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IRIRENDERER_EFFBPCOJJGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRIManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IRIRENDERER_EFFBPCOJJGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRIRenderer) == 0x58, "IRIRenderer size mismatch");
static_assert(offsetof(IRIRenderer, DataAssetPath) == 0x18, "IRIRenderer.DataAssetPath offset mismatch");
static_assert(offsetof(IRIRenderer, m_UpdateTransform_k_u_BackingField) == 0x20, "IRIRenderer.m_UpdateTransform_k_u_BackingField offset mismatch");
static_assert(offsetof(IRIRenderer, JOOGPAFFGNM) == 0x28, "IRIRenderer.JOOGPAFFGNM offset mismatch");
static_assert(offsetof(IRIRenderer, PJDJNFIMJFK) == 0x30, "IRIRenderer.PJDJNFIMJFK offset mismatch");
static_assert(offsetof(IRIRenderer, ADKPEOEFBFI) == 0x38, "IRIRenderer.ADKPEOEFBFI offset mismatch");
static_assert(offsetof(IRIRenderer, KFEJGBAKKEF) == 0x40, "IRIRenderer.KFEJGBAKKEF offset mismatch");
static_assert(offsetof(IRIRenderer, NCBBBANOECE) == 0x4C, "IRIRenderer.NCBBBANOECE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
