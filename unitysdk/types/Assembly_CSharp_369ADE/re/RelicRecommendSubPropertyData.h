#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarPropertyType.h"

#define RPG_CLIENT_RELICRECOMMENDSUBPROPERTYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2AFE50)

namespace RPG::Client {
namespace offsets {
struct RelicRecommendSubPropertyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69955u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubPropertyType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2AFE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicRecommendSubPropertyData_TypeDefinitionIndex = 69955u;
#pragma pack(push, 1)
class RelicRecommendSubPropertyData : public ::Il2CppObject {
public:
    ::RPG::GameCore::AvatarPropertyType SubPropertyType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2AFE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDSUBPROPERTYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDSUBPROPERTYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicRecommendSubPropertyData) == 0x18, "RelicRecommendSubPropertyData size mismatch");
static_assert(offsetof(RelicRecommendSubPropertyData, SubPropertyType) == 0x10, "RelicRecommendSubPropertyData.SubPropertyType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
