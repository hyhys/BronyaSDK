#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOLBKPNAIFC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A9D60)

namespace offsets {
struct JOLBKPNAIFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43557u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKPHFLJDKDH = 0x10u;
    static constexpr ::std::size_t kField_EILKHIEBIKA = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8A9D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOLBKPNAIFC_TypeDefinitionIndex = 43557u;
#pragma pack(push, 1)
class JOLBKPNAIFC : public ::Il2CppObject {
public:
    ::System::Single KKPHFLJDKDH; // 0x10
    ::System::Int32 EILKHIEBIKA; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8A9D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOLBKPNAIFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOLBKPNAIFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOLBKPNAIFC) == 0x18, "JOLBKPNAIFC size mismatch");
static_assert(offsetof(JOLBKPNAIFC, KKPHFLJDKDH) == 0x10, "JOLBKPNAIFC.KKPHFLJDKDH offset mismatch");
static_assert(offsetof(JOLBKPNAIFC, EILKHIEBIKA) == 0x14, "JOLBKPNAIFC.EILKHIEBIKA offset mismatch");
UNITYSDK_DIAG_POP
