#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ITEMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F880EF0)
#define RPG_GAMECORE_ITEMCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F880E00)

namespace RPG::GameCore {
namespace offsets {
struct ItemConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13504u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemNum = 0x10u;
    static constexpr ::std::size_t kField_ItemID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F880EF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F880E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemConfig_TypeDefinitionIndex = 13504u;
#pragma pack(push, 1)
class ItemConfig : public ::Il2CppObject {
public:
    ::System::UInt32 ItemNum; // 0x10
    ::System::UInt32 ItemID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F880EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F880E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ItemConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemConfig) == 0x18, "ItemConfig size mismatch");
static_assert(offsetof(ItemConfig, ItemNum) == 0x10, "ItemConfig.ItemNum offset mismatch");
static_assert(offsetof(ItemConfig, ItemID) == 0x14, "ItemConfig.ItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
