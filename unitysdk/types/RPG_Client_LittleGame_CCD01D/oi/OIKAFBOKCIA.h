#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OIKAFBOKCIA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9AA0F0)

namespace offsets {
struct OIKAFBOKCIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43842u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCAEANLAGMB = 0x10u;
    static constexpr ::std::size_t kField_LBMFPCIBMAC = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9AA0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIKAFBOKCIA_TypeDefinitionIndex = 43842u;
#pragma pack(push, 1)
class OIKAFBOKCIA : public ::Il2CppObject {
public:
    ::System::UInt32 JCAEANLAGMB; // 0x10
    ::std::uint8_t LBMFPCIBMAC[0x8]; // 0x14 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9AA0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKAFBOKCIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKAFBOKCIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIKAFBOKCIA) == 0x20, "OIKAFBOKCIA size mismatch");
static_assert(offsetof(OIKAFBOKCIA, JCAEANLAGMB) == 0x10, "OIKAFBOKCIA.JCAEANLAGMB offset mismatch");
static_assert(offsetof(OIKAFBOKCIA, LBMFPCIBMAC) == 0x14, "OIKAFBOKCIA.LBMFPCIBMAC offset mismatch");
UNITYSDK_DIAG_POP
