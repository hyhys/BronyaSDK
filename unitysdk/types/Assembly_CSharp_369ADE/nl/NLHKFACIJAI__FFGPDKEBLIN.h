#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLHKFACIJAI_FFGPDKEBLIN_CTOR_OFFSET UNITYSDK_OFFSET(0xCD08B30)

namespace offsets {
struct NLHKFACIJAI__FFGPDKEBLIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62115u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIALPOICAJD = 0x10u;
    static constexpr ::std::size_t kField_AIDILOMNLHG = 0x18u;
    static constexpr ::std::size_t kField_BMMBNBOEOCJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD08B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLHKFACIJAI__FFGPDKEBLIN_TypeDefinitionIndex = 62115u;
#pragma pack(push, 1)
class NLHKFACIJAI__FFGPDKEBLIN : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* CIALPOICAJD; // 0x10
    ::Il2CppList<::System::UInt32>* AIDILOMNLHG; // 0x18
    ::Il2CppList<::System::UInt32>* BMMBNBOEOCJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD08B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_FFGPDKEBLIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_FFGPDKEBLIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLHKFACIJAI__FFGPDKEBLIN) == 0x28, "NLHKFACIJAI__FFGPDKEBLIN size mismatch");
static_assert(offsetof(NLHKFACIJAI__FFGPDKEBLIN, CIALPOICAJD) == 0x10, "NLHKFACIJAI__FFGPDKEBLIN.CIALPOICAJD offset mismatch");
static_assert(offsetof(NLHKFACIJAI__FFGPDKEBLIN, AIDILOMNLHG) == 0x18, "NLHKFACIJAI__FFGPDKEBLIN.AIDILOMNLHG offset mismatch");
static_assert(offsetof(NLHKFACIJAI__FFGPDKEBLIN, BMMBNBOEOCJ) == 0x20, "NLHKFACIJAI__FFGPDKEBLIN.BMMBNBOEOCJ offset mismatch");
UNITYSDK_DIAG_POP
