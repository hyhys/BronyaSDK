#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MEMTESTPAGECONTROLLER_PLAYERDROPDOWNITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEACF5B0)

namespace RPG::Client {
namespace offsets {
struct MemTestPageController__PlayerDropDownItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76119u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_AssetPaths = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEACF5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemTestPageController__PlayerDropDownItem_TypeDefinitionIndex = 76119u;
#pragma pack(push, 1)
class MemTestPageController__PlayerDropDownItem : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::Il2CppList<::System::String*>* AssetPaths; // 0x18
    ::System::UInt32 ID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEACF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMTESTPAGECONTROLLER_PLAYERDROPDOWNITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMTESTPAGECONTROLLER_PLAYERDROPDOWNITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MemTestPageController__PlayerDropDownItem) == 0x28, "MemTestPageController__PlayerDropDownItem size mismatch");
static_assert(offsetof(MemTestPageController__PlayerDropDownItem, Name) == 0x10, "MemTestPageController__PlayerDropDownItem.Name offset mismatch");
static_assert(offsetof(MemTestPageController__PlayerDropDownItem, AssetPaths) == 0x18, "MemTestPageController__PlayerDropDownItem.AssetPaths offset mismatch");
static_assert(offsetof(MemTestPageController__PlayerDropDownItem, ID) == 0x20, "MemTestPageController__PlayerDropDownItem.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
