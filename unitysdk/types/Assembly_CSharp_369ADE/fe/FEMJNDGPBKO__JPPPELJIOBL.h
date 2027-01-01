#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fe/FEMJNDGPBKO__BMLEPCDNCGH.h"

#define FEMJNDGPBKO_JPPPELJIOBL_CTOR_OFFSET UNITYSDK_OFFSET(0x171694F0)

namespace offsets {
struct FEMJNDGPBKO__JPPPELJIOBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51066u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171694F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEMJNDGPBKO__JPPPELJIOBL_TypeDefinitionIndex = 51066u;
#pragma pack(push, 1)
class FEMJNDGPBKO__JPPPELJIOBL : public ::FEMJNDGPBKO__BMLEPCDNCGH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::IAssetOperation*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171694F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::IAssetOperation* a1, ::RPG::Client::OnAssetOperationDelegate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMJNDGPBKO_JPPPELJIOBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IAssetOperation*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMJNDGPBKO_JPPPELJIOBL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEMJNDGPBKO__JPPPELJIOBL) == 0x28, "FEMJNDGPBKO__JPPPELJIOBL size mismatch");
UNITYSDK_DIAG_POP
