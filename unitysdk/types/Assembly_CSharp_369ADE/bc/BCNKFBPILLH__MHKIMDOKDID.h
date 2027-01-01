#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCNKFBPILLH_MHKIMDOKDID_CTOR_OFFSET UNITYSDK_OFFSET(0xBB19880)

namespace offsets {
struct BCNKFBPILLH__MHKIMDOKDID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74823u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LADNOAOFDMB = 0x10u;
    static constexpr ::std::size_t kField_IHPNJPCDHGH = 0x14u;
    static constexpr ::std::size_t kField_IMFGOOAPMDJ = 0x18u;
    static constexpr ::std::size_t kField_ABKOJNKOGLN = 0x1Cu;
    static constexpr ::std::size_t kField_PIJBPDPEODG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB19880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCNKFBPILLH__MHKIMDOKDID_TypeDefinitionIndex = 74823u;
#pragma pack(push, 1)
class BCNKFBPILLH__MHKIMDOKDID : public ::Il2CppObject {
public:
    ::System::Single LADNOAOFDMB; // 0x10
    ::System::Single IHPNJPCDHGH; // 0x14
    ::System::Single IMFGOOAPMDJ; // 0x18
    ::System::UInt32 ABKOJNKOGLN; // 0x1C
    ::System::UInt32 PIJBPDPEODG; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB19880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNKFBPILLH_MHKIMDOKDID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNKFBPILLH_MHKIMDOKDID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCNKFBPILLH__MHKIMDOKDID) == 0x28, "BCNKFBPILLH__MHKIMDOKDID size mismatch");
static_assert(offsetof(BCNKFBPILLH__MHKIMDOKDID, LADNOAOFDMB) == 0x10, "BCNKFBPILLH__MHKIMDOKDID.LADNOAOFDMB offset mismatch");
static_assert(offsetof(BCNKFBPILLH__MHKIMDOKDID, IHPNJPCDHGH) == 0x14, "BCNKFBPILLH__MHKIMDOKDID.IHPNJPCDHGH offset mismatch");
static_assert(offsetof(BCNKFBPILLH__MHKIMDOKDID, IMFGOOAPMDJ) == 0x18, "BCNKFBPILLH__MHKIMDOKDID.IMFGOOAPMDJ offset mismatch");
static_assert(offsetof(BCNKFBPILLH__MHKIMDOKDID, ABKOJNKOGLN) == 0x1C, "BCNKFBPILLH__MHKIMDOKDID.ABKOJNKOGLN offset mismatch");
static_assert(offsetof(BCNKFBPILLH__MHKIMDOKDID, PIJBPDPEODG) == 0x20, "BCNKFBPILLH__MHKIMDOKDID.PIJBPDPEODG offset mismatch");
UNITYSDK_DIAG_POP
