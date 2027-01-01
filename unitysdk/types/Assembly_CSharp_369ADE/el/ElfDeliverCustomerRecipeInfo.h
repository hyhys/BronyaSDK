#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFDELIVERCUSTOMERRECIPEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE0E4BA0)

namespace RPG::Client {
namespace offsets {
struct ElfDeliverCustomerRecipeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66368u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RecipeIDList = 0x10u;
    static constexpr ::std::size_t kField_CustomerID = 0x18u;
    static constexpr ::std::size_t kField_IsDrink = 0x1Cu;
    static constexpr ::std::size_t kField_IsExtraPay = 0x1Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0E4BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfDeliverCustomerRecipeInfo_TypeDefinitionIndex = 66368u;
#pragma pack(push, 1)
class ElfDeliverCustomerRecipeInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* RecipeIDList; // 0x10
    ::System::UInt32 CustomerID; // 0x18
    ::System::Boolean IsDrink; // 0x1C
    ::System::Boolean IsExtraPay; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0E4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFDELIVERCUSTOMERRECIPEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFDELIVERCUSTOMERRECIPEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfDeliverCustomerRecipeInfo) == 0x20, "ElfDeliverCustomerRecipeInfo size mismatch");
static_assert(offsetof(ElfDeliverCustomerRecipeInfo, RecipeIDList) == 0x10, "ElfDeliverCustomerRecipeInfo.RecipeIDList offset mismatch");
static_assert(offsetof(ElfDeliverCustomerRecipeInfo, CustomerID) == 0x18, "ElfDeliverCustomerRecipeInfo.CustomerID offset mismatch");
static_assert(offsetof(ElfDeliverCustomerRecipeInfo, IsDrink) == 0x1C, "ElfDeliverCustomerRecipeInfo.IsDrink offset mismatch");
static_assert(offsetof(ElfDeliverCustomerRecipeInfo, IsExtraPay) == 0x1D, "ElfDeliverCustomerRecipeInfo.IsExtraPay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
