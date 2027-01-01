#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDNNCLMOAFP_MNAGBADAHDL_CTOR_OFFSET UNITYSDK_OFFSET(0xBB3E890)
#define BDNNCLMOAFP_MNAGBADAHDL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBB3E8A0)

namespace offsets {
struct BDNNCLMOAFP__MNAGBADAHDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86548u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCKPOPENMOP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB3E890u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBB3E8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDNNCLMOAFP__MNAGBADAHDL_TypeDefinitionIndex = 86548u;
#pragma pack(push, 1)
class BDNNCLMOAFP__MNAGBADAHDL : public ::Il2CppObject {
public:
    ::IENOIGHMEKO__EFGCGMOCNPA* FCKPOPENMOP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IENOIGHMEKO__EFGCGMOCNPA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB3E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IENOIGHMEKO__EFGCGMOCNPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNNCLMOAFP_MNAGBADAHDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IENOIGHMEKO__EFGCGMOCNPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNNCLMOAFP_MNAGBADAHDL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PFFHAKPAEHD* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBB3E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::PFFHAKPAEHD* BPLPBPMEODA(::System::UInt32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNNCLMOAFP_MNAGBADAHDL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFFHAKPAEHD* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNNCLMOAFP_MNAGBADAHDL_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDNNCLMOAFP__MNAGBADAHDL) == 0x18, "BDNNCLMOAFP__MNAGBADAHDL size mismatch");
static_assert(offsetof(BDNNCLMOAFP__MNAGBADAHDL, FCKPOPENMOP) == 0x10, "BDNNCLMOAFP__MNAGBADAHDL.FCKPOPENMOP offset mismatch");
UNITYSDK_DIAG_POP
