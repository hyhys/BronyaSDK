#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_SRFSTRINGEXTENSIONS_FMT_OFFSET UNITYSDK_OFFSET(0x20F1B1F0)

namespace SRF {
namespace offsets {
struct SRFStringExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37057u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Fmt = 0x20F1B1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRFStringExtensions_TypeDefinitionIndex = 37057u;
#pragma pack(push, 1)
class SRFStringExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Fmt = ::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Fmt { static constexpr ::std::uintptr_t rva = 0x20F1B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Fmt"; using Fn = Fn_Fmt; };
    static ::System::String* Fmt(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRFSTRINGEXTENSIONS_FMT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRFSTRINGEXTENSIONS_FMT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRFStringExtensions) == 0x10, "SRFStringExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF
