#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_AREADOOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF0705A0)

namespace RPG::Client::Prop {
namespace offsets {
struct AreaDoor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82859u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Edge = 0x10u;
    static constexpr ::std::size_t kField_InitOpen = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0705A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AreaDoor_TypeDefinitionIndex = 82859u;
#pragma pack(push, 1)
class AreaDoor : public ::Il2CppObject {
public:
    ::System::Int32 Edge; // 0x10
    ::System::Boolean InitOpen; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0705A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_AREADOOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_AREADOOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AreaDoor) == 0x18, "AreaDoor size mismatch");
static_assert(offsetof(AreaDoor, Edge) == 0x10, "AreaDoor.Edge offset mismatch");
static_assert(offsetof(AreaDoor, InitOpen) == 0x14, "AreaDoor.InitOpen offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
