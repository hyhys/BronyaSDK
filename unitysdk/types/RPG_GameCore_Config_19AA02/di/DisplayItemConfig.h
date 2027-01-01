#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_DISPLAYITEMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EAF60)
#define RPG_GAMECORE_DISPLAYITEMCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6EAE70)

namespace RPG::GameCore {
namespace offsets {
struct DisplayItemConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11205u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemID = 0x10u;
    static constexpr ::std::size_t kField_ItemNum = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6EAF60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6EAE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DisplayItemConfig_TypeDefinitionIndex = 11205u;
#pragma pack(push, 1)
class DisplayItemConfig : public ::Il2CppObject {
public:
    ::System::UInt32 ItemID; // 0x10
    ::System::UInt32 ItemNum; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6EAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISPLAYITEMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISPLAYITEMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DisplayItemConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6EAE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DisplayItemConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISPLAYITEMCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DisplayItemConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISPLAYITEMCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DisplayItemConfig) == 0x18, "DisplayItemConfig size mismatch");
static_assert(offsetof(DisplayItemConfig, ItemID) == 0x10, "DisplayItemConfig.ItemID offset mismatch");
static_assert(offsetof(DisplayItemConfig, ItemNum) == 0x14, "DisplayItemConfig.ItemNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
