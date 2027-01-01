#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJJEOAHKLGK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB36D0)

namespace offsets {
struct IJJEOAHKLGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44072u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPKCFNKIDMB = 0x10u;
    static constexpr ::std::size_t kField_LCEFJNPDKIL = 0x18u;
    static constexpr ::std::size_t kField_NNDMAKNCKII = 0x1Cu;
    static constexpr ::std::size_t kField_KEPDAKHHKKM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB36D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJJEOAHKLGK_TypeDefinitionIndex = 44072u;
#pragma pack(push, 1)
class IJJEOAHKLGK : public ::Il2CppObject {
public:
    ::Il2CppList<::ELKFMEKPEMA*>* IPKCFNKIDMB; // 0x10
    ::System::Int32 LCEFJNPDKIL; // 0x18
    ::System::UInt32 NNDMAKNCKII; // 0x1C
    ::System::UInt32 KEPDAKHHKKM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB36D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJEOAHKLGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJEOAHKLGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJJEOAHKLGK) == 0x28, "IJJEOAHKLGK size mismatch");
static_assert(offsetof(IJJEOAHKLGK, IPKCFNKIDMB) == 0x10, "IJJEOAHKLGK.IPKCFNKIDMB offset mismatch");
static_assert(offsetof(IJJEOAHKLGK, LCEFJNPDKIL) == 0x18, "IJJEOAHKLGK.LCEFJNPDKIL offset mismatch");
static_assert(offsetof(IJJEOAHKLGK, NNDMAKNCKII) == 0x1C, "IJJEOAHKLGK.NNDMAKNCKII offset mismatch");
static_assert(offsetof(IJJEOAHKLGK, KEPDAKHHKKM) == 0x20, "IJJEOAHKLGK.KEPDAKHHKKM offset mismatch");
UNITYSDK_DIAG_POP
