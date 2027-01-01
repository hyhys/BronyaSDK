#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_MONOUICOLORSWITCHER_COLORITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC827C0)

namespace RPG::Client {
namespace offsets {
struct MonoUIColorSwitcher__ColorItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72133u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateName = 0x10u;
    static constexpr ::std::size_t kField_Color = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC827C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUIColorSwitcher__ColorItem_TypeDefinitionIndex = 72133u;
#pragma pack(push, 1)
class MonoUIColorSwitcher__ColorItem : public ::Il2CppObject {
public:
    ::System::String* StateName; // 0x10
    ::UnityEngine::Color Color; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC827C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUICOLORSWITCHER_COLORITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUICOLORSWITCHER_COLORITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUIColorSwitcher__ColorItem) == 0x28, "MonoUIColorSwitcher__ColorItem size mismatch");
static_assert(offsetof(MonoUIColorSwitcher__ColorItem, StateName) == 0x10, "MonoUIColorSwitcher__ColorItem.StateName offset mismatch");
static_assert(offsetof(MonoUIColorSwitcher__ColorItem, Color) == 0x18, "MonoUIColorSwitcher__ColorItem.Color offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
