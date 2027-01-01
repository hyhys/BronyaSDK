#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CONVINCESHAKECONFIG_CONVINCESHAKEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE7BEC0)

namespace RPG::Client {
namespace offsets {
struct ConvinceShakeConfig__ConvinceShakeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63214u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_ShakeConfig = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE7BEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConvinceShakeConfig__ConvinceShakeData_TypeDefinitionIndex = 63214u;
#pragma pack(push, 1)
class ConvinceShakeConfig__ConvinceShakeData : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::RPGTools::Timeline::CameraShakeConfig* ShakeConfig; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE7BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCESHAKECONFIG_CONVINCESHAKEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCESHAKECONFIG_CONVINCESHAKEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConvinceShakeConfig__ConvinceShakeData) == 0x20, "ConvinceShakeConfig__ConvinceShakeData size mismatch");
static_assert(offsetof(ConvinceShakeConfig__ConvinceShakeData, Name) == 0x10, "ConvinceShakeConfig__ConvinceShakeData.Name offset mismatch");
static_assert(offsetof(ConvinceShakeConfig__ConvinceShakeData, ShakeConfig) == 0x18, "ConvinceShakeConfig__ConvinceShakeData.ShakeConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
