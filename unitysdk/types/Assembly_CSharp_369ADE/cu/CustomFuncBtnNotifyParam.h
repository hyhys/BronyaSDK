#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CUSTOMFUNCBTNNOTIFYPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFAAE570)

namespace RPG::GameCore {
namespace offsets {
struct CustomFuncBtnNotifyParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55570u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CustomFuncBtnName = 0x10u;
    static constexpr ::std::size_t kField_IsShow = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAAE570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomFuncBtnNotifyParam_TypeDefinitionIndex = 55570u;
#pragma pack(push, 1)
class CustomFuncBtnNotifyParam : public ::Il2CppObject {
public:
    ::System::String* CustomFuncBtnName; // 0x10
    ::System::Boolean IsShow; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAAE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUSTOMFUNCBTNNOTIFYPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUSTOMFUNCBTNNOTIFYPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomFuncBtnNotifyParam) == 0x20, "CustomFuncBtnNotifyParam size mismatch");
static_assert(offsetof(CustomFuncBtnNotifyParam, CustomFuncBtnName) == 0x10, "CustomFuncBtnNotifyParam.CustomFuncBtnName offset mismatch");
static_assert(offsetof(CustomFuncBtnNotifyParam, IsShow) == 0x18, "CustomFuncBtnNotifyParam.IsShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
