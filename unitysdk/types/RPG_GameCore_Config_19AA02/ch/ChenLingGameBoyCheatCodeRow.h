#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHENLINGGAMEBOYCHEATCODEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F651A90)
#define RPG_GAMECORE_CHENLINGGAMEBOYCHEATCODEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F651410)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingGameBoyCheatCodeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14628u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameBoyCheatCodeString = 0x10u;
    static constexpr ::std::size_t kField_BasemapPath = 0x18u;
    static constexpr ::std::size_t kField_WrongmapPath = 0x20u;
    static constexpr ::std::size_t kField_CorrectmapPath = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F651A90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F651410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingGameBoyCheatCodeRow_TypeDefinitionIndex = 14628u;
#pragma pack(push, 1)
class ChenLingGameBoyCheatCodeRow : public ::Il2CppObject {
public:
    ::System::String* GameBoyCheatCodeString; // 0x10
    ::System::String* BasemapPath; // 0x18
    ::System::String* WrongmapPath; // 0x20
    ::System::String* CorrectmapPath; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F651A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGGAMEBOYCHEATCODEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGGAMEBOYCHEATCODEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingGameBoyCheatCodeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F651410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingGameBoyCheatCodeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGGAMEBOYCHEATCODEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingGameBoyCheatCodeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGGAMEBOYCHEATCODEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingGameBoyCheatCodeRow) == 0x30, "ChenLingGameBoyCheatCodeRow size mismatch");
static_assert(offsetof(ChenLingGameBoyCheatCodeRow, GameBoyCheatCodeString) == 0x10, "ChenLingGameBoyCheatCodeRow.GameBoyCheatCodeString offset mismatch");
static_assert(offsetof(ChenLingGameBoyCheatCodeRow, BasemapPath) == 0x18, "ChenLingGameBoyCheatCodeRow.BasemapPath offset mismatch");
static_assert(offsetof(ChenLingGameBoyCheatCodeRow, WrongmapPath) == 0x20, "ChenLingGameBoyCheatCodeRow.WrongmapPath offset mismatch");
static_assert(offsetof(ChenLingGameBoyCheatCodeRow, CorrectmapPath) == 0x28, "ChenLingGameBoyCheatCodeRow.CorrectmapPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
