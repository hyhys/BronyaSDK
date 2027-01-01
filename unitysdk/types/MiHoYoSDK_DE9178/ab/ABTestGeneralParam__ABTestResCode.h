#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BASE_ABTESTPLATFORM_CONST_ABTESTGENERALPARAM_ABTESTRESCODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBD6B40)

namespace MiHoYo::SDK::Base::ABTestPlatform::Const {
namespace offsets {
struct ABTestGeneralParam__ABTestResCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8975u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBD6B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABTestGeneralParam__ABTestResCode_TypeDefinitionIndex = 8975u;
#pragma pack(push, 1)
class ABTestGeneralParam__ABTestResCode : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBD6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_ABTESTPLATFORM_CONST_ABTESTGENERALPARAM_ABTESTRESCODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_ABTESTPLATFORM_CONST_ABTESTGENERALPARAM_ABTESTRESCODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABTestGeneralParam__ABTestResCode) == 0x10, "ABTestGeneralParam__ABTestResCode size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Base::ABTestPlatform::Const
