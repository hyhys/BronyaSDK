#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BOOKCONTENTCOMPONENT_BOOKCONTENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB498D0)

namespace RPG::Client {
namespace offsets {
struct BookContentComponent__BookContentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75801u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Prefab = 0x10u;
    static constexpr ::std::size_t kField_Padding = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB498D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BookContentComponent__BookContentData_TypeDefinitionIndex = 75801u;
#pragma pack(push, 1)
class BookContentComponent__BookContentData : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* Prefab; // 0x10
    ::System::Single Padding; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB498D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKCONTENTCOMPONENT_BOOKCONTENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKCONTENTCOMPONENT_BOOKCONTENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BookContentComponent__BookContentData) == 0x20, "BookContentComponent__BookContentData size mismatch");
static_assert(offsetof(BookContentComponent__BookContentData, Prefab) == 0x10, "BookContentComponent__BookContentData.Prefab offset mismatch");
static_assert(offsetof(BookContentComponent__BookContentData, Padding) == 0x18, "BookContentComponent__BookContentData.Padding offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
