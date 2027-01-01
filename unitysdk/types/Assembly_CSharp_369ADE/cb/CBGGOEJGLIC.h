#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CBGGOEJGLIC_CTOR_OFFSET UNITYSDK_OFFSET(0xD7C45F0)

namespace offsets {
struct CBGGOEJGLIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75696u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNLLNBEDJCF = 0x10u;
    static constexpr ::std::size_t kField_ALIDAAEHMEE = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7C45F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBGGOEJGLIC_TypeDefinitionIndex = 75696u;
#pragma pack(push, 1)
class CBGGOEJGLIC : public ::Il2CppObject {
public:
    ::System::Boolean CNLLNBEDJCF; // 0x10
    ::System::Boolean ALIDAAEHMEE; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7C45F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBGGOEJGLIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBGGOEJGLIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBGGOEJGLIC) == 0x18, "CBGGOEJGLIC size mismatch");
static_assert(offsetof(CBGGOEJGLIC, CNLLNBEDJCF) == 0x10, "CBGGOEJGLIC.CNLLNBEDJCF offset mismatch");
static_assert(offsetof(CBGGOEJGLIC, ALIDAAEHMEE) == 0x11, "CBGGOEJGLIC.ALIDAAEHMEE offset mismatch");
UNITYSDK_DIAG_POP
