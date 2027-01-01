#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYGUESSSETTLEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC99270)

namespace RPG::Client {
namespace offsets {
struct MonopolyGuessSettleParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69402u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemDisplayDatas = 0x10u;
    static constexpr ::std::size_t kField_WinnerID = 0x18u;
    static constexpr ::std::size_t kField_GuessID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC99270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyGuessSettleParam_TypeDefinitionIndex = 69402u;
#pragma pack(push, 1)
class MonopolyGuessSettleParam : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* ItemDisplayDatas; // 0x10
    ::System::UInt32 WinnerID; // 0x18
    ::System::UInt32 GuessID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC99270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGUESSSETTLEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGUESSSETTLEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyGuessSettleParam) == 0x20, "MonopolyGuessSettleParam size mismatch");
static_assert(offsetof(MonopolyGuessSettleParam, ItemDisplayDatas) == 0x10, "MonopolyGuessSettleParam.ItemDisplayDatas offset mismatch");
static_assert(offsetof(MonopolyGuessSettleParam, WinnerID) == 0x18, "MonopolyGuessSettleParam.WinnerID offset mismatch");
static_assert(offsetof(MonopolyGuessSettleParam, GuessID) == 0x1C, "MonopolyGuessSettleParam.GuessID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
