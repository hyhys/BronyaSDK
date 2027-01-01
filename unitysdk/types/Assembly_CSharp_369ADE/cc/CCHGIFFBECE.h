#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCHGIFFBECE_CTOR_OFFSET UNITYSDK_OFFSET(0xD7E9770)

namespace offsets {
struct CCHGIFFBECE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78090u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLHIMEKGKEB = 0x10u;
    static constexpr ::std::size_t kField_EKDKIPEAEHK = 0x18u;
    static constexpr ::std::size_t kField_FDMIEICBBNB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7E9770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCHGIFFBECE_TypeDefinitionIndex = 78090u;
#pragma pack(push, 1)
class CCHGIFFBECE : public ::Il2CppObject {
public:
    ::Il2CppObject* PLHIMEKGKEB; // 0x10
    ::Il2CppObject* EKDKIPEAEHK; // 0x18
    ::System::UInt32 FDMIEICBBNB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7E9770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHGIFFBECE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHGIFFBECE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCHGIFFBECE) == 0x28, "CCHGIFFBECE size mismatch");
static_assert(offsetof(CCHGIFFBECE, PLHIMEKGKEB) == 0x10, "CCHGIFFBECE.PLHIMEKGKEB offset mismatch");
static_assert(offsetof(CCHGIFFBECE, EKDKIPEAEHK) == 0x18, "CCHGIFFBECE.EKDKIPEAEHK offset mismatch");
static_assert(offsetof(CCHGIFFBECE, FDMIEICBBNB) == 0x20, "CCHGIFFBECE.FDMIEICBBNB offset mismatch");
UNITYSDK_DIAG_POP
