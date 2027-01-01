#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDGLKJKLOIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6D3780)

namespace offsets {
struct KDGLKJKLOIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38029u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILIIOLJMKME = 0x10u;
    static constexpr ::std::size_t kField_FNMJIJOGMKM = 0x18u;
    static constexpr ::std::size_t kField_CABBFBKCBCE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6D3780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDGLKJKLOIO_TypeDefinitionIndex = 38029u;
#pragma pack(push, 1)
class KDGLKJKLOIO : public ::Il2CppObject {
public:
    ::GHNMNFHDCME* ILIIOLJMKME; // 0x10
    ::Il2CppArray<::System::Byte>* FNMJIJOGMKM; // 0x18
    ::System::UInt32 CABBFBKCBCE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6D3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDGLKJKLOIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDGLKJKLOIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDGLKJKLOIO) == 0x28, "KDGLKJKLOIO size mismatch");
static_assert(offsetof(KDGLKJKLOIO, ILIIOLJMKME) == 0x10, "KDGLKJKLOIO.ILIIOLJMKME offset mismatch");
static_assert(offsetof(KDGLKJKLOIO, FNMJIJOGMKM) == 0x18, "KDGLKJKLOIO.FNMJIJOGMKM offset mismatch");
static_assert(offsetof(KDGLKJKLOIO, CABBFBKCBCE) == 0x20, "KDGLKJKLOIO.CABBFBKCBCE offset mismatch");
UNITYSDK_DIAG_POP
