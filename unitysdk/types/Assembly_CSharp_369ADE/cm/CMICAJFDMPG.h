#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eg/EGCPHKDKNGP.h"

#define CMICAJFDMPG_CTOR_OFFSET UNITYSDK_OFFSET(0xEFD3220)

namespace offsets {
struct CMICAJFDMPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81415u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDLFLDDEKNN = 0x10u;
    static constexpr ::std::size_t kField_NAJNLIGMBGO = 0x18u;
    static constexpr ::std::size_t kField_FFIBGFMPGBL = 0x1Cu;
    static constexpr ::std::size_t kField_MIOBMOCCOHF = 0x24u;
    static constexpr ::std::size_t kField_KFBIODICKGC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFD3220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMICAJFDMPG_TypeDefinitionIndex = 81415u;
#pragma pack(push, 1)
class CMICAJFDMPG : public ::Il2CppObject {
public:
    ::System::String* JDLFLDDEKNN; // 0x10
    ::System::Int32 NAJNLIGMBGO; // 0x18
    ::EGCPHKDKNGP FFIBGFMPGBL; // 0x1C
    ::System::UInt32 MIOBMOCCOHF; // 0x24
    ::System::Int32 KFBIODICKGC; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFD3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMICAJFDMPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMICAJFDMPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMICAJFDMPG) == 0x30, "CMICAJFDMPG size mismatch");
static_assert(offsetof(CMICAJFDMPG, JDLFLDDEKNN) == 0x10, "CMICAJFDMPG.JDLFLDDEKNN offset mismatch");
static_assert(offsetof(CMICAJFDMPG, NAJNLIGMBGO) == 0x18, "CMICAJFDMPG.NAJNLIGMBGO offset mismatch");
static_assert(offsetof(CMICAJFDMPG, FFIBGFMPGBL) == 0x1C, "CMICAJFDMPG.FFIBGFMPGBL offset mismatch");
static_assert(offsetof(CMICAJFDMPG, MIOBMOCCOHF) == 0x24, "CMICAJFDMPG.MIOBMOCCOHF offset mismatch");
static_assert(offsetof(CMICAJFDMPG, KFBIODICKGC) == 0x28, "CMICAJFDMPG.KFBIODICKGC offset mismatch");
UNITYSDK_DIAG_POP
