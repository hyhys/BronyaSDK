#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_HUMANTRAIT_GETBONEINDEXFROMMONO_OFFSET UNITYSDK_OFFSET(0x21564060)

namespace UnityEngine {
namespace offsets {
struct HumanTrait_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5744u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetBoneIndexFromMono = 0x21564060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HumanTrait_TypeDefinitionIndex = 5744u;
#pragma pack(push, 1)
class HumanTrait : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetBoneIndexFromMono = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetBoneIndexFromMono { static constexpr ::std::uintptr_t rva = 0x21564060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoneIndexFromMono"; using Fn = Fn_GetBoneIndexFromMono; };
    static ::System::Int32 GetBoneIndexFromMono(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HUMANTRAIT_GETBONEINDEXFROMMONO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HUMANTRAIT_GETBONEINDEXFROMMONO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HumanTrait) == 0x10, "HumanTrait size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
