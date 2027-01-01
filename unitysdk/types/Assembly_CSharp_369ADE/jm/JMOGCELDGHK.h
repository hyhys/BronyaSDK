#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMOGCELDGHK_NJDPOHCOEFF_OFFSET UNITYSDK_OFFSET(0xC18F860)

namespace offsets {
struct JMOGCELDGHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81661u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NJDPOHCOEFF = 0xC18F860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMOGCELDGHK_TypeDefinitionIndex = 81661u;
#pragma pack(push, 1)
class JMOGCELDGHK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NJDPOHCOEFF = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NJDPOHCOEFF { static constexpr ::std::uintptr_t rva = 0xC18F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJDPOHCOEFF"; using Fn = Fn_NJDPOHCOEFF; };
    static ::System::Void NJDPOHCOEFF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOGCELDGHK_NJDPOHCOEFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOGCELDGHK_NJDPOHCOEFF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMOGCELDGHK) == 0x10, "JMOGCELDGHK size mismatch");
UNITYSDK_DIAG_POP
