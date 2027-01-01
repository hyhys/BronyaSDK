#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMPOSEITEMMATERIAL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE6C730)

namespace RPG::Client {
namespace offsets {
struct ComposeItemMaterial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68881u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AllCostCount = 0x10u;
    static constexpr ::std::size_t kField_ItemID = 0x14u;
    static constexpr ::std::size_t kField_CostCount = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE6C730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComposeItemMaterial_TypeDefinitionIndex = 68881u;
#pragma pack(push, 1)
class ComposeItemMaterial : public ::Il2CppObject {
public:
    ::System::UInt32 AllCostCount; // 0x10
    ::System::UInt32 ItemID; // 0x14
    ::System::UInt32 CostCount; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE6C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMMATERIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMMATERIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComposeItemMaterial) == 0x20, "ComposeItemMaterial size mismatch");
static_assert(offsetof(ComposeItemMaterial, AllCostCount) == 0x10, "ComposeItemMaterial.AllCostCount offset mismatch");
static_assert(offsetof(ComposeItemMaterial, ItemID) == 0x14, "ComposeItemMaterial.ItemID offset mismatch");
static_assert(offsetof(ComposeItemMaterial, CostCount) == 0x18, "ComposeItemMaterial.CostCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
