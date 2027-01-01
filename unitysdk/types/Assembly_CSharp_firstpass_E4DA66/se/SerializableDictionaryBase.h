#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOUI_SERIALIZABLEDICTIONARYBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xB94D2B0)

namespace MiHoYo::SDK::HoYoUI {
namespace offsets {
struct SerializableDictionaryBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48600u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB94D2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerializableDictionaryBase_TypeDefinitionIndex = 48600u;
#pragma pack(push, 1)
class SerializableDictionaryBase : public ::Il2CppObject {
public:
    using Storage = ::MiHoYo::SDK::HoYoUI::SerializableDictionaryBase__Storage;
    using Dictionary_2 = ::MiHoYo::SDK::HoYoUI::SerializableDictionaryBase__Dictionary_2;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB94D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_SERIALIZABLEDICTIONARYBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_SERIALIZABLEDICTIONARYBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerializableDictionaryBase) == 0x10, "SerializableDictionaryBase size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoUI
