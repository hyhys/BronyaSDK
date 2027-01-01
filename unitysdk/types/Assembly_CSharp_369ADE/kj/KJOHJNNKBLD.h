#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJOHJNNKBLD_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xC3F0630)

namespace offsets {
struct KJOHJNNKBLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86014u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xC3F0630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJOHJNNKBLD_TypeDefinitionIndex = 86014u;
#pragma pack(push, 1)
class KJOHJNNKBLD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KFGJEKJHIMB = ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind (*)(::System::Int32, ::System::Int32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xC3F0630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    static ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind KFGJEKJHIMB(::System::Int32 a1, ::System::Int32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJOHJNNKBLD_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind (*)(::System::Int32, ::System::Int32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJOHJNNKBLD_KFGJEKJHIMB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJOHJNNKBLD) == 0x10, "KJOHJNNKBLD size mismatch");
UNITYSDK_DIAG_POP
