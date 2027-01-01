#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetRarity.h"

#define IOJLOPLDGDJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBEC8330)

namespace offsets {
struct IOJLOPLDGDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79275u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBEC8330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOJLOPLDGDJ_TypeDefinitionIndex = 79275u;
#pragma pack(push, 1)
class IOJLOPLDGDJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::RPG::Client::Pet::PetRarity (*)(::RPG::GameCore::ItemRarity, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBEC8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::Pet::PetRarity BPLPBPMEODA(::RPG::GameCore::ItemRarity a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJLOPLDGDJ_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetRarity (*)(::RPG::GameCore::ItemRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJLOPLDGDJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOJLOPLDGDJ) == 0x10, "IOJLOPLDGDJ size mismatch");
UNITYSDK_DIAG_POP
