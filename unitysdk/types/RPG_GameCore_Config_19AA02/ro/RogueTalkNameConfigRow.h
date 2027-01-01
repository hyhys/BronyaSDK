#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUETALKNAMECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAEA950)
#define RPG_GAMECORE_ROGUETALKNAMECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAEA270)

namespace RPG::GameCore {
namespace offsets {
struct RogueTalkNameConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15333u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_SubName = 0x28u;
    static constexpr ::std::size_t kField_TalkNameID = 0x38u;
    static constexpr ::std::size_t kField_ImageID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAEA950u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAEA270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTalkNameConfigRow_TypeDefinitionIndex = 15333u;
#pragma pack(push, 1)
class RogueTalkNameConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::Client::TextID Name; // 0x18
    ::RPG::Client::TextID SubName; // 0x28
    ::System::UInt32 TalkNameID; // 0x38
    ::System::UInt32 ImageID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAEA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETALKNAMECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETALKNAMECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTalkNameConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAEA270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTalkNameConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETALKNAMECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTalkNameConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETALKNAMECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTalkNameConfigRow) == 0x40, "RogueTalkNameConfigRow size mismatch");
static_assert(offsetof(RogueTalkNameConfigRow, IconPath) == 0x10, "RogueTalkNameConfigRow.IconPath offset mismatch");
static_assert(offsetof(RogueTalkNameConfigRow, Name) == 0x18, "RogueTalkNameConfigRow.Name offset mismatch");
static_assert(offsetof(RogueTalkNameConfigRow, SubName) == 0x28, "RogueTalkNameConfigRow.SubName offset mismatch");
static_assert(offsetof(RogueTalkNameConfigRow, TalkNameID) == 0x38, "RogueTalkNameConfigRow.TalkNameID offset mismatch");
static_assert(offsetof(RogueTalkNameConfigRow, ImageID) == 0x3C, "RogueTalkNameConfigRow.ImageID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
