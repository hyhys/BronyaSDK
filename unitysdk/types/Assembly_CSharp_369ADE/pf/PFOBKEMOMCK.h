#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PFOBKEMOMCK_CTOR_OFFSET UNITYSDK_OFFSET(0xD34CB10)

namespace offsets {
struct PFOBKEMOMCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72822u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x10u;
    static constexpr ::std::size_t kField_LIANNHJBBIH = 0x14u;
    static constexpr ::std::size_t kField_JFCFBIFDGCL = 0x18u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x1Cu;
    static constexpr ::std::size_t kField_APNJDJFHMJN = 0x20u;
    static constexpr ::std::size_t kField_MDKIKPMEIAC = 0x24u;
    static constexpr ::std::size_t kField_FLLIJAALPPC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD34CB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFOBKEMOMCK_TypeDefinitionIndex = 72822u;
#pragma pack(push, 1)
class PFOBKEMOMCK : public ::Il2CppObject {
public:
    ::System::Boolean MOKNCFJICIC; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single LIANNHJBBIH; // 0x14
    ::System::Single JFCFBIFDGCL; // 0x18
    ::System::Single IEHPFADHJFD; // 0x1C
    ::System::Single APNJDJFHMJN; // 0x20
    ::System::Single MDKIKPMEIAC; // 0x24
    ::System::Single FLLIJAALPPC; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD34CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFOBKEMOMCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFOBKEMOMCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFOBKEMOMCK) == 0x30, "PFOBKEMOMCK size mismatch");
static_assert(offsetof(PFOBKEMOMCK, MOKNCFJICIC) == 0x10, "PFOBKEMOMCK.MOKNCFJICIC offset mismatch");
static_assert(offsetof(PFOBKEMOMCK, LIANNHJBBIH) == 0x14, "PFOBKEMOMCK.LIANNHJBBIH offset mismatch");
static_assert(offsetof(PFOBKEMOMCK, JFCFBIFDGCL) == 0x18, "PFOBKEMOMCK.JFCFBIFDGCL offset mismatch");
static_assert(offsetof(PFOBKEMOMCK, IEHPFADHJFD) == 0x1C, "PFOBKEMOMCK.IEHPFADHJFD offset mismatch");
static_assert(offsetof(PFOBKEMOMCK, APNJDJFHMJN) == 0x20, "PFOBKEMOMCK.APNJDJFHMJN offset mismatch");
static_assert(offsetof(PFOBKEMOMCK, MDKIKPMEIAC) == 0x24, "PFOBKEMOMCK.MDKIKPMEIAC offset mismatch");
static_assert(offsetof(PFOBKEMOMCK, FLLIJAALPPC) == 0x28, "PFOBKEMOMCK.FLLIJAALPPC offset mismatch");
UNITYSDK_DIAG_POP
