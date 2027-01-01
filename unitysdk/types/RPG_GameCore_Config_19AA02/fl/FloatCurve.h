#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/wr/WrapMode.h"

#define RPG_GAMECORE_FLOATCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F783AC0)
#define RPG_GAMECORE_FLOATCURVE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F781EA0)
#define RPG_GAMECORE_FLOATCURVE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1F783AD0)
#define RPG_GAMECORE_FLOATCURVE_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1F783E50)
#define RPG_GAMECORE_FLOATCURVE_HLLPFDHEDDO_OFFSET UNITYSDK_OFFSET(0x1F783F00)
#define RPG_GAMECORE_FLOATCURVE_LCCLFNNGFFO_OFFSET UNITYSDK_OFFSET(0x1F783F40)
#define RPG_GAMECORE_FLOATCURVE_EPKOPMFFAOA_OFFSET UNITYSDK_OFFSET(0x1F7840E0)
#define RPG_GAMECORE_FLOATCURVE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1F7843B0)
#define RPG_GAMECORE_FLOATCURVE_ANIFKJCALAJ_OFFSET UNITYSDK_OFFSET(0x1F784370)
#define RPG_GAMECORE_FLOATCURVE_GET_CACHEDANIMCURVE_OFFSET UNITYSDK_OFFSET(0x1F783EB0)

namespace RPG::GameCore {
namespace offsets {
struct FloatCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16931u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Keys = 0x10u;
    static constexpr ::std::size_t kField_PreWrapMode = 0x18u;
    static constexpr ::std::size_t kField_PostWrapMode = 0x1Cu;
    static constexpr ::std::size_t kField_m_CachedAnimCurve = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F783AC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F781EA0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1F783AD0u;
    static constexpr int kSlot_Equals = 8;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1F783E50u;
    static constexpr ::std::uintptr_t kRva_HLLPFDHEDDO = 0x1F783F00u;
    static constexpr ::std::uintptr_t kRva_LCCLFNNGFFO = 0x1F783F40u;
    static constexpr ::std::uintptr_t kRva_EPKOPMFFAOA = 0x1F7840E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1F7843B0u;
    static constexpr ::std::uintptr_t kRva_ANIFKJCALAJ = 0x1F784370u;
    static constexpr ::std::uintptr_t kRva_get_CachedAnimCurve = 0x1F783EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloatCurve_TypeDefinitionIndex = 16931u;
#pragma pack(push, 1)
class FloatCurve : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::FloatCurveKeyframe*>* Keys; // 0x10
    ::RPG::GameCore::WrapMode PreWrapMode; // 0x18
    ::RPG::GameCore::WrapMode PostWrapMode; // 0x1C
    ::UnityEngine::AnimationCurve* m_CachedAnimCurve; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F783AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOATCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOATCURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FloatCurve**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F781EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FloatCurve** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOATCURVE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FloatCurve**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOATCURVE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1F783AD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOATCURVE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOATCURVE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::AnimationCurve* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BBNJCKPKPDN = ::UnityEngine::AnimationCurve* (*)(::RPG::GameCore::FloatCurve*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1F783E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::UnityEngine::AnimationCurve* BBNJCKPKPDN(::RPG::GameCore::FloatCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOATCURVE_BBNJCKPKPDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(::RPG::GameCore::FloatCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOATCURVE_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HLLPFDHEDDO = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_HLLPFDHEDDO { static constexpr ::std::uintptr_t rva = 0x1F783F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLLPFDHEDDO"; using Fn = Fn_HLLPFDHEDDO; };
    ::UnityEngine::AnimationCurve* HLLPFDHEDDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOATCURVE_HLLPFDHEDDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOATCURVE_HLLPFDHEDDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCCLFNNGFFO = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_LCCLFNNGFFO { static constexpr ::std::uintptr_t rva = 0x1F783F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCCLFNNGFFO"; using Fn = Fn_LCCLFNNGFFO; };
    ::System::Void LCCLFNNGFFO(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOATCURVE_LCCLFNNGFFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOATCURVE_LCCLFNNGFFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPKOPMFFAOA = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_EPKOPMFFAOA { static constexpr ::std::uintptr_t rva = 0x1F7840E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPKOPMFFAOA"; using Fn = Fn_EPKOPMFFAOA; };
    ::System::Void EPKOPMFFAOA(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOATCURVE_EPKOPMFFAOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOATCURVE_EPKOPMFFAOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::GameCore::FloatCurve* (*)(::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1F7843B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::GameCore::FloatCurve* BPLPBPMEODA(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOATCURVE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FloatCurve* (*)(::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOATCURVE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANIFKJCALAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANIFKJCALAJ { static constexpr ::std::uintptr_t rva = 0x1F784370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANIFKJCALAJ"; using Fn = Fn_ANIFKJCALAJ; };
    ::System::Void ANIFKJCALAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOATCURVE_ANIFKJCALAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOATCURVE_ANIFKJCALAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CachedAnimCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CachedAnimCurve { static constexpr ::std::uintptr_t rva = 0x1F783EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CachedAnimCurve"; using Fn = Fn_get_CachedAnimCurve; };
    ::UnityEngine::AnimationCurve* get_CachedAnimCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOATCURVE_GET_CACHEDANIMCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOATCURVE_GET_CACHEDANIMCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloatCurve) == 0x28, "FloatCurve size mismatch");
static_assert(offsetof(FloatCurve, Keys) == 0x10, "FloatCurve.Keys offset mismatch");
static_assert(offsetof(FloatCurve, PreWrapMode) == 0x18, "FloatCurve.PreWrapMode offset mismatch");
static_assert(offsetof(FloatCurve, PostWrapMode) == 0x1C, "FloatCurve.PostWrapMode offset mismatch");
static_assert(offsetof(FloatCurve, m_CachedAnimCurve) == 0x20, "FloatCurve.m_CachedAnimCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
