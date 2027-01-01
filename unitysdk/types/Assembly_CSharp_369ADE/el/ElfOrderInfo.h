#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFORDERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE105830)
#define RPG_CLIENT_ELFORDERINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE1057F0)

namespace RPG::Client {
namespace offsets {
struct ElfOrderInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66369u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RecipeID = 0x10u;
    static constexpr ::std::size_t kField_RecipeLevel = 0x14u;
    static constexpr ::std::size_t kField_CookedTime = 0x18u;
    static constexpr ::std::size_t kField_ChefRuntimeID = 0x1Cu;
    static constexpr ::std::size_t kField_CookTime = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE105830u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE1057F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfOrderInfo_TypeDefinitionIndex = 66369u;
#pragma pack(push, 1)
class ElfOrderInfo : public ::Il2CppObject {
public:
    ::System::UInt32 RecipeID; // 0x10
    ::System::UInt32 RecipeLevel; // 0x14
    ::System::Single CookedTime; // 0x18
    ::System::Int32 ChefRuntimeID; // 0x1C
    ::System::Single CookTime; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE105830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFORDERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFORDERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE1057F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFORDERINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFORDERINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfOrderInfo) == 0x28, "ElfOrderInfo size mismatch");
static_assert(offsetof(ElfOrderInfo, RecipeID) == 0x10, "ElfOrderInfo.RecipeID offset mismatch");
static_assert(offsetof(ElfOrderInfo, RecipeLevel) == 0x14, "ElfOrderInfo.RecipeLevel offset mismatch");
static_assert(offsetof(ElfOrderInfo, CookedTime) == 0x18, "ElfOrderInfo.CookedTime offset mismatch");
static_assert(offsetof(ElfOrderInfo, ChefRuntimeID) == 0x1C, "ElfOrderInfo.ChefRuntimeID offset mismatch");
static_assert(offsetof(ElfOrderInfo, CookTime) == 0x20, "ElfOrderInfo.CookTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
