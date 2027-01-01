#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define FGCLKGPPBLJ_DPEPJDIHAMN_CTOR_OFFSET UNITYSDK_OFFSET(0x1719CF10)
#define FGCLKGPPBLJ_DPEPJDIHAMN_NPIHEJKIHJI_OFFSET UNITYSDK_OFFSET(0x1719D080)
#define FGCLKGPPBLJ_DPEPJDIHAMN_FHPHCIOLMGE_OFFSET UNITYSDK_OFFSET(0x1719D1E0)
#define FGCLKGPPBLJ_DPEPJDIHAMN_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x1719D330)
#define FGCLKGPPBLJ_DPEPJDIHAMN_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0x1719D370)
#define FGCLKGPPBLJ_DPEPJDIHAMN_BLPLAFPIJPC_OFFSET UNITYSDK_OFFSET(0x1719D3B0)

namespace offsets {
struct FGCLKGPPBLJ__DPEPJDIHAMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76392u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMCNLFICNOB = 0x10u;
    static constexpr ::std::size_t kField_GIDAEFPOGHI = 0x18u;
    static constexpr ::std::size_t kField_JKLBAAHFJDJ = 0x20u;
    static constexpr ::std::size_t kField_ECEIMLMKIKJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1719CF10u;
    static constexpr ::std::uintptr_t kRva_NPIHEJKIHJI = 0x1719D080u;
    static constexpr ::std::uintptr_t kRva_FHPHCIOLMGE = 0x1719D1E0u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0x1719D330u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0x1719D370u;
    static constexpr ::std::uintptr_t kRva_BLPLAFPIJPC = 0x1719D3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGCLKGPPBLJ__DPEPJDIHAMN_TypeDefinitionIndex = 76392u;
#pragma pack(push, 1)
class FGCLKGPPBLJ__DPEPJDIHAMN : public ::Il2CppObject {
public:
    ::System::String* GMCNLFICNOB; // 0x10
    ::System::String* GIDAEFPOGHI; // 0x18
    ::UnityEngine::Object* JKLBAAHFJDJ; // 0x20
    ::Il2CppObject* ECEIMLMKIKJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1719CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCLKGPPBLJ_DPEPJDIHAMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCLKGPPBLJ_DPEPJDIHAMN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPIHEJKIHJI = ::UnityEngine::Object* (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_NPIHEJKIHJI { static constexpr ::std::uintptr_t rva = 0x1719D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPIHEJKIHJI"; using Fn = Fn_NPIHEJKIHJI; };
    ::UnityEngine::Object* NPIHEJKIHJI(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCLKGPPBLJ_DPEPJDIHAMN_NPIHEJKIHJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCLKGPPBLJ_DPEPJDIHAMN_NPIHEJKIHJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHPHCIOLMGE = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_FHPHCIOLMGE { static constexpr ::std::uintptr_t rva = 0x1719D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPHCIOLMGE"; using Fn = Fn_FHPHCIOLMGE; };
    ::UnityEngine::Color FHPHCIOLMGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCLKGPPBLJ_DPEPJDIHAMN_FHPHCIOLMGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCLKGPPBLJ_DPEPJDIHAMN_FHPHCIOLMGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0x1719D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCLKGPPBLJ_DPEPJDIHAMN_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCLKGPPBLJ_DPEPJDIHAMN_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0x1719D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::System::String* JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCLKGPPBLJ_DPEPJDIHAMN_JBIOGKPHKKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCLKGPPBLJ_DPEPJDIHAMN_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BLPLAFPIJPC = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_BLPLAFPIJPC { static constexpr ::std::uintptr_t rva = 0x1719D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLPLAFPIJPC"; using Fn = Fn_BLPLAFPIJPC; };
    ::UnityEngine::Transform* BLPLAFPIJPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCLKGPPBLJ_DPEPJDIHAMN_BLPLAFPIJPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCLKGPPBLJ_DPEPJDIHAMN_BLPLAFPIJPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGCLKGPPBLJ__DPEPJDIHAMN) == 0x30, "FGCLKGPPBLJ__DPEPJDIHAMN size mismatch");
static_assert(offsetof(FGCLKGPPBLJ__DPEPJDIHAMN, GMCNLFICNOB) == 0x10, "FGCLKGPPBLJ__DPEPJDIHAMN.GMCNLFICNOB offset mismatch");
static_assert(offsetof(FGCLKGPPBLJ__DPEPJDIHAMN, GIDAEFPOGHI) == 0x18, "FGCLKGPPBLJ__DPEPJDIHAMN.GIDAEFPOGHI offset mismatch");
static_assert(offsetof(FGCLKGPPBLJ__DPEPJDIHAMN, JKLBAAHFJDJ) == 0x20, "FGCLKGPPBLJ__DPEPJDIHAMN.JKLBAAHFJDJ offset mismatch");
static_assert(offsetof(FGCLKGPPBLJ__DPEPJDIHAMN, ECEIMLMKIKJ) == 0x28, "FGCLKGPPBLJ__DPEPJDIHAMN.ECEIMLMKIKJ offset mismatch");
UNITYSDK_DIAG_POP
