#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCGEODAEEKF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF862320)

namespace offsets {
struct DCGEODAEEKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82422u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF862320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCGEODAEEKF_TypeDefinitionIndex = 82422u;
#pragma pack(push, 1)
class DCGEODAEEKF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::JIPBOGKHKBE* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF862320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JIPBOGKHKBE* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCGEODAEEKF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JIPBOGKHKBE* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCGEODAEEKF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCGEODAEEKF) == 0x10, "DCGEODAEEKF size mismatch");
UNITYSDK_DIAG_POP
