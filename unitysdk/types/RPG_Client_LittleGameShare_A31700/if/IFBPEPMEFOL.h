#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFBPEPMEFOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E65EAC0)

namespace offsets {
struct IFBPEPMEFOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38042u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCIFMEDMLEF = 0x10u;
    static constexpr ::std::size_t kField_LLHMOFGFFNO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E65EAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFBPEPMEFOL_TypeDefinitionIndex = 38042u;
#pragma pack(push, 1)
class IFBPEPMEFOL : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* PCIFMEDMLEF; // 0x10
    ::System::UInt32 LLHMOFGFFNO; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E65EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFBPEPMEFOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFBPEPMEFOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFBPEPMEFOL) == 0x20, "IFBPEPMEFOL size mismatch");
static_assert(offsetof(IFBPEPMEFOL, PCIFMEDMLEF) == 0x10, "IFBPEPMEFOL.PCIFMEDMLEF offset mismatch");
static_assert(offsetof(IFBPEPMEFOL, LLHMOFGFFNO) == 0x18, "IFBPEPMEFOL.LLHMOFGFFNO offset mismatch");
UNITYSDK_DIAG_POP
