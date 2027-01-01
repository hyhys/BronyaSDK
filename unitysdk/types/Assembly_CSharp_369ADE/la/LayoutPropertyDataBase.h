#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnvConfigType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PropertyDataBase.h"

#define ENVIROMENTSYSTEMV2SPACE_LAYOUTPROPERTYDATABASE_CTOR_OFFSET UNITYSDK_OFFSET(0x17042A00)

namespace EnviromentSystemV2Space {
namespace offsets {
struct LayoutPropertyDataBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51298u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_groupInfo = 0x28u;
    static constexpr ::std::size_t kField_configType = 0x30u;
    static constexpr ::std::size_t kField_usrData = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17042A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LayoutPropertyDataBase_TypeDefinitionIndex = 51298u;
#pragma pack(push, 1)
class LayoutPropertyDataBase : public ::EnviromentSystemV2Space::PropertyDataBase {
public:
    ::System::String* groupInfo; // 0x28
    ::EnviromentSystemV2Space::EnvConfigType configType; // 0x30
    ::System::Int32 usrData; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17042A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_LAYOUTPROPERTYDATABASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_LAYOUTPROPERTYDATABASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LayoutPropertyDataBase) == 0x38, "LayoutPropertyDataBase size mismatch");
static_assert(offsetof(LayoutPropertyDataBase, groupInfo) == 0x28, "LayoutPropertyDataBase.groupInfo offset mismatch");
static_assert(offsetof(LayoutPropertyDataBase, configType) == 0x30, "LayoutPropertyDataBase.configType offset mismatch");
static_assert(offsetof(LayoutPropertyDataBase, usrData) == 0x34, "LayoutPropertyDataBase.usrData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
