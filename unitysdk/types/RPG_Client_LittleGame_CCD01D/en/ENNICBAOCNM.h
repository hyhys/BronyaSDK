#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENNICBAOCNM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA95DD0)

namespace offsets {
struct ENNICBAOCNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44068u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOPKIKDJLOK = 0x10u;
    static constexpr ::std::size_t kField_BDOABKMIHEC = 0x14u;
    static constexpr ::std::size_t kField_JMPMDGJLIPF = 0x18u;
    static constexpr ::std::size_t kField_PDKOHKKMKLF = 0x1Cu;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA95DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENNICBAOCNM_TypeDefinitionIndex = 44068u;
#pragma pack(push, 1)
class ENNICBAOCNM : public ::Il2CppObject {
public:
    ::System::UInt32 OOPKIKDJLOK; // 0x10
    ::System::Boolean BDOABKMIHEC; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 JMPMDGJLIPF; // 0x18
    ::System::UInt32 PDKOHKKMKLF; // 0x1C
    ::System::UInt32 BFLIFKBEOPJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA95DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENNICBAOCNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENNICBAOCNM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENNICBAOCNM) == 0x28, "ENNICBAOCNM size mismatch");
static_assert(offsetof(ENNICBAOCNM, OOPKIKDJLOK) == 0x10, "ENNICBAOCNM.OOPKIKDJLOK offset mismatch");
static_assert(offsetof(ENNICBAOCNM, BDOABKMIHEC) == 0x14, "ENNICBAOCNM.BDOABKMIHEC offset mismatch");
static_assert(offsetof(ENNICBAOCNM, JMPMDGJLIPF) == 0x18, "ENNICBAOCNM.JMPMDGJLIPF offset mismatch");
static_assert(offsetof(ENNICBAOCNM, PDKOHKKMKLF) == 0x1C, "ENNICBAOCNM.PDKOHKKMKLF offset mismatch");
static_assert(offsetof(ENNICBAOCNM, BFLIFKBEOPJ) == 0x20, "ENNICBAOCNM.BFLIFKBEOPJ offset mismatch");
UNITYSDK_DIAG_POP
