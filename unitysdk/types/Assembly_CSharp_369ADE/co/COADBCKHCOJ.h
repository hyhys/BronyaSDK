#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COADBCKHCOJ_AGPNBFEAHLI_OFFSET UNITYSDK_OFFSET(0xF000DC0)

namespace offsets {
struct COADBCKHCOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61398u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AGPNBFEAHLI = 0xF000DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COADBCKHCOJ_TypeDefinitionIndex = 61398u;
#pragma pack(push, 1)
class COADBCKHCOJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AGPNBFEAHLI = ::Il2CppList<::INGNCPPMOFG>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AGPNBFEAHLI { static constexpr ::std::uintptr_t rva = 0xF000DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGPNBFEAHLI"; using Fn = Fn_AGPNBFEAHLI; };
    static ::Il2CppList<::INGNCPPMOFG>* AGPNBFEAHLI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COADBCKHCOJ_AGPNBFEAHLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::INGNCPPMOFG>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COADBCKHCOJ_AGPNBFEAHLI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COADBCKHCOJ) == 0x10, "COADBCKHCOJ size mismatch");
UNITYSDK_DIAG_POP
