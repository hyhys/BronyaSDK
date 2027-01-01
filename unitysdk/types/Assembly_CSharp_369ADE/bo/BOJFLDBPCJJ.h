#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOJFLDBPCJJ_AAFKDOFODJB_OFFSET UNITYSDK_OFFSET(0xD144C00)

namespace offsets {
struct BOJFLDBPCJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50816u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AAFKDOFODJB = 0xD144C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOJFLDBPCJJ_TypeDefinitionIndex = 50816u;
#pragma pack(push, 1)
class BOJFLDBPCJJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AAFKDOFODJB = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AAFKDOFODJB { static constexpr ::std::uintptr_t rva = 0xD144C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAFKDOFODJB"; using Fn = Fn_AAFKDOFODJB; };
    static ::System::Void AAFKDOFODJB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJFLDBPCJJ_AAFKDOFODJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJFLDBPCJJ_AAFKDOFODJB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOJFLDBPCJJ) == 0x10, "BOJFLDBPCJJ size mismatch");
UNITYSDK_DIAG_POP
