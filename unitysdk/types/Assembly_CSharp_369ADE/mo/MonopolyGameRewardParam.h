#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYGAMEREWARDPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC9B950)

namespace RPG::Client {
namespace offsets {
struct MonopolyGameRewardParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69401u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExtraItemDisplayDatas = 0x10u;
    static constexpr ::std::size_t kField_ItemDisplayDatas = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC9B950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyGameRewardParam_TypeDefinitionIndex = 69401u;
#pragma pack(push, 1)
class MonopolyGameRewardParam : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* ExtraItemDisplayDatas; // 0x10
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* ItemDisplayDatas; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC9B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEREWARDPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEREWARDPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyGameRewardParam) == 0x20, "MonopolyGameRewardParam size mismatch");
static_assert(offsetof(MonopolyGameRewardParam, ExtraItemDisplayDatas) == 0x10, "MonopolyGameRewardParam.ExtraItemDisplayDatas offset mismatch");
static_assert(offsetof(MonopolyGameRewardParam, ItemDisplayDatas) == 0x18, "MonopolyGameRewardParam.ItemDisplayDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
