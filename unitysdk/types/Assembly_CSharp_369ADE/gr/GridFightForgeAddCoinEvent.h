#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTFORGEADDCOINEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE47F950)

namespace RPG::Client {
namespace offsets {
struct GridFightForgeAddCoinEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67685u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Coin = 0x10u;
    static constexpr ::std::size_t kField_ForgeSelectIndex = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE47F950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightForgeAddCoinEvent_TypeDefinitionIndex = 67685u;
#pragma pack(push, 1)
class GridFightForgeAddCoinEvent : public ::Il2CppObject {
public:
    ::System::Int32 Coin; // 0x10
    ::System::UInt32 ForgeSelectIndex; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE47F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEADDCOINEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEADDCOINEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightForgeAddCoinEvent) == 0x18, "GridFightForgeAddCoinEvent size mismatch");
static_assert(offsetof(GridFightForgeAddCoinEvent, Coin) == 0x10, "GridFightForgeAddCoinEvent.Coin offset mismatch");
static_assert(offsetof(GridFightForgeAddCoinEvent, ForgeSelectIndex) == 0x14, "GridFightForgeAddCoinEvent.ForgeSelectIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
