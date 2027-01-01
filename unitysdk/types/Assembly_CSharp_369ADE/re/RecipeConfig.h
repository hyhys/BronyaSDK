#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RECIPECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF279DB0)

namespace RPG::Client {
namespace offsets {
struct RecipeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76049u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_Tag = 0x20u;
    static constexpr ::std::size_t kField_UpgradeRequire = 0x28u;
    static constexpr ::std::size_t kField_Recipe = 0x30u;
    static constexpr ::std::size_t kField_Price = 0x38u;
    static constexpr ::std::size_t kField_ExtraCustomer = 0x40u;
    static constexpr ::std::size_t kField_CookTime = 0x48u;
    static constexpr ::std::size_t kField_Selected = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF279DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RecipeConfig_TypeDefinitionIndex = 76049u;
#pragma pack(push, 1)
class RecipeConfig : public ::Il2CppObject {
public:
    ::System::Int32 ID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* Name; // 0x18
    ::Il2CppList<::System::Int32>* Tag; // 0x20
    ::Il2CppList<::Il2CppDictionary<::System::Int32, ::System::Int32>*>* UpgradeRequire; // 0x28
    ::Il2CppList<::Il2CppDictionary<::System::Int32, ::System::Int32>*>* Recipe; // 0x30
    ::Il2CppList<::System::Int32>* Price; // 0x38
    ::Il2CppList<::System::Int32>* ExtraCustomer; // 0x40
    ::Il2CppList<::System::Single>* CookTime; // 0x48
    ::System::Boolean Selected; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF279DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECIPECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECIPECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RecipeConfig) == 0x58, "RecipeConfig size mismatch");
static_assert(offsetof(RecipeConfig, ID) == 0x10, "RecipeConfig.ID offset mismatch");
static_assert(offsetof(RecipeConfig, Name) == 0x18, "RecipeConfig.Name offset mismatch");
static_assert(offsetof(RecipeConfig, Tag) == 0x20, "RecipeConfig.Tag offset mismatch");
static_assert(offsetof(RecipeConfig, UpgradeRequire) == 0x28, "RecipeConfig.UpgradeRequire offset mismatch");
static_assert(offsetof(RecipeConfig, Recipe) == 0x30, "RecipeConfig.Recipe offset mismatch");
static_assert(offsetof(RecipeConfig, Price) == 0x38, "RecipeConfig.Price offset mismatch");
static_assert(offsetof(RecipeConfig, ExtraCustomer) == 0x40, "RecipeConfig.ExtraCustomer offset mismatch");
static_assert(offsetof(RecipeConfig, CookTime) == 0x48, "RecipeConfig.CookTime offset mismatch");
static_assert(offsetof(RecipeConfig, Selected) == 0x50, "RecipeConfig.Selected offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
