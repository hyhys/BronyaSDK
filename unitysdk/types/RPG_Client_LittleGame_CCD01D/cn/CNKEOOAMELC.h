#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNKEOOAMELC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA44410)

namespace offsets {
struct CNKEOOAMELC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43813u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILPNALCNHFO = 0x10u;
    static constexpr ::std::size_t kField_EABAEHIBIJC = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA44410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNKEOOAMELC_TypeDefinitionIndex = 43813u;
#pragma pack(push, 1)
class CNKEOOAMELC : public ::Il2CppObject {
public:
    ::System::Single ILPNALCNHFO; // 0x10
    ::System::UInt32 EABAEHIBIJC; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA44410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNKEOOAMELC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNKEOOAMELC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNKEOOAMELC) == 0x18, "CNKEOOAMELC size mismatch");
static_assert(offsetof(CNKEOOAMELC, ILPNALCNHFO) == 0x10, "CNKEOOAMELC.ILPNALCNHFO offset mismatch");
static_assert(offsetof(CNKEOOAMELC, EABAEHIBIJC) == 0x14, "CNKEOOAMELC.EABAEHIBIJC offset mismatch");
UNITYSDK_DIAG_POP
