#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHEHGMEOKMB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B2410)
#define PHEHGMEOKMB_PKOCDCNOAKH_OFFSET UNITYSDK_OFFSET(0x1E7B2150)

namespace offsets {
struct PHEHGMEOKMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37989u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJEIMGGHMGM = 0x10u;
    static constexpr ::std::size_t kField_NGMFBFBEJMA = 0x14u;
    static constexpr ::std::size_t kField_PEDCEFMJCIM = 0x18u;
    static constexpr ::std::size_t kField_KGNJBGHFPNO = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7B2410u;
    static constexpr ::std::uintptr_t kRva_PKOCDCNOAKH = 0x1E7B2150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHEHGMEOKMB_TypeDefinitionIndex = 37989u;
#pragma pack(push, 1)
class PHEHGMEOKMB : public ::Il2CppObject {
public:
    ::System::Single DJEIMGGHMGM; // 0x10
    ::System::Single NGMFBFBEJMA; // 0x14
    ::System::Single PEDCEFMJCIM; // 0x18
    ::System::Single KGNJBGHFPNO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7B2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEHGMEOKMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEHGMEOKMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKOCDCNOAKH = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PKOCDCNOAKH { static constexpr ::std::uintptr_t rva = 0x1E7B2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKOCDCNOAKH"; using Fn = Fn_PKOCDCNOAKH; };
    ::System::String* PKOCDCNOAKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEHGMEOKMB_PKOCDCNOAKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEHGMEOKMB_PKOCDCNOAKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHEHGMEOKMB) == 0x20, "PHEHGMEOKMB size mismatch");
static_assert(offsetof(PHEHGMEOKMB, DJEIMGGHMGM) == 0x10, "PHEHGMEOKMB.DJEIMGGHMGM offset mismatch");
static_assert(offsetof(PHEHGMEOKMB, NGMFBFBEJMA) == 0x14, "PHEHGMEOKMB.NGMFBFBEJMA offset mismatch");
static_assert(offsetof(PHEHGMEOKMB, PEDCEFMJCIM) == 0x18, "PHEHGMEOKMB.PEDCEFMJCIM offset mismatch");
static_assert(offsetof(PHEHGMEOKMB, KGNJBGHFPNO) == 0x1C, "PHEHGMEOKMB.KGNJBGHFPNO offset mismatch");
UNITYSDK_DIAG_POP
