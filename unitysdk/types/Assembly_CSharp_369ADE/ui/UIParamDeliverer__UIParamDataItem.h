#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIPARAMDELIVERER_UIPARAMDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF88DDD0)

namespace RPG::Client {
namespace offsets {
struct UIParamDeliverer__UIParamDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72270u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Key = 0x10u;
    static constexpr ::std::size_t kField_Desc = 0x18u;
    static constexpr ::std::size_t kField_Value = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF88DDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIParamDeliverer__UIParamDataItem_TypeDefinitionIndex = 72270u;
#pragma pack(push, 1)
class UIParamDeliverer__UIParamDataItem : public ::Il2CppObject {
public:
    ::System::String* Key; // 0x10
    ::System::String* Desc; // 0x18
    ::System::String* Value; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF88DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPARAMDELIVERER_UIPARAMDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPARAMDELIVERER_UIPARAMDATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIParamDeliverer__UIParamDataItem) == 0x28, "UIParamDeliverer__UIParamDataItem size mismatch");
static_assert(offsetof(UIParamDeliverer__UIParamDataItem, Key) == 0x10, "UIParamDeliverer__UIParamDataItem.Key offset mismatch");
static_assert(offsetof(UIParamDeliverer__UIParamDataItem, Desc) == 0x18, "UIParamDeliverer__UIParamDataItem.Desc offset mismatch");
static_assert(offsetof(UIParamDeliverer__UIParamDataItem, Value) == 0x20, "UIParamDeliverer__UIParamDataItem.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
