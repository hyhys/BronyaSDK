#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COJJLHDODMP_KPKLEJFGPHO_OFFSET UNITYSDK_OFFSET(0xF00F790)

namespace offsets {
struct COJJLHDODMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68544u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KPKLEJFGPHO = 0xF00F790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COJJLHDODMP_TypeDefinitionIndex = 68544u;
#pragma pack(push, 1)
class COJJLHDODMP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KPKLEJFGPHO = ::RPG::Client::IGridFightTraitEffect* (*)(::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_KPKLEJFGPHO { static constexpr ::std::uintptr_t rva = 0xF00F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPKLEJFGPHO"; using Fn = Fn_KPKLEJFGPHO; };
    static ::RPG::Client::IGridFightTraitEffect* KPKLEJFGPHO(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COJJLHDODMP_KPKLEJFGPHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitEffect* (*)(::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COJJLHDODMP_KPKLEJFGPHO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COJJLHDODMP) == 0x10, "COJJLHDODMP size mismatch");
UNITYSDK_DIAG_POP
