#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPJKDMFBDFG_DKOKCJCMKPM_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)

namespace offsets {
struct NPJKDMFBDFG__DKOKCJCMKPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51361u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJNKMHHLKHM = 0x0u;
    static constexpr ::std::size_t kField_MPDOMNOHGJK = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPJKDMFBDFG__DKOKCJCMKPM_TypeDefinitionIndex = 51361u;
#pragma pack(push, 1)
struct NPJKDMFBDFG__DKOKCJCMKPM {
    ::System::String* DJNKMHHLKHM; // 0x0
    ::System::Type* MPDOMNOHGJK; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPJKDMFBDFG_DKOKCJCMKPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPJKDMFBDFG_DKOKCJCMKPM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPJKDMFBDFG__DKOKCJCMKPM) == 0x10, "NPJKDMFBDFG__DKOKCJCMKPM size mismatch");
static_assert(offsetof(NPJKDMFBDFG__DKOKCJCMKPM, DJNKMHHLKHM) == 0x0, "NPJKDMFBDFG__DKOKCJCMKPM.DJNKMHHLKHM offset mismatch");
static_assert(offsetof(NPJKDMFBDFG__DKOKCJCMKPM, MPDOMNOHGJK) == 0x8, "NPJKDMFBDFG__DKOKCJCMKPM.MPDOMNOHGJK offset mismatch");
UNITYSDK_DIAG_POP
