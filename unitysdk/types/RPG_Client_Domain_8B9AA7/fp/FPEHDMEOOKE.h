#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPEHDMEOOKE_CJDNCBHLOGD_OFFSET UNITYSDK_OFFSET(0x1E51A4B0)

namespace offsets {
struct FPEHDMEOOKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43528u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CJDNCBHLOGD = 0x1E51A4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPEHDMEOOKE_TypeDefinitionIndex = 43528u;
#pragma pack(push, 1)
class FPEHDMEOOKE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CJDNCBHLOGD = ::System::Int32 (*)(::JOOHEPGEHNK*, ::RPG::Client::MechCraft::MechCraftChipTraitType, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*);
    struct Hook_CJDNCBHLOGD { static constexpr ::std::uintptr_t rva = 0x1E51A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDNCBHLOGD"; using Fn = Fn_CJDNCBHLOGD; };
    static ::System::Int32 CJDNCBHLOGD(::JOOHEPGEHNK* a1, ::RPG::Client::MechCraft::MechCraftChipTraitType a2, ::RPG::Client::MechCraft::MechCraftChipTraitType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEHDMEOOKE_CJDNCBHLOGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::JOOHEPGEHNK*, ::RPG::Client::MechCraft::MechCraftChipTraitType, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEHDMEOOKE_CJDNCBHLOGD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPEHDMEOOKE) == 0x10, "FPEHDMEOOKE size mismatch");
UNITYSDK_DIAG_POP
