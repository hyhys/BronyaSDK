#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYQUIZSETTLEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC99D70)

namespace RPG::Client {
namespace offsets {
struct MonopolyQuizSettleParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69403u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExtraItemDisplayDatas = 0x10u;
    static constexpr ::std::size_t kField_ItemDisplayDatas = 0x18u;
    static constexpr ::std::size_t kField_PlayerIDs = 0x20u;
    static constexpr ::std::size_t kField_QuizID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC99D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyQuizSettleParam_TypeDefinitionIndex = 69403u;
#pragma pack(push, 1)
class MonopolyQuizSettleParam : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* ExtraItemDisplayDatas; // 0x10
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* ItemDisplayDatas; // 0x18
    ::Il2CppList<::System::UInt32>* PlayerIDs; // 0x20
    ::System::UInt32 QuizID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC99D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYQUIZSETTLEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYQUIZSETTLEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyQuizSettleParam) == 0x30, "MonopolyQuizSettleParam size mismatch");
static_assert(offsetof(MonopolyQuizSettleParam, ExtraItemDisplayDatas) == 0x10, "MonopolyQuizSettleParam.ExtraItemDisplayDatas offset mismatch");
static_assert(offsetof(MonopolyQuizSettleParam, ItemDisplayDatas) == 0x18, "MonopolyQuizSettleParam.ItemDisplayDatas offset mismatch");
static_assert(offsetof(MonopolyQuizSettleParam, PlayerIDs) == 0x20, "MonopolyQuizSettleParam.PlayerIDs offset mismatch");
static_assert(offsetof(MonopolyQuizSettleParam, QuizID) == 0x28, "MonopolyQuizSettleParam.QuizID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
