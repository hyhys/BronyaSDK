#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOGMBPJPGKG_KHFHNDEBGDH_OFFSET UNITYSDK_OFFSET(0xD082520)

namespace offsets {
struct OOGMBPJPGKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78422u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KHFHNDEBGDH = 0xD082520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOGMBPJPGKG_TypeDefinitionIndex = 78422u;
#pragma pack(push, 1)
class OOGMBPJPGKG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KHFHNDEBGDH = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_KHFHNDEBGDH { static constexpr ::std::uintptr_t rva = 0xD082520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHFHNDEBGDH"; using Fn = Fn_KHFHNDEBGDH; };
    static ::System::Void KHFHNDEBGDH(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOGMBPJPGKG_KHFHNDEBGDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOGMBPJPGKG_KHFHNDEBGDH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOGMBPJPGKG) == 0x10, "OOGMBPJPGKG size mismatch");
UNITYSDK_DIAG_POP
