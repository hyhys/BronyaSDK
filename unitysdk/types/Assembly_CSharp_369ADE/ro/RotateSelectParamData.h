#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_ROTATESELECTPARAMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF1B4CC0)

namespace RPG::Client::Prop {
namespace offsets {
struct RotateSelectParamData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83488u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FragmentUniqueName = 0x10u;
    static constexpr ::std::size_t kField_RotateInfo = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1B4CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RotateSelectParamData_TypeDefinitionIndex = 83488u;
#pragma pack(push, 1)
class RotateSelectParamData : public ::Il2CppObject {
public:
    ::System::String* FragmentUniqueName; // 0x10
    ::RPG::GameCore::OptionTriggerInfo* RotateInfo; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1B4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATESELECTPARAMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATESELECTPARAMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RotateSelectParamData) == 0x20, "RotateSelectParamData size mismatch");
static_assert(offsetof(RotateSelectParamData, FragmentUniqueName) == 0x10, "RotateSelectParamData.FragmentUniqueName offset mismatch");
static_assert(offsetof(RotateSelectParamData, RotateInfo) == 0x18, "RotateSelectParamData.RotateInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
