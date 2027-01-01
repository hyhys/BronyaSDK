#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPORTALEFFECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE5D2DF0)

namespace RPG::Client {
namespace offsets {
struct GridFightPortalEffectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67025u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Bonus = 0x10u;
    static constexpr ::std::size_t kField_SrcInfo = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5D2DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPortalEffectData_TypeDefinitionIndex = 67025u;
#pragma pack(push, 1)
class GridFightPortalEffectData : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightBonusResultData* Bonus; // 0x10
    ::RPG::Client::GridFightBonusSrcInfo* SrcInfo; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5D2DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALEFFECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALEFFECTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPortalEffectData) == 0x20, "GridFightPortalEffectData size mismatch");
static_assert(offsetof(GridFightPortalEffectData, Bonus) == 0x10, "GridFightPortalEffectData.Bonus offset mismatch");
static_assert(offsetof(GridFightPortalEffectData, SrcInfo) == 0x18, "GridFightPortalEffectData.SrcInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
