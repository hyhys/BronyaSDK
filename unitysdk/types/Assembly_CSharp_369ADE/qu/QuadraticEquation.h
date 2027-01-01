#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_QUADRATICEQUATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1CE0)
#define RPG_CLIENT_QUADRATICEQUATION_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x101590)
#define RPG_CLIENT_QUADRATICEQUATION_OJJLNEIAOPN_OFFSET UNITYSDK_OFFSET(0x101610)
#define RPG_CLIENT_QUADRATICEQUATION_KBGCFMIPJDG_OFFSET UNITYSDK_OFFSET(0x101680)
#define RPG_CLIENT_QUADRATICEQUATION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1016D0)

namespace RPG::Client {
namespace offsets {
struct QuadraticEquation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76607u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_a = 0x0u;
    static constexpr ::std::size_t kField_b = 0x4u;
    static constexpr ::std::size_t kField_c = 0x8u;
    static constexpr ::std::size_t kField_rSquared = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1CE0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x101590u;
    static constexpr ::std::uintptr_t kRva_OJJLNEIAOPN = 0x101610u;
    static constexpr ::std::uintptr_t kRva_KBGCFMIPJDG = 0x101680u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1016D0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuadraticEquation_TypeDefinitionIndex = 76607u;
#pragma pack(push, 1)
struct QuadraticEquation {
    ::System::Single a; // 0x0
    ::System::Single b; // 0x4
    ::System::Single c; // 0x8
    ::System::Single rSquared; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRATICEQUATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRATICEQUATION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x101590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Single KFGJEKJHIMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRATICEQUATION_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRATICEQUATION_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJJLNEIAOPN = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OJJLNEIAOPN { static constexpr ::std::uintptr_t rva = 0x101610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJJLNEIAOPN"; using Fn = Fn_OJJLNEIAOPN; };
    ::System::Single OJJLNEIAOPN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRATICEQUATION_OJJLNEIAOPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRATICEQUATION_OJJLNEIAOPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBGCFMIPJDG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KBGCFMIPJDG { static constexpr ::std::uintptr_t rva = 0x101680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBGCFMIPJDG"; using Fn = Fn_KBGCFMIPJDG; };
    ::System::Single KBGCFMIPJDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRATICEQUATION_KBGCFMIPJDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRATICEQUATION_KBGCFMIPJDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1016D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRATICEQUATION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRATICEQUATION_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuadraticEquation) == 0x10, "QuadraticEquation size mismatch");
static_assert(offsetof(QuadraticEquation, a) == 0x0, "QuadraticEquation.a offset mismatch");
static_assert(offsetof(QuadraticEquation, b) == 0x4, "QuadraticEquation.b offset mismatch");
static_assert(offsetof(QuadraticEquation, c) == 0x8, "QuadraticEquation.c offset mismatch");
static_assert(offsetof(QuadraticEquation, rSquared) == 0xC, "QuadraticEquation.rSquared offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
