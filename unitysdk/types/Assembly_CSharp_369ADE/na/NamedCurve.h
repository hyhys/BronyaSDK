#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_NAMEDCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0xED38480)
#define RPG_CLIENT_NAMEDCURVE_GET_NAMEHASH_OFFSET UNITYSDK_OFFSET(0xED38460)
#define RPG_CLIENT_NAMEDCURVE_SET_NAMEHASH_OFFSET UNITYSDK_OFFSET(0xED38470)

namespace RPG::Client {
namespace offsets {
struct NamedCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62466u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NameHash_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_Curve = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED38480u;
    static constexpr ::std::uintptr_t kRva_get_NameHash = 0xED38460u;
    static constexpr ::std::uintptr_t kRva_set_NameHash = 0xED38470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NamedCurve_TypeDefinitionIndex = 62466u;
#pragma pack(push, 1)
class NamedCurve : public ::UnityEngine::ScriptableObject {
public:
    ::System::Int32 m_NameHash_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::AnimationCurve* Curve; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED38480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAMEDCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAMEDCURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameHash = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameHash { static constexpr ::std::uintptr_t rva = 0xED38460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameHash"; using Fn = Fn_get_NameHash; };
    ::System::Int32 get_NameHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAMEDCURVE_GET_NAMEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAMEDCURVE_GET_NAMEHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NameHash = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_NameHash { static constexpr ::std::uintptr_t rva = 0xED38470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NameHash"; using Fn = Fn_set_NameHash; };
    ::System::Void set_NameHash(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAMEDCURVE_SET_NAMEHASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAMEDCURVE_SET_NAMEHASH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NamedCurve) == 0x28, "NamedCurve size mismatch");
static_assert(offsetof(NamedCurve, m_NameHash_k_u_BackingField) == 0x18, "NamedCurve.m_NameHash_k_u_BackingField offset mismatch");
static_assert(offsetof(NamedCurve, Curve) == 0x20, "NamedCurve.Curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
