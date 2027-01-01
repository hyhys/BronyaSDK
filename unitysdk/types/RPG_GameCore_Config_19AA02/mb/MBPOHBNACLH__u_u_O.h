#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MBPOHBNACLH__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25347u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_FromJson = 0x41D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBPOHBNACLH__u_u_O_TypeDefinitionIndex = 25347u;
#pragma pack(push, 1)
class MBPOHBNACLH__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_FromJson() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MBPOHBNACLH__u_u_O_TypeDefinitionIndex, 0x41D00u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBPOHBNACLH__u_u_O) == 0x10, "MBPOHBNACLH__u_u_O size mismatch");
UNITYSDK_DIAG_POP
