#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBLJIBBMKEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBF881A0)
#define JBLJIBBMKEJ_GFPOBHCKLIA_OFFSET UNITYSDK_OFFSET(0xBF87EE0)
#define JBLJIBBMKEJ_KLMEAMADDCJ_OFFSET UNITYSDK_OFFSET(0xBF88030)
#define JBLJIBBMKEJ_JFDIIACPHPL_OFFSET UNITYSDK_OFFSET(0xBF880C0)

namespace offsets {
struct JBLJIBBMKEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75375u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF881A0u;
    static constexpr ::std::uintptr_t kRva_GFPOBHCKLIA = 0xBF87EE0u;
    static constexpr ::std::uintptr_t kRva_KLMEAMADDCJ = 0xBF88030u;
    static constexpr ::std::uintptr_t kRva_JFDIIACPHPL = 0xBF880C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBLJIBBMKEJ_TypeDefinitionIndex = 75375u;
#pragma pack(push, 1)
class JBLJIBBMKEJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF881A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLJIBBMKEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLJIBBMKEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFPOBHCKLIA = ::System::Void (*)(::System::Boolean, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GFPOBHCKLIA { static constexpr ::std::uintptr_t rva = 0xBF87EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFPOBHCKLIA"; using Fn = Fn_GFPOBHCKLIA; };
    static ::System::Void GFPOBHCKLIA(::System::Boolean a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLJIBBMKEJ_GFPOBHCKLIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLJIBBMKEJ_GFPOBHCKLIA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KLMEAMADDCJ = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_KLMEAMADDCJ { static constexpr ::std::uintptr_t rva = 0xBF88030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLMEAMADDCJ"; using Fn = Fn_KLMEAMADDCJ; };
    static ::System::Int32 KLMEAMADDCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLJIBBMKEJ_KLMEAMADDCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLJIBBMKEJ_KLMEAMADDCJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JFDIIACPHPL = ::RPG::GameCore::DamageTextTeamPoolConfig* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_JFDIIACPHPL { static constexpr ::std::uintptr_t rva = 0xBF880C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFDIIACPHPL"; using Fn = Fn_JFDIIACPHPL; };
    static ::RPG::GameCore::DamageTextTeamPoolConfig* JFDIIACPHPL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLJIBBMKEJ_JFDIIACPHPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DamageTextTeamPoolConfig* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLJIBBMKEJ_JFDIIACPHPL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBLJIBBMKEJ) == 0x10, "JBLJIBBMKEJ size mismatch");
UNITYSDK_DIAG_POP
