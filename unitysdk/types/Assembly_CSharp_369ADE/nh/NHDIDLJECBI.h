#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHDIDLJECBI_IKOHPADGMJL_OFFSET UNITYSDK_OFFSET(0xCC43C20)

namespace offsets {
struct NHDIDLJECBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66953u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IKOHPADGMJL = 0xCC43C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHDIDLJECBI_TypeDefinitionIndex = 66953u;
#pragma pack(push, 1)
class NHDIDLJECBI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IKOHPADGMJL = ::RPG::Client::BaseGachaGroupData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IKOHPADGMJL { static constexpr ::std::uintptr_t rva = 0xCC43C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOHPADGMJL"; using Fn = Fn_IKOHPADGMJL; };
    static ::RPG::Client::BaseGachaGroupData* IKOHPADGMJL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDIDLJECBI_IKOHPADGMJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseGachaGroupData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDIDLJECBI_IKOHPADGMJL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHDIDLJECBI) == 0x10, "NHDIDLJECBI size mismatch");
UNITYSDK_DIAG_POP
