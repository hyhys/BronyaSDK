#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define RPG_CLIENT_GRIDFIGHTSHOPREPLACEROLE_CTOR_OFFSET UNITYSDK_OFFSET(0xE61EF40)

namespace RPG::Client {
namespace offsets {
struct GridFightShopReplaceRole_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67818u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE61EF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShopReplaceRole_TypeDefinitionIndex = 67818u;
#pragma pack(push, 1)
class GridFightShopReplaceRole : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE61EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPREPLACEROLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPREPLACEROLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShopReplaceRole) == 0x28, "GridFightShopReplaceRole size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
