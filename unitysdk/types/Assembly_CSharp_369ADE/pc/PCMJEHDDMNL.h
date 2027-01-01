#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCMJEHDDMNL_CTOR_OFFSET UNITYSDK_OFFSET(0xD11EBD0)

namespace offsets {
struct PCMJEHDDMNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67519u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Data = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD11EBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCMJEHDDMNL_TypeDefinitionIndex = 67519u;
#pragma pack(push, 1)
class PCMJEHDDMNL : public ::Il2CppObject {
public:
    ::System::String* ID; // 0x10
    ::CCGFCHPPIDH* Data; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD11EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCMJEHDDMNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCMJEHDDMNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCMJEHDDMNL) == 0x20, "PCMJEHDDMNL size mismatch");
static_assert(offsetof(PCMJEHDDMNL, ID) == 0x10, "PCMJEHDDMNL.ID offset mismatch");
static_assert(offsetof(PCMJEHDDMNL, Data) == 0x18, "PCMJEHDDMNL.Data offset mismatch");
UNITYSDK_DIAG_POP
