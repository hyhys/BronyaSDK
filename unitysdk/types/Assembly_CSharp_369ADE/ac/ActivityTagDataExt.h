#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYTAGDATAEXT_CONTAINSTAG_OFFSET UNITYSDK_OFFSET(0xD8026F0)

namespace RPG::Client {
namespace offsets {
struct ActivityTagDataExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64291u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ContainsTag = 0xD8026F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityTagDataExt_TypeDefinitionIndex = 64291u;
#pragma pack(push, 1)
class ActivityTagDataExt : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::ActivityTagDataExt__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ContainsTag = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsTag { static constexpr ::std::uintptr_t rva = 0xD8026F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsTag"; using Fn = Fn_ContainsTag; };
    static ::System::Boolean ContainsTag(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTAGDATAEXT_CONTAINSTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTAGDATAEXT_CONTAINSTAG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityTagDataExt) == 0x10, "ActivityTagDataExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
