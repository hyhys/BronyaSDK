#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEHANDBOOKBUFFTYPEREWARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF37E5B0)
#define RPG_CLIENT_ROGUEHANDBOOKBUFFTYPEREWARDDATA_HASREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xF37E5C0)

namespace RPG::Client {
namespace offsets {
struct RogueHandbookBuffTypeRewardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70516u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestIDs = 0x10u;
    static constexpr ::std::size_t kField_RogueBuffType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF37E5B0u;
    static constexpr ::std::uintptr_t kRva_HasRewardCanTake = 0xF37E5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueHandbookBuffTypeRewardData_TypeDefinitionIndex = 70516u;
#pragma pack(push, 1)
class RogueHandbookBuffTypeRewardData : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestIDs; // 0x10
    ::System::UInt32 RogueBuffType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF37E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFTYPEREWARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFTYPEREWARDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasRewardCanTake { static constexpr ::std::uintptr_t rva = 0xF37E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRewardCanTake"; using Fn = Fn_HasRewardCanTake; };
    ::System::Boolean HasRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFTYPEREWARDDATA_HASREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFTYPEREWARDDATA_HASREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueHandbookBuffTypeRewardData) == 0x20, "RogueHandbookBuffTypeRewardData size mismatch");
static_assert(offsetof(RogueHandbookBuffTypeRewardData, QuestIDs) == 0x10, "RogueHandbookBuffTypeRewardData.QuestIDs offset mismatch");
static_assert(offsetof(RogueHandbookBuffTypeRewardData, RogueBuffType) == 0x18, "RogueHandbookBuffTypeRewardData.RogueBuffType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
