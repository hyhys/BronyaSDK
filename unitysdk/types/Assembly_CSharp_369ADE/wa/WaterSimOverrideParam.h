#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DYNAMICFLOATINGOBJECT_WATERSIMOVERRIDEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE052230)

namespace RPG::Client::DynamicFloatingObject {
namespace offsets {
struct WaterSimOverrideParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76931u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_overrideParams = 0x30u;
    static constexpr ::std::size_t kField_defaultParam = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE052230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaterSimOverrideParam_TypeDefinitionIndex = 76931u;
#pragma pack(push, 1)
class WaterSimOverrideParam : public ::Il2CppObject {
public:
    using WaterSimParam = ::RPG::Client::DynamicFloatingObject::WaterSimOverrideParam__WaterSimParam;
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::RPG::Client::DynamicFloatingObject::WaterSimOverrideParam__WaterSimParam*>* overrideParams; // 0x30
    ::RPG::Client::DynamicFloatingObject::WaterSimOverrideParam__WaterSimParam* defaultParam; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE052230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICFLOATINGOBJECT_WATERSIMOVERRIDEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICFLOATINGOBJECT_WATERSIMOVERRIDEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaterSimOverrideParam) == 0x40, "WaterSimOverrideParam size mismatch");
static_assert(offsetof(WaterSimOverrideParam, overrideParams) == 0x30, "WaterSimOverrideParam.overrideParams offset mismatch");
static_assert(offsetof(WaterSimOverrideParam, defaultParam) == 0x38, "WaterSimOverrideParam.defaultParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DynamicFloatingObject
