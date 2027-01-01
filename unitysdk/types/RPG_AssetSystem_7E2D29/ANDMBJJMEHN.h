#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ANDMBJJMEHN_EHPMDNDMLJN_OFFSET UNITYSDK_OFFSET(0x1E3FD1A0)

namespace offsets {
struct ANDMBJJMEHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43066u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EHPMDNDMLJN = 0x1E3FD1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANDMBJJMEHN_TypeDefinitionIndex = 43066u;
#pragma pack(push, 1)
class ANDMBJJMEHN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EHPMDNDMLJN = ::System::UInt64 (*)(::JNLPFBDFNIJ*, ::System::String*, const ::MethodInfo*);
    struct Hook_EHPMDNDMLJN { static constexpr ::std::uintptr_t rva = 0x1E3FD1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHPMDNDMLJN"; using Fn = Fn_EHPMDNDMLJN; };
    static ::System::UInt64 EHPMDNDMLJN(::JNLPFBDFNIJ* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANDMBJJMEHN_EHPMDNDMLJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::JNLPFBDFNIJ*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANDMBJJMEHN_EHPMDNDMLJN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANDMBJJMEHN) == 0x10, "ANDMBJJMEHN size mismatch");
UNITYSDK_DIAG_POP
