#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define RPG_CLIENT_GRIDFIGHTUPGRADEAHARARITYMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0xE69CCA0)
#define RPG_CLIENT_GRIDFIGHTUPGRADEAHARARITYMODIFIER_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xE69CCB0)
#define RPG_CLIENT_GRIDFIGHTUPGRADEAHARARITYMODIFIER_GET_TARGET_OFFSET UNITYSDK_OFFSET(0xE69CEA0)
#define RPG_CLIENT_GRIDFIGHTUPGRADEAHARARITYMODIFIER_SELECTLEADINGTRAIT_OFFSET UNITYSDK_OFFSET(0xE69CD10)

namespace RPG::Client {
namespace offsets {
struct GridFightUpgradeAhaRarityModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67839u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE69CCA0u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xE69CCB0u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0xE69CEA0u;
    static constexpr ::std::uintptr_t kRva_m_SelectLeadingTrait = 0xE69CD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightUpgradeAhaRarityModifier_TypeDefinitionIndex = 67839u;
#pragma pack(push, 1)
class GridFightUpgradeAhaRarityModifier : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE69CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEAHARARITYMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEAHARARITYMODIFIER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Progress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xE69CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::UInt32 get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEAHARARITYMODIFIER_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEAHARARITYMODIFIER_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Target = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0xE69CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::System::UInt32 get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEAHARARITYMODIFIER_GET_TARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEAHARARITYMODIFIER_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SelectLeadingTrait = ::GHKEBIOFDHI* (*)(void*, const ::MethodInfo*);
    struct Hook_m_SelectLeadingTrait { static constexpr ::std::uintptr_t rva = 0xE69CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SelectLeadingTrait"; using Fn = Fn_m_SelectLeadingTrait; };
    ::GHKEBIOFDHI* m_SelectLeadingTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEAHARARITYMODIFIER_SELECTLEADINGTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHKEBIOFDHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEAHARARITYMODIFIER_SELECTLEADINGTRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightUpgradeAhaRarityModifier) == 0x28, "GridFightUpgradeAhaRarityModifier size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
