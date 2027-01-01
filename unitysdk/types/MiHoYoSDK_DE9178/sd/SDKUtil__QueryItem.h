#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SDKUTIL_QUERYITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)

namespace MiHoYo::SDK {
namespace offsets {
struct SDKUtil__QueryItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8233u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Key = 0x0u;
    static constexpr ::std::size_t kField_Value = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKUtil__QueryItem_TypeDefinitionIndex = 8233u;
#pragma pack(push, 1)
struct SDKUtil__QueryItem {
    ::System::String* Key; // 0x0
    ::System::String* Value; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_QUERYITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_QUERYITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKUtil__QueryItem) == 0x10, "SDKUtil__QueryItem size mismatch");
static_assert(offsetof(SDKUtil__QueryItem, Key) == 0x0, "SDKUtil__QueryItem.Key offset mismatch");
static_assert(offsetof(SDKUtil__QueryItem, Value) == 0x8, "SDKUtil__QueryItem.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
