#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCAJGFPPCDM_CTOR_OFFSET UNITYSDK_OFFSET(0xF852290)
#define DCAJGFPPCDM_HOGHJIFBAND_OFFSET UNITYSDK_OFFSET(0xF8522A0)

namespace offsets {
struct DCAJGFPPCDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84486u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFBBEENGNPK = 0x10u;
    static constexpr ::std::size_t kField_GJIMCNNFJFA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF852290u;
    static constexpr ::std::uintptr_t kRva_HOGHJIFBAND = 0xF8522A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCAJGFPPCDM_TypeDefinitionIndex = 84486u;
#pragma pack(push, 1)
class DCAJGFPPCDM : public ::Il2CppObject {
public:
    using BDJMIOGOPNA = ::DCAJGFPPCDM__BDJMIOGOPNA;
    ::JLOEANPJEHC* DFBBEENGNPK; // 0x10
    ::DCAJGFPPCDM__BDJMIOGOPNA* GJIMCNNFJFA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JLOEANPJEHC*, ::DCAJGFPPCDM__BDJMIOGOPNA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF852290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JLOEANPJEHC* a1, ::DCAJGFPPCDM__BDJMIOGOPNA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAJGFPPCDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLOEANPJEHC*, ::DCAJGFPPCDM__BDJMIOGOPNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAJGFPPCDM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HOGHJIFBAND = ::System::Void (*)(void*, ::DCAJGFPPCDM__BDJMIOGOPNA*, ::IAJGGEMFOMB*, const ::MethodInfo*);
    struct Hook_HOGHJIFBAND { static constexpr ::std::uintptr_t rva = 0xF8522A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOGHJIFBAND"; using Fn = Fn_HOGHJIFBAND; };
    ::System::Void HOGHJIFBAND(::DCAJGFPPCDM__BDJMIOGOPNA* a1, ::IAJGGEMFOMB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAJGFPPCDM_HOGHJIFBAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCAJGFPPCDM__BDJMIOGOPNA*, ::IAJGGEMFOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAJGFPPCDM_HOGHJIFBAND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCAJGFPPCDM) == 0x20, "DCAJGFPPCDM size mismatch");
static_assert(offsetof(DCAJGFPPCDM, DFBBEENGNPK) == 0x10, "DCAJGFPPCDM.DFBBEENGNPK offset mismatch");
static_assert(offsetof(DCAJGFPPCDM, GJIMCNNFJFA) == 0x18, "DCAJGFPPCDM.GJIMCNNFJFA offset mismatch");
UNITYSDK_DIAG_POP
