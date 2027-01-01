#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJJOBOBLIEF_CTOR_OFFSET UNITYSDK_OFFSET(0x12A577A0)

namespace offsets {
struct AJJOBOBLIEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78134u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIJADBCBBGH = 0x10u;
    static constexpr ::std::size_t kField_BAHJPNIFCFO = 0x14u;
    static constexpr ::std::size_t kField_JHJJDCKAKJE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A577A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJJOBOBLIEF_TypeDefinitionIndex = 78134u;
#pragma pack(push, 1)
class AJJOBOBLIEF : public ::Il2CppObject {
public:
    ::System::UInt32 JIJADBCBBGH; // 0x10
    ::System::UInt32 BAHJPNIFCFO; // 0x14
    ::System::UInt32 JHJJDCKAKJE; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A577A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJOBOBLIEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJOBOBLIEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJJOBOBLIEF) == 0x20, "AJJOBOBLIEF size mismatch");
static_assert(offsetof(AJJOBOBLIEF, JIJADBCBBGH) == 0x10, "AJJOBOBLIEF.JIJADBCBBGH offset mismatch");
static_assert(offsetof(AJJOBOBLIEF, BAHJPNIFCFO) == 0x14, "AJJOBOBLIEF.BAHJPNIFCFO offset mismatch");
static_assert(offsetof(AJJOBOBLIEF, JHJJDCKAKJE) == 0x18, "AJJOBOBLIEF.JHJJDCKAKJE offset mismatch");
UNITYSDK_DIAG_POP
