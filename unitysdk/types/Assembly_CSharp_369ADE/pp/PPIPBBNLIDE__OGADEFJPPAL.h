#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPIPBBNLIDE_OGADEFJPPAL_CTOR_OFFSET UNITYSDK_OFFSET(0xD4EDAC0)
#define PPIPBBNLIDE_OGADEFJPPAL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD4EDAD0)

namespace offsets {
struct PPIPBBNLIDE__OGADEFJPPAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86667u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x10u;
    static constexpr ::std::size_t kField_FPAEBLKDDHI = 0x18u;
    static constexpr ::std::size_t kField_FCMAEHONEIM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4EDAC0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD4EDAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPIPBBNLIDE__OGADEFJPPAL_TypeDefinitionIndex = 86667u;
#pragma pack(push, 1)
class PPIPBBNLIDE__OGADEFJPPAL : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::PPIPBBNLIDE__OGADEFJPPAL__u_u_c_u_DisplayClass1_0;
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x10
    ::IENOIGHMEKO__EFGCGMOCNPA* FPAEBLKDDHI; // 0x18
    ::AMHDFEBCLJK__JKFDLNOKDBA* FCMAEHONEIM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ABOFEACHGAL*, ::IENOIGHMEKO__EFGCGMOCNPA*, ::AMHDFEBCLJK__JKFDLNOKDBA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4EDAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ABOFEACHGAL* a1, ::IENOIGHMEKO__EFGCGMOCNPA* a2, ::AMHDFEBCLJK__JKFDLNOKDBA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_OGADEFJPPAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFEACHGAL*, ::IENOIGHMEKO__EFGCGMOCNPA*, ::AMHDFEBCLJK__JKFDLNOKDBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_OGADEFJPPAL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GECLPACANMP* (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD4EDAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::GECLPACANMP* BPLPBPMEODA(::System::Int32 a1, ::System::Int32 a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_OGADEFJPPAL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GECLPACANMP* (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_OGADEFJPPAL_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPIPBBNLIDE__OGADEFJPPAL) == 0x28, "PPIPBBNLIDE__OGADEFJPPAL size mismatch");
static_assert(offsetof(PPIPBBNLIDE__OGADEFJPPAL, MPFFGNPIDOA) == 0x10, "PPIPBBNLIDE__OGADEFJPPAL.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(PPIPBBNLIDE__OGADEFJPPAL, FPAEBLKDDHI) == 0x18, "PPIPBBNLIDE__OGADEFJPPAL.FPAEBLKDDHI offset mismatch");
static_assert(offsetof(PPIPBBNLIDE__OGADEFJPPAL, FCMAEHONEIM) == 0x20, "PPIPBBNLIDE__OGADEFJPPAL.FCMAEHONEIM offset mismatch");
UNITYSDK_DIAG_POP
