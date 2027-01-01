#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODIEKLMHJFF_DHNBJGGFODA_OFFSET UNITYSDK_OFFSET(0xCEB7780)

namespace offsets {
struct ODIEKLMHJFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70787u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DHNBJGGFODA = 0xCEB7780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODIEKLMHJFF_TypeDefinitionIndex = 70787u;
#pragma pack(push, 1)
class ODIEKLMHJFF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DHNBJGGFODA = ::RPG::Client::IRogueTournGame* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_DHNBJGGFODA { static constexpr ::std::uintptr_t rva = 0xCEB7780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHNBJGGFODA"; using Fn = Fn_DHNBJGGFODA; };
    static ::RPG::Client::IRogueTournGame* DHNBJGGFODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODIEKLMHJFF_DHNBJGGFODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGame* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODIEKLMHJFF_DHNBJGGFODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODIEKLMHJFF) == 0x10, "ODIEKLMHJFF size mismatch");
UNITYSDK_DIAG_POP
