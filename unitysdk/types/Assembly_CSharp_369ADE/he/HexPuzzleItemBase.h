#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/InteractPuzzleItemBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nb/NBCAOOBFHEA.h"

#define RPG_CLIENT_PROP_HEXPUZZLEITEMBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF10BB00)
#define RPG_CLIENT_PROP_HEXPUZZLEITEMBASE_GET_COORD_OFFSET UNITYSDK_OFFSET(0xF10BAB0)

namespace RPG::Client::Prop {
namespace offsets {
struct HexPuzzleItemBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83253u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOGCHABAPFK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF10BB00u;
    static constexpr ::std::uintptr_t kRva_get_Coord = 0xF10BAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HexPuzzleItemBase_TypeDefinitionIndex = 83253u;
#pragma pack(push, 1)
class HexPuzzleItemBase : public ::RPG::Client::Prop::InteractPuzzleItemBase {
public:
    ::NBCAOOBFHEA HOGCHABAPFK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF10BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_HEXPUZZLEITEMBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_HEXPUZZLEITEMBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Coord = ::NBCAOOBFHEA (*)(void*, const ::MethodInfo*);
    struct Hook_get_Coord { static constexpr ::std::uintptr_t rva = 0xF10BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Coord"; using Fn = Fn_get_Coord; };
    ::NBCAOOBFHEA get_Coord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_HEXPUZZLEITEMBASE_GET_COORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NBCAOOBFHEA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_HEXPUZZLEITEMBASE_GET_COORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HexPuzzleItemBase) == 0x30, "HexPuzzleItemBase size mismatch");
static_assert(offsetof(HexPuzzleItemBase, HOGCHABAPFK) == 0x28, "HexPuzzleItemBase.HOGCHABAPFK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
