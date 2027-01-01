#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BASE_ABTESTPLATFORM_CONST_ABTESTGENERALPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBD6B30)

namespace MiHoYo::SDK::Base::ABTestPlatform::Const {
namespace offsets {
struct ABTestGeneralParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8974u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBD6B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABTestGeneralParam_TypeDefinitionIndex = 8974u;
#pragma pack(push, 1)
class ABTestGeneralParam : public ::Il2CppObject {
public:
    using ABTestResCode = ::MiHoYo::SDK::Base::ABTestPlatform::Const::ABTestGeneralParam__ABTestResCode;
    using ABTestType = ::MiHoYo::SDK::Base::ABTestPlatform::Const::ABTestGeneralParam__ABTestType;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBD6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_ABTESTPLATFORM_CONST_ABTESTGENERALPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_ABTESTPLATFORM_CONST_ABTESTGENERALPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABTestGeneralParam) == 0x10, "ABTestGeneralParam size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Base::ABTestPlatform::Const
