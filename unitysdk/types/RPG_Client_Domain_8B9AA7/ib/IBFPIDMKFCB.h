#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBFPIDMKFCB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E516120)

namespace offsets {
struct IBFPIDMKFCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43492u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGGCADJJJOD = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E516120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBFPIDMKFCB_TypeDefinitionIndex = 43492u;
#pragma pack(push, 1)
class IBFPIDMKFCB : public ::Il2CppObject {
public:
    ::Il2CppList<::IBFPIDMKFCB*>* EGGCADJJJOD; // 0x10
    ::PBHJHNFMFDH* EABKOHGCHFP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E516120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBFPIDMKFCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBFPIDMKFCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBFPIDMKFCB) == 0x20, "IBFPIDMKFCB size mismatch");
static_assert(offsetof(IBFPIDMKFCB, EGGCADJJJOD) == 0x10, "IBFPIDMKFCB.EGGCADJJJOD offset mismatch");
static_assert(offsetof(IBFPIDMKFCB, EABKOHGCHFP) == 0x18, "IBFPIDMKFCB.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
