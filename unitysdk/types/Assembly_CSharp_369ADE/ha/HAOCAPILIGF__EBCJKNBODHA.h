#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HAOCAPILIGF_EBCJKNBODHA_CTOR_OFFSET UNITYSDK_OFFSET(0x176439F0)
#define HAOCAPILIGF_EBCJKNBODHA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17643980)

namespace offsets {
struct HAOCAPILIGF__EBCJKNBODHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75036u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMPLPPLEONN = 0x10u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x18u;
    static constexpr ::std::size_t kField_HBLFBGPMNJH = 0x20u;
    static constexpr ::std::size_t kField_PKLFLANJCDG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176439F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17643980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAOCAPILIGF__EBCJKNBODHA_TypeDefinitionIndex = 75036u;
#pragma pack(push, 1)
class HAOCAPILIGF__EBCJKNBODHA : public ::Il2CppObject {
public:
    ::CDKKPFHIFLA* PMPLPPLEONN; // 0x10
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
    ::GAGGKGFMFPG* HBLFBGPMNJH; // 0x20
    ::System::Boolean PKLFLANJCDG; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176439F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOCAPILIGF_EBCJKNBODHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOCAPILIGF_EBCJKNBODHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HAOCAPILIGF__EBCJKNBODHA* (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, ::GAGGKGFMFPG*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17643980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HAOCAPILIGF__EBCJKNBODHA* BPLPBPMEODA(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, ::GAGGKGFMFPG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOCAPILIGF_EBCJKNBODHA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HAOCAPILIGF__EBCJKNBODHA* (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, ::GAGGKGFMFPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOCAPILIGF_EBCJKNBODHA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAOCAPILIGF__EBCJKNBODHA) == 0x30, "HAOCAPILIGF__EBCJKNBODHA size mismatch");
static_assert(offsetof(HAOCAPILIGF__EBCJKNBODHA, PMPLPPLEONN) == 0x10, "HAOCAPILIGF__EBCJKNBODHA.PMPLPPLEONN offset mismatch");
static_assert(offsetof(HAOCAPILIGF__EBCJKNBODHA, GGKGFABFGFE) == 0x18, "HAOCAPILIGF__EBCJKNBODHA.GGKGFABFGFE offset mismatch");
static_assert(offsetof(HAOCAPILIGF__EBCJKNBODHA, HBLFBGPMNJH) == 0x20, "HAOCAPILIGF__EBCJKNBODHA.HBLFBGPMNJH offset mismatch");
static_assert(offsetof(HAOCAPILIGF__EBCJKNBODHA, PKLFLANJCDG) == 0x28, "HAOCAPILIGF__EBCJKNBODHA.PKLFLANJCDG offset mismatch");
UNITYSDK_DIAG_POP
