#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFCOOKFOODRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xE0E4B90)

namespace RPG::Client {
namespace offsets {
struct ElfCookFoodResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66377u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RecipeID = 0x10u;
    static constexpr ::std::size_t kField_ChefRuntimeID = 0x14u;
    static constexpr ::std::size_t kField_IsPerfect = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0E4B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfCookFoodResult_TypeDefinitionIndex = 66377u;
#pragma pack(push, 1)
class ElfCookFoodResult : public ::Il2CppObject {
public:
    ::System::UInt32 RecipeID; // 0x10
    ::System::Int32 ChefRuntimeID; // 0x14
    ::System::Boolean IsPerfect; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0E4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCOOKFOODRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCOOKFOODRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfCookFoodResult) == 0x20, "ElfCookFoodResult size mismatch");
static_assert(offsetof(ElfCookFoodResult, RecipeID) == 0x10, "ElfCookFoodResult.RecipeID offset mismatch");
static_assert(offsetof(ElfCookFoodResult, ChefRuntimeID) == 0x14, "ElfCookFoodResult.ChefRuntimeID offset mismatch");
static_assert(offsetof(ElfCookFoodResult, IsPerfect) == 0x18, "ElfCookFoodResult.IsPerfect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
