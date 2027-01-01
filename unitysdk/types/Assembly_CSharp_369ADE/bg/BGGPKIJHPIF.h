#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGGPKIJHPIF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC222280)

namespace offsets {
struct BGGPKIJHPIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64381u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC222280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGGPKIJHPIF_TypeDefinitionIndex = 64381u;
#pragma pack(push, 1)
class BGGPKIJHPIF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::RPG::Client::MaterialSubmitterGroup* (*)(::System::UInt32, ::PNKOJKOOLNO*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC222280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::MaterialSubmitterGroup* BPLPBPMEODA(::System::UInt32 a1, ::PNKOJKOOLNO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGPKIJHPIF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MaterialSubmitterGroup* (*)(::System::UInt32, ::PNKOJKOOLNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGPKIJHPIF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGGPKIJHPIF) == 0x10, "BGGPKIJHPIF size mismatch");
UNITYSDK_DIAG_POP
