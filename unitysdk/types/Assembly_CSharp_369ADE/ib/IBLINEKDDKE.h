#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBLINEKDDKE_IGLFJBCPILA_OFFSET UNITYSDK_OFFSET(0x1792BAD0)

namespace offsets {
struct IBLINEKDDKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59940u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IGLFJBCPILA = 0x1792BAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBLINEKDDKE_TypeDefinitionIndex = 59940u;
#pragma pack(push, 1)
class IBLINEKDDKE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IGLFJBCPILA = ::System::Boolean (*)(::IBEJMEEEJMB*, const ::MethodInfo*);
    struct Hook_IGLFJBCPILA { static constexpr ::std::uintptr_t rva = 0x1792BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGLFJBCPILA"; using Fn = Fn_IGLFJBCPILA; };
    static ::System::Boolean IGLFJBCPILA(::IBEJMEEEJMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBLINEKDDKE_IGLFJBCPILA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IBEJMEEEJMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBLINEKDDKE_IGLFJBCPILA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBLINEKDDKE) == 0x10, "IBLINEKDDKE size mismatch");
UNITYSDK_DIAG_POP
