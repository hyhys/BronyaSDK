#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHJGPDBAOPL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCC4D560)

namespace offsets {
struct NHJGPDBAOPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65550u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCC4D560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHJGPDBAOPL_TypeDefinitionIndex = 65550u;
#pragma pack(push, 1)
class NHJGPDBAOPL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::OIBCPJPDBEF* (*)(::RPG::Client::MapMappingInfoData*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCC4D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OIBCPJPDBEF* BPLPBPMEODA(::RPG::Client::MapMappingInfoData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHJGPDBAOPL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OIBCPJPDBEF* (*)(::RPG::Client::MapMappingInfoData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHJGPDBAOPL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHJGPDBAOPL) == 0x10, "NHJGPDBAOPL size mismatch");
UNITYSDK_DIAG_POP
