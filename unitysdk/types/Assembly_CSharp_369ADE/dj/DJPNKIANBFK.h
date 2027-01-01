#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJPNKIANBFK_GBFEODOEHHG_OFFSET UNITYSDK_OFFSET(0x110447A0)
#define DJPNKIANBFK_EJJIHPKCOFO_OFFSET UNITYSDK_OFFSET(0x110447F0)

namespace offsets {
struct DJPNKIANBFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81428u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GBFEODOEHHG = 0x110447A0u;
    static constexpr ::std::uintptr_t kRva_EJJIHPKCOFO = 0x110447F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJPNKIANBFK_TypeDefinitionIndex = 81428u;
#pragma pack(push, 1)
class DJPNKIANBFK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GBFEODOEHHG = ::System::Boolean (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GBFEODOEHHG { static constexpr ::std::uintptr_t rva = 0x110447A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBFEODOEHHG"; using Fn = Fn_GBFEODOEHHG; };
    static ::System::Boolean GBFEODOEHHG(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPNKIANBFK_GBFEODOEHHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPNKIANBFK_GBFEODOEHHG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EJJIHPKCOFO = ::System::Boolean (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_EJJIHPKCOFO { static constexpr ::std::uintptr_t rva = 0x110447F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJJIHPKCOFO"; using Fn = Fn_EJJIHPKCOFO; };
    static ::System::Boolean EJJIHPKCOFO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPNKIANBFK_EJJIHPKCOFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPNKIANBFK_EJJIHPKCOFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJPNKIANBFK) == 0x10, "DJPNKIANBFK size mismatch");
UNITYSDK_DIAG_POP
