#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnvCustomCurveType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PropertyDataBase.h"

#define ENVIROMENTSYSTEMV2SPACE_CUSTOMCURVEPROPERTYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x170218C0)

namespace EnviromentSystemV2Space {
namespace offsets {
struct CustomCurvePropertyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51331u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_customCurveType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170218C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomCurvePropertyData_TypeDefinitionIndex = 51331u;
#pragma pack(push, 1)
class CustomCurvePropertyData : public ::EnviromentSystemV2Space::PropertyDataBase {
public:
    ::EnviromentSystemV2Space::EnvCustomCurveType customCurveType; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170218C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_CUSTOMCURVEPROPERTYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_CUSTOMCURVEPROPERTYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomCurvePropertyData) == 0x30, "CustomCurvePropertyData size mismatch");
static_assert(offsetof(CustomCurvePropertyData, customCurveType) == 0x28, "CustomCurvePropertyData.customCurveType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
