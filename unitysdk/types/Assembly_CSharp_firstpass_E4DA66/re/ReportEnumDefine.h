#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_REPORTENUMDEFINE_CTOR_OFFSET UNITYSDK_OFFSET(0xB9CBD10)

namespace MiHoYo::SDK {
namespace offsets {
struct ReportEnumDefine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48344u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9CBD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReportEnumDefine_TypeDefinitionIndex = 48344u;
#pragma pack(push, 1)
class ReportEnumDefine : public ::Il2CppObject {
public:
    using ActionIdType = ::MiHoYo::SDK::ReportEnumDefine__ActionIdType;
    using ReportType = ::MiHoYo::SDK::ReportEnumDefine__ReportType;
    using ReportStage = ::MiHoYo::SDK::ReportEnumDefine__ReportStage;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9CBD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTENUMDEFINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTENUMDEFINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReportEnumDefine) == 0x10, "ReportEnumDefine size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
