#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBCPDBKAPGO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC5BFE60)

namespace offsets {
struct LBCPDBKAPGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69683u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC5BFE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBCPDBKAPGO_TypeDefinitionIndex = 69683u;
#pragma pack(push, 1)
class LBCPDBKAPGO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::RPG::Client::PlanetFesEventDataBase* (*)(::RPG::GameCore::PlanetFesEventType, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC5BFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::PlanetFesEventDataBase* BPLPBPMEODA(::RPG::GameCore::PlanetFesEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCPDBKAPGO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesEventDataBase* (*)(::RPG::GameCore::PlanetFesEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCPDBKAPGO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBCPDBKAPGO) == 0x10, "LBCPDBKAPGO size mismatch");
UNITYSDK_DIAG_POP
