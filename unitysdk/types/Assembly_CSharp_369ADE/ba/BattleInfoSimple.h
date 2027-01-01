#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEINFOSIMPLE_CTOR_OFFSET UNITYSDK_OFFSET(0xDA41F10)

namespace RPG::Client {
namespace offsets {
struct BattleInfoSimple_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64604u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RetCode = 0x10u;
    static constexpr ::std::size_t kField_StageID = 0x14u;
    static constexpr ::std::size_t kField_IsReconnect = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA41F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleInfoSimple_TypeDefinitionIndex = 64604u;
#pragma pack(push, 1)
class BattleInfoSimple : public ::Il2CppObject {
public:
    ::System::UInt32 RetCode; // 0x10
    ::System::UInt32 StageID; // 0x14
    ::System::Boolean IsReconnect; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA41F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEINFOSIMPLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEINFOSIMPLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleInfoSimple) == 0x20, "BattleInfoSimple size mismatch");
static_assert(offsetof(BattleInfoSimple, RetCode) == 0x10, "BattleInfoSimple.RetCode offset mismatch");
static_assert(offsetof(BattleInfoSimple, StageID) == 0x14, "BattleInfoSimple.StageID offset mismatch");
static_assert(offsetof(BattleInfoSimple, IsReconnect) == 0x18, "BattleInfoSimple.IsReconnect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
