#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarPropertyType.h"

#define RPG_CLIENT_RELICRECOMMENDPROPERTYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2AFEE0)

namespace RPG::Client {
namespace offsets {
struct RelicRecommendPropertyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69954u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Percent = 0x10u;
    static constexpr ::std::size_t kField_PropertyType = 0x14u;
    static constexpr ::std::size_t kField_IsExcellent = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2AFEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicRecommendPropertyData_TypeDefinitionIndex = 69954u;
#pragma pack(push, 1)
class RelicRecommendPropertyData : public ::Il2CppObject {
public:
    ::System::UInt32 Percent; // 0x10
    ::RPG::GameCore::AvatarPropertyType PropertyType; // 0x14
    ::System::Boolean IsExcellent; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2AFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDPROPERTYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDPROPERTYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicRecommendPropertyData) == 0x20, "RelicRecommendPropertyData size mismatch");
static_assert(offsetof(RelicRecommendPropertyData, Percent) == 0x10, "RelicRecommendPropertyData.Percent offset mismatch");
static_assert(offsetof(RelicRecommendPropertyData, PropertyType) == 0x14, "RelicRecommendPropertyData.PropertyType offset mismatch");
static_assert(offsetof(RelicRecommendPropertyData, IsExcellent) == 0x18, "RelicRecommendPropertyData.IsExcellent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
