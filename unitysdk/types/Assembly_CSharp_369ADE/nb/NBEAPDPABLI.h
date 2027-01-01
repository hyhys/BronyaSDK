#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBEAPDPABLI_CTOR_OFFSET UNITYSDK_OFFSET(0xCB259B0)

namespace offsets {
struct NBEAPDPABLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58420u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HLKCKMIGJFJ = 0x10u;
    static constexpr ::std::size_t kField_DGDNJNKCJGB = 0x18u;
    static constexpr ::std::size_t kField_NNGIBDOJELK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB259B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBEAPDPABLI_TypeDefinitionIndex = 58420u;
#pragma pack(push, 1)
class NBEAPDPABLI : public ::Il2CppObject {
public:
    ::System::UInt32 HLKCKMIGJFJ; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::Double DGDNJNKCJGB; // 0x18
    ::System::Double NNGIBDOJELK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB259B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBEAPDPABLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBEAPDPABLI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBEAPDPABLI) == 0x28, "NBEAPDPABLI size mismatch");
static_assert(offsetof(NBEAPDPABLI, HLKCKMIGJFJ) == 0x10, "NBEAPDPABLI.HLKCKMIGJFJ offset mismatch");
static_assert(offsetof(NBEAPDPABLI, DGDNJNKCJGB) == 0x18, "NBEAPDPABLI.DGDNJNKCJGB offset mismatch");
static_assert(offsetof(NBEAPDPABLI, NNGIBDOJELK) == 0x20, "NBEAPDPABLI.NNGIBDOJELK offset mismatch");
UNITYSDK_DIAG_POP
