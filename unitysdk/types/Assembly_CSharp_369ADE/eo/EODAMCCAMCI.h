#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EODAMCCAMCI_CTOR_OFFSET UNITYSDK_OFFSET(0x16F96270)

namespace offsets {
struct EODAMCCAMCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58803u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMPBDDIHFEA = 0x10u;
    static constexpr ::std::size_t kField_NJGKCPOOHDM = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F96270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EODAMCCAMCI_TypeDefinitionIndex = 58803u;
#pragma pack(push, 1)
class EODAMCCAMCI : public ::Il2CppObject {
public:
    ::System::Boolean LMPBDDIHFEA; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 NJGKCPOOHDM; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F96270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EODAMCCAMCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EODAMCCAMCI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EODAMCCAMCI) == 0x18, "EODAMCCAMCI size mismatch");
static_assert(offsetof(EODAMCCAMCI, LMPBDDIHFEA) == 0x10, "EODAMCCAMCI.LMPBDDIHFEA offset mismatch");
static_assert(offsetof(EODAMCCAMCI, NJGKCPOOHDM) == 0x14, "EODAMCCAMCI.NJGKCPOOHDM offset mismatch");
UNITYSDK_DIAG_POP
