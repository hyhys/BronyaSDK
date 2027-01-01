#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_PROPERTYRECORD_CTOR_OFFSET UNITYSDK_OFFSET(0xF215B90)

namespace RPG::Client {
namespace offsets {
struct PropertyRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75919u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_color = 0x10u;
    static constexpr ::std::size_t kField_alpha = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF215B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropertyRecord_TypeDefinitionIndex = 75919u;
#pragma pack(push, 1)
class PropertyRecord : public ::Il2CppObject {
public:
    ::UnityEngine::Color color; // 0x10
    ::System::Single alpha; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF215B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYRECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYRECORD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropertyRecord) == 0x28, "PropertyRecord size mismatch");
static_assert(offsetof(PropertyRecord, color) == 0x10, "PropertyRecord.color offset mismatch");
static_assert(offsetof(PropertyRecord, alpha) == 0x20, "PropertyRecord.alpha offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
