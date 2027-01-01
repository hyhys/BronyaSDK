#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightDamageStatisticInfo.h"

#define RPG_CLIENT_GRIDFIGHTROLEDAMAGESTATISTICINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE5F1D20)
#define RPG_CLIENT_GRIDFIGHTROLEDAMAGESTATISTICINFO_GET_ROLE_OFFSET UNITYSDK_OFFSET(0xE5F2010)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleDamageStatisticInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67050u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5F1D20u;
    static constexpr ::std::uintptr_t kRva_get_Role = 0xE5F2010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleDamageStatisticInfo_TypeDefinitionIndex = 67050u;
#pragma pack(push, 1)
class GridFightRoleDamageStatisticInfo : public ::RPG::Client::GridFightDamageStatisticInfo {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLFKMENCDMM*, ::System::Double, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5F1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLFKMENCDMM* a1, ::System::Double a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEDAMAGESTATISTICINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLFKMENCDMM*, ::System::Double, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEDAMAGESTATISTICINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Role = ::RPG::Client::GridFightSeasonRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Role { static constexpr ::std::uintptr_t rva = 0xE5F2010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Role"; using Fn = Fn_get_Role; };
    ::RPG::Client::GridFightSeasonRole* get_Role(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEDAMAGESTATISTICINFO_GET_ROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSeasonRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEDAMAGESTATISTICINFO_GET_ROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleDamageStatisticInfo) == 0x28, "GridFightRoleDamageStatisticInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
