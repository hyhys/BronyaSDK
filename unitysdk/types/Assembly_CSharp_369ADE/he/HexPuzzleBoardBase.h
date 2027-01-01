#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/InteractPuzzleBoardBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nb/NBCAOOBFHEA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF10BA50)
#define RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF10AF70)
#define RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_CONVERTCOORD2POSITION_OFFSET UNITYSDK_OFFSET(0xF10AFC0)
#define RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_CONVERTCOORD2POSITION2D_OFFSET UNITYSDK_OFFSET(0xF10B070)
#define RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_CONVERTPOSITION2COORD2D_OFFSET UNITYSDK_OFFSET(0xF10B100)
#define RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_DIRECTION2COORDDIFF_OFFSET UNITYSDK_OFFSET(0xF10B2F0)
#define RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_ISADJACENTCOORD_OFFSET UNITYSDK_OFFSET(0xF10B3F0)
#define RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_ADJACENTCOORDDIFFDIRECTION_OFFSET UNITYSDK_OFFSET(0xF10B690)
#define RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_ADJACENTDIRECTION_OFFSET UNITYSDK_OFFSET(0xF10B800)
#define RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_DISTANCEBYDIRECTION_OFFSET UNITYSDK_OFFSET(0xF10B910)

namespace RPG::Client::Prop {
namespace offsets {
struct HexPuzzleBoardBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83250u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemUnit = 0xB0u;
    static constexpr ::std::size_t kField_MHGBJKAAIPF = 0xB4u;
    static constexpr ::std::size_t kField_HEIBEPJFDBM = 0xBCu;
    static constexpr ::std::size_t kField_GHFFFOHIDIM = 0xC4u;
    static constexpr ::std::size_t kField_JGFMOILJMBP = 0xCCu;
    static constexpr ::std::size_t kField_MGIHBOKJKBK = 0xD4u;
    static constexpr ::std::size_t kField_FHOICPKOILO = 0xDCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF10BA50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF10AF70u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_ConvertCoord2Position = 0xF10AFC0u;
    static constexpr ::std::uintptr_t kRva_ConvertCoord2Position2D = 0xF10B070u;
    static constexpr ::std::uintptr_t kRva_ConvertPosition2Coord2D = 0xF10B100u;
    static constexpr ::std::uintptr_t kRva_Direction2CoordDiff = 0xF10B2F0u;
    static constexpr ::std::uintptr_t kRva_IsAdjacentCoord = 0xF10B3F0u;
    static constexpr ::std::uintptr_t kRva_AdjacentCoordDiffDirection = 0xF10B690u;
    static constexpr ::std::uintptr_t kRva_AdjacentDirection = 0xF10B800u;
    static constexpr ::std::uintptr_t kRva_DistanceByDirection = 0xF10B910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HexPuzzleBoardBase_TypeDefinitionIndex = 83250u;
#pragma pack(push, 1)
class HexPuzzleBoardBase : public ::RPG::Client::Prop::InteractPuzzleBoardBase {
public:
    ::System::Single ItemUnit; // 0xB0
    ::NBCAOOBFHEA MHGBJKAAIPF; // 0xB4
    ::NBCAOOBFHEA HEIBEPJFDBM; // 0xBC
    ::NBCAOOBFHEA GHFFFOHIDIM; // 0xC4
    ::NBCAOOBFHEA JGFMOILJMBP; // 0xCC
    ::NBCAOOBFHEA MGIHBOKJKBK; // 0xD4
    ::NBCAOOBFHEA FHOICPKOILO; // 0xDC
    ::std::uint8_t _tail_pad_0xE4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF10BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF10AF70u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_ConvertCoord2Position = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ConvertCoord2Position { static constexpr ::std::uintptr_t rva = 0xF10AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertCoord2Position"; using Fn = Fn_ConvertCoord2Position; };
    ::UnityEngine::Vector3 ConvertCoord2Position(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_CONVERTCOORD2POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_CONVERTCOORD2POSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConvertCoord2Position2D = ::UnityEngine::Vector2 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ConvertCoord2Position2D { static constexpr ::std::uintptr_t rva = 0xF10B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertCoord2Position2D"; using Fn = Fn_ConvertCoord2Position2D; };
    ::UnityEngine::Vector2 ConvertCoord2Position2D(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_CONVERTCOORD2POSITION2D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_CONVERTCOORD2POSITION2D_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConvertPosition2Coord2D = ::NBCAOOBFHEA (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ConvertPosition2Coord2D { static constexpr ::std::uintptr_t rva = 0xF10B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertPosition2Coord2D"; using Fn = Fn_ConvertPosition2Coord2D; };
    ::NBCAOOBFHEA ConvertPosition2Coord2D(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_CONVERTPOSITION2COORD2D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NBCAOOBFHEA (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_CONVERTPOSITION2COORD2D_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Direction2CoordDiff = ::NBCAOOBFHEA (*)(void*, ::RPG::Client::Prop::HexDirection, const ::MethodInfo*);
    struct Hook_Direction2CoordDiff { static constexpr ::std::uintptr_t rva = 0xF10B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Direction2CoordDiff"; using Fn = Fn_Direction2CoordDiff; };
    ::NBCAOOBFHEA Direction2CoordDiff(::RPG::Client::Prop::HexDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_DIRECTION2COORDDIFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NBCAOOBFHEA (*)(void*, ::RPG::Client::Prop::HexDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_DIRECTION2COORDDIFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAdjacentCoord = ::System::Boolean (*)(void*, ::NBCAOOBFHEA, ::NBCAOOBFHEA, const ::MethodInfo*);
    struct Hook_IsAdjacentCoord { static constexpr ::std::uintptr_t rva = 0xF10B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAdjacentCoord"; using Fn = Fn_IsAdjacentCoord; };
    ::System::Boolean IsAdjacentCoord(::NBCAOOBFHEA a1, ::NBCAOOBFHEA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_ISADJACENTCOORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NBCAOOBFHEA, ::NBCAOOBFHEA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_ISADJACENTCOORD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AdjacentCoordDiffDirection = ::RPG::Client::Prop::HexDirection (*)(void*, ::NBCAOOBFHEA, ::NBCAOOBFHEA, const ::MethodInfo*);
    struct Hook_AdjacentCoordDiffDirection { static constexpr ::std::uintptr_t rva = 0xF10B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjacentCoordDiffDirection"; using Fn = Fn_AdjacentCoordDiffDirection; };
    ::RPG::Client::Prop::HexDirection AdjacentCoordDiffDirection(::NBCAOOBFHEA a1, ::NBCAOOBFHEA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_ADJACENTCOORDDIFFDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::HexDirection (*)(void*, ::NBCAOOBFHEA, ::NBCAOOBFHEA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_ADJACENTCOORDDIFFDIRECTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AdjacentDirection = ::RPG::Client::Prop::HexDirection (*)(void*, ::RPG::Client::Prop::HexDirection, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AdjacentDirection { static constexpr ::std::uintptr_t rva = 0xF10B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjacentDirection"; using Fn = Fn_AdjacentDirection; };
    ::RPG::Client::Prop::HexDirection AdjacentDirection(::RPG::Client::Prop::HexDirection a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_ADJACENTDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::HexDirection (*)(void*, ::RPG::Client::Prop::HexDirection, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_ADJACENTDIRECTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DistanceByDirection = ::System::Int32 (*)(void*, ::NBCAOOBFHEA, ::NBCAOOBFHEA, ::RPG::Client::Prop::HexDirection, const ::MethodInfo*);
    struct Hook_DistanceByDirection { static constexpr ::std::uintptr_t rva = 0xF10B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DistanceByDirection"; using Fn = Fn_DistanceByDirection; };
    ::System::Int32 DistanceByDirection(::NBCAOOBFHEA a1, ::NBCAOOBFHEA a2, ::RPG::Client::Prop::HexDirection a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_DISTANCEBYDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NBCAOOBFHEA, ::NBCAOOBFHEA, ::RPG::Client::Prop::HexDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_HEXPUZZLEBOARDBASE_DISTANCEBYDIRECTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HexPuzzleBoardBase) == 0xE8, "HexPuzzleBoardBase size mismatch");
static_assert(offsetof(HexPuzzleBoardBase, ItemUnit) == 0xB0, "HexPuzzleBoardBase.ItemUnit offset mismatch");
static_assert(offsetof(HexPuzzleBoardBase, MHGBJKAAIPF) == 0xB4, "HexPuzzleBoardBase.MHGBJKAAIPF offset mismatch");
static_assert(offsetof(HexPuzzleBoardBase, HEIBEPJFDBM) == 0xBC, "HexPuzzleBoardBase.HEIBEPJFDBM offset mismatch");
static_assert(offsetof(HexPuzzleBoardBase, GHFFFOHIDIM) == 0xC4, "HexPuzzleBoardBase.GHFFFOHIDIM offset mismatch");
static_assert(offsetof(HexPuzzleBoardBase, JGFMOILJMBP) == 0xCC, "HexPuzzleBoardBase.JGFMOILJMBP offset mismatch");
static_assert(offsetof(HexPuzzleBoardBase, MGIHBOKJKBK) == 0xD4, "HexPuzzleBoardBase.MGIHBOKJKBK offset mismatch");
static_assert(offsetof(HexPuzzleBoardBase, FHOICPKOILO) == 0xDC, "HexPuzzleBoardBase.FHOICPKOILO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
