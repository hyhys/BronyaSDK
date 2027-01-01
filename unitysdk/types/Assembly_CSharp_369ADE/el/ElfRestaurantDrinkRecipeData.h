#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFRESTAURANTDRINKRECIPEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE111A20)
#define RPG_CLIENT_ELFRESTAURANTDRINKRECIPEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE111600)
#define RPG_CLIENT_ELFRESTAURANTDRINKRECIPEDATA_ISCOOKITEMENOUGH_OFFSET UNITYSDK_OFFSET(0xE111A30)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantDrinkRecipeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66364u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Materials = 0x10u;
    static constexpr ::std::size_t kField_Price = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE111A20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE111600u;
    static constexpr ::std::uintptr_t kRva_IsCookItemEnough = 0xE111A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantDrinkRecipeData_TypeDefinitionIndex = 66364u;
#pragma pack(push, 1)
class ElfRestaurantDrinkRecipeData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* Materials; // 0x10
    ::System::Int32 Price; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE111A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDRINKRECIPEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDRINKRECIPEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfRestaurantDrinkRecipeData* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE111600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfRestaurantDrinkRecipeData* Create(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDRINKRECIPEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantDrinkRecipeData* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDRINKRECIPEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCookItemEnough = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCookItemEnough { static constexpr ::std::uintptr_t rva = 0xE111A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCookItemEnough"; using Fn = Fn_IsCookItemEnough; };
    ::System::Boolean IsCookItemEnough(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDRINKRECIPEDATA_ISCOOKITEMENOUGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDRINKRECIPEDATA_ISCOOKITEMENOUGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantDrinkRecipeData) == 0x20, "ElfRestaurantDrinkRecipeData size mismatch");
static_assert(offsetof(ElfRestaurantDrinkRecipeData, Materials) == 0x10, "ElfRestaurantDrinkRecipeData.Materials offset mismatch");
static_assert(offsetof(ElfRestaurantDrinkRecipeData, Price) == 0x18, "ElfRestaurantDrinkRecipeData.Price offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
