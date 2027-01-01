#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVESTARROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86D430)
#define RPG_GAMECORE_IDLELIVESTARROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86D230)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveStarRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12228u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LiveRoomExpNeeded = 0x10u;
    static constexpr ::std::size_t kField_FinishChapterID = 0x14u;
    static constexpr ::std::size_t kField_Star = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86D430u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86D230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveStarRow_TypeDefinitionIndex = 12228u;
#pragma pack(push, 1)
class IdleLiveStarRow : public ::Il2CppObject {
public:
    ::System::UInt32 LiveRoomExpNeeded; // 0x10
    ::System::UInt32 FinishChapterID; // 0x14
    ::System::UInt32 Star; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID Name; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVESTARROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVESTARROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveStarRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveStarRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVESTARROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveStarRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVESTARROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveStarRow) == 0x30, "IdleLiveStarRow size mismatch");
static_assert(offsetof(IdleLiveStarRow, LiveRoomExpNeeded) == 0x10, "IdleLiveStarRow.LiveRoomExpNeeded offset mismatch");
static_assert(offsetof(IdleLiveStarRow, FinishChapterID) == 0x14, "IdleLiveStarRow.FinishChapterID offset mismatch");
static_assert(offsetof(IdleLiveStarRow, Star) == 0x18, "IdleLiveStarRow.Star offset mismatch");
static_assert(offsetof(IdleLiveStarRow, Name) == 0x20, "IdleLiveStarRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
