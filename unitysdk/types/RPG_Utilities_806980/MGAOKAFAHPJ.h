#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGAOKAFAHPJ_LPGJLLJAGDN_OFFSET UNITYSDK_OFFSET(0x20DB77D0)

namespace offsets {
struct MGAOKAFAHPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36939u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LPGJLLJAGDN = 0x20DB77D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGAOKAFAHPJ_TypeDefinitionIndex = 36939u;
#pragma pack(push, 1)
class MGAOKAFAHPJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LPGJLLJAGDN = ::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LPGJLLJAGDN { static constexpr ::std::uintptr_t rva = 0x20DB77D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPGJLLJAGDN"; using Fn = Fn_LPGJLLJAGDN; };
    static ::System::Int32 LPGJLLJAGDN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGAOKAFAHPJ_LPGJLLJAGDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGAOKAFAHPJ_LPGJLLJAGDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGAOKAFAHPJ) == 0x10, "MGAOKAFAHPJ size mismatch");
UNITYSDK_DIAG_POP
