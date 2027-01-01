#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEHHDAPGKFG_BJFCPHAFOCE_OFFSET UNITYSDK_OFFSET(0x1745E6A0)

namespace offsets {
struct GEHHDAPGKFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51084u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BJFCPHAFOCE = 0x1745E6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEHHDAPGKFG_TypeDefinitionIndex = 51084u;
#pragma pack(push, 1)
class GEHHDAPGKFG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BJFCPHAFOCE = ::System::String* (*)(::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_BJFCPHAFOCE { static constexpr ::std::uintptr_t rva = 0x1745E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJFCPHAFOCE"; using Fn = Fn_BJFCPHAFOCE; };
    static ::System::String* BJFCPHAFOCE(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEHHDAPGKFG_BJFCPHAFOCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEHHDAPGKFG_BJFCPHAFOCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEHHDAPGKFG) == 0x10, "GEHHDAPGKFG size mismatch");
UNITYSDK_DIAG_POP
