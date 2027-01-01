#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELICEANLIMM_CTOR_OFFSET UNITYSDK_OFFSET(0x16F2CC80)
#define ELICEANLIMM_CCTOR_OFFSET UNITYSDK_OFFSET(0x16F2DAE0)
#define ELICEANLIMM_LIEEPKGACKM_OFFSET UNITYSDK_OFFSET(0x16F2CCB0)
#define ELICEANLIMM_MHOCMGMNEBL_OFFSET UNITYSDK_OFFSET(0x16F2CDD0)
#define ELICEANLIMM_MIOCDNNHIHE_OFFSET UNITYSDK_OFFSET(0x16F2CEF0)
#define ELICEANLIMM_AGDMDAJACIA_OFFSET UNITYSDK_OFFSET(0x16F2D080)
#define ELICEANLIMM_NCLIDHIAEFK_OFFSET UNITYSDK_OFFSET(0x16F2D3A0)
#define ELICEANLIMM_AJGGDMNGJMF_OFFSET UNITYSDK_OFFSET(0x16F2D4B0)
#define ELICEANLIMM_EVALUATE_OFFSET UNITYSDK_OFFSET(0x16F2D8F0)

namespace offsets {
struct ELICEANLIMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56925u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GBFKGJFHEDM = 0x16820u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F2CC80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16F2DAE0u;
    static constexpr ::std::uintptr_t kRva_LIEEPKGACKM = 0x16F2CCB0u;
    static constexpr ::std::uintptr_t kRva_MHOCMGMNEBL = 0x16F2CDD0u;
    static constexpr ::std::uintptr_t kRva_MIOCDNNHIHE = 0x16F2CEF0u;
    static constexpr ::std::uintptr_t kRva_AGDMDAJACIA = 0x16F2D080u;
    static constexpr ::std::uintptr_t kRva_NCLIDHIAEFK = 0x16F2D3A0u;
    static constexpr ::std::uintptr_t kRva_AJGGDMNGJMF = 0x16F2D4B0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x16F2D8F0u;
    static constexpr int kSlot_Evaluate = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELICEANLIMM_TypeDefinitionIndex = 56925u;
#pragma pack(push, 1)
class ELICEANLIMM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_GBFKGJFHEDM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ELICEANLIMM_TypeDefinitionIndex, 0x16820u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByInAttackRange*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F2CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByInAttackRange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELICEANLIMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByInAttackRange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELICEANLIMM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16F2DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELICEANLIMM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELICEANLIMM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LIEEPKGACKM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LIEEPKGACKM { static constexpr ::std::uintptr_t rva = 0x16F2CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIEEPKGACKM"; using Fn = Fn_LIEEPKGACKM; };
    ::System::Single LIEEPKGACKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELICEANLIMM_LIEEPKGACKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELICEANLIMM_LIEEPKGACKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MHOCMGMNEBL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MHOCMGMNEBL { static constexpr ::std::uintptr_t rva = 0x16F2CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHOCMGMNEBL"; using Fn = Fn_MHOCMGMNEBL; };
    ::System::Single MHOCMGMNEBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELICEANLIMM_MHOCMGMNEBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELICEANLIMM_MHOCMGMNEBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIOCDNNHIHE = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MIOCDNNHIHE { static constexpr ::std::uintptr_t rva = 0x16F2CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIOCDNNHIHE"; using Fn = Fn_MIOCDNNHIHE; };
    ::System::Boolean MIOCDNNHIHE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELICEANLIMM_MIOCDNNHIHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELICEANLIMM_MIOCDNNHIHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGDMDAJACIA = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AGDMDAJACIA { static constexpr ::std::uintptr_t rva = 0x16F2D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGDMDAJACIA"; using Fn = Fn_AGDMDAJACIA; };
    ::System::Boolean AGDMDAJACIA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELICEANLIMM_AGDMDAJACIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELICEANLIMM_AGDMDAJACIA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCLIDHIAEFK = ::UnityEngine::Transform* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NCLIDHIAEFK { static constexpr ::std::uintptr_t rva = 0x16F2D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCLIDHIAEFK"; using Fn = Fn_NCLIDHIAEFK; };
    ::UnityEngine::Transform* NCLIDHIAEFK(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELICEANLIMM_NCLIDHIAEFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELICEANLIMM_NCLIDHIAEFK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJGGDMNGJMF = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AJGGDMNGJMF { static constexpr ::std::uintptr_t rva = 0x16F2D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJGGDMNGJMF"; using Fn = Fn_AJGGDMNGJMF; };
    ::System::Boolean AJGGDMNGJMF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELICEANLIMM_AJGGDMNGJMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELICEANLIMM_AJGGDMNGJMF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x16F2D8F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELICEANLIMM_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELICEANLIMM_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
