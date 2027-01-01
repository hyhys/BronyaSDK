#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOMMMDMLAFE_BAKDIMJICMN_OFFSET UNITYSDK_OFFSET(0x1E470E70)

namespace offsets {
struct KOMMMDMLAFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43180u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BAKDIMJICMN = 0x1E470E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOMMMDMLAFE_TypeDefinitionIndex = 43180u;
#pragma pack(push, 1)
class KOMMMDMLAFE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BAKDIMJICMN = ::System::Void (*)(::DDENCEMCKLN*, ::System::String*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_BAKDIMJICMN { static constexpr ::std::uintptr_t rva = 0x1E470E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAKDIMJICMN"; using Fn = Fn_BAKDIMJICMN; };
    static ::System::Void BAKDIMJICMN(::DDENCEMCKLN* a1, ::System::String* a2, ::System::UInt16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOMMMDMLAFE_BAKDIMJICMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::DDENCEMCKLN*, ::System::String*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOMMMDMLAFE_BAKDIMJICMN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOMMMDMLAFE) == 0x10, "KOMMMDMLAFE size mismatch");
UNITYSDK_DIAG_POP
