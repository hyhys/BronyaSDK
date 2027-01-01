#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFGPIHAHBAD_HLPNIALBFHG_CTOR_OFFSET UNITYSDK_OFFSET(0x17182C80)

namespace offsets {
struct FFGPIHAHBAD__HLPNIALBFHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83587u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIJBCIGFLLI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17182C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFGPIHAHBAD__HLPNIALBFHG_TypeDefinitionIndex = 83587u;
#pragma pack(push, 1)
class FFGPIHAHBAD__HLPNIALBFHG : public ::Il2CppObject {
public:
    ::System::UInt32 PIJBCIGFLLI; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17182C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGPIHAHBAD_HLPNIALBFHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGPIHAHBAD_HLPNIALBFHG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFGPIHAHBAD__HLPNIALBFHG) == 0x18, "FFGPIHAHBAD__HLPNIALBFHG size mismatch");
static_assert(offsetof(FFGPIHAHBAD__HLPNIALBFHG, PIJBCIGFLLI) == 0x10, "FFGPIHAHBAD__HLPNIALBFHG.PIJBCIGFLLI offset mismatch");
UNITYSDK_DIAG_POP
