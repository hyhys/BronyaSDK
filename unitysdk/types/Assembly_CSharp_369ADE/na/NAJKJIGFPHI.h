#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NAJKJIGFPHI_CTOR_OFFSET UNITYSDK_OFFSET(0xCAC5530)
#define NAJKJIGFPHI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCAC55C0)

namespace offsets {
struct NAJKJIGFPHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65221u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x10u;
    static constexpr ::std::size_t kField_ONGDFCGGFDM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAC5530u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCAC55C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAJKJIGFPHI_TypeDefinitionIndex = 65221u;
#pragma pack(push, 1)
class NAJKJIGFPHI : public ::Il2CppObject {
public:
    ::POKKCEHMFMJ* LBNAGLIGKIO; // 0x10
    ::JCMDOLKLKEL* ONGDFCGGFDM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JCMDOLKLKEL*, ::POKKCEHMFMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAC5530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JCMDOLKLKEL* a1, ::POKKCEHMFMJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJKJIGFPHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCMDOLKLKEL*, ::POKKCEHMFMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJKJIGFPHI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::AIKNOONFCFG* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCAC55C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::AIKNOONFCFG* BPLPBPMEODA(::AHHNGJGLOKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJKJIGFPHI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIKNOONFCFG* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJKJIGFPHI_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAJKJIGFPHI) == 0x20, "NAJKJIGFPHI size mismatch");
static_assert(offsetof(NAJKJIGFPHI, LBNAGLIGKIO) == 0x10, "NAJKJIGFPHI.LBNAGLIGKIO offset mismatch");
static_assert(offsetof(NAJKJIGFPHI, ONGDFCGGFDM) == 0x18, "NAJKJIGFPHI.ONGDFCGGFDM offset mismatch");
UNITYSDK_DIAG_POP
