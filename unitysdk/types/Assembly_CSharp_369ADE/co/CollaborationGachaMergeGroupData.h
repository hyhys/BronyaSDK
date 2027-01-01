#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGachaGroupData.h"

#define RPG_CLIENT_COLLABORATIONGACHAMERGEGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE3B7C0)
#define RPG_CLIENT_COLLABORATIONGACHAMERGEGROUPDATA_GETSORTEDGACHAPOOLGROUPS_OFFSET UNITYSDK_OFFSET(0xDE3B840)

namespace RPG::Client {
namespace offsets {
struct CollaborationGachaMergeGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66948u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE3B7C0u;
    static constexpr ::std::uintptr_t kRva_GetSortedGachaPoolGroups = 0xDE3B840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CollaborationGachaMergeGroupData_TypeDefinitionIndex = 66948u;
#pragma pack(push, 1)
class CollaborationGachaMergeGroupData : public ::RPG::Client::BaseGachaGroupData {
public:
    using u_u_O = ::RPG::Client::CollaborationGachaMergeGroupData__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE3B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLABORATIONGACHAMERGEGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLABORATIONGACHAMERGEGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSortedGachaPoolGroups = ::Il2CppList<::RPG::Client::CollaborationGachaMergeSubGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedGachaPoolGroups { static constexpr ::std::uintptr_t rva = 0xDE3B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedGachaPoolGroups"; using Fn = Fn_GetSortedGachaPoolGroups; };
    ::Il2CppList<::RPG::Client::CollaborationGachaMergeSubGroupData*>* GetSortedGachaPoolGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLABORATIONGACHAMERGEGROUPDATA_GETSORTEDGACHAPOOLGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CollaborationGachaMergeSubGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLABORATIONGACHAMERGEGROUPDATA_GETSORTEDGACHAPOOLGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CollaborationGachaMergeGroupData) == 0x28, "CollaborationGachaMergeGroupData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
