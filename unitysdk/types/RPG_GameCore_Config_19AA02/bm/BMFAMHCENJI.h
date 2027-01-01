#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMFAMHCENJI_AFKMOKOLLPC_OFFSET UNITYSDK_OFFSET(0x1FA0B460)

namespace offsets {
struct BMFAMHCENJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10992u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AFKMOKOLLPC = 0x1FA0B460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMFAMHCENJI_TypeDefinitionIndex = 10992u;
#pragma pack(push, 1)
class BMFAMHCENJI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AFKMOKOLLPC = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AFKMOKOLLPC { static constexpr ::std::uintptr_t rva = 0x1FA0B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFKMOKOLLPC"; using Fn = Fn_AFKMOKOLLPC; };
    static ::System::Void AFKMOKOLLPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFAMHCENJI_AFKMOKOLLPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFAMHCENJI_AFKMOKOLLPC_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMFAMHCENJI) == 0x10, "BMFAMHCENJI size mismatch");
UNITYSDK_DIAG_POP
