#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CAKECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F607720)
#define RPG_GAMECORE_CAKECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F607290)

namespace RPG::GameCore {
namespace offsets {
struct CakeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13366u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CatMatPath = 0x10u;
    static constexpr ::std::size_t kField_CatCakeTailPath = 0x18u;
    static constexpr ::std::size_t kField_CatCakeMiniIcon = 0x20u;
    static constexpr ::std::size_t kField_CatMissedLines = 0x28u;
    static constexpr ::std::size_t kField_CakeDarkMatPath = 0x30u;
    static constexpr ::std::size_t kField_CatCaughtLines = 0x38u;
    static constexpr ::std::size_t kField_CatCakeHeadIcon = 0x40u;
    static constexpr ::std::size_t kField_RuanMadeCakeName = 0x48u;
    static constexpr ::std::size_t kField_RuanMadeCakeStory = 0x58u;
    static constexpr ::std::size_t kField_NPCID = 0x68u;
    static constexpr ::std::size_t kField_ID = 0x6Cu;
    static constexpr ::std::size_t kField_CatTailColour = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F607720u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F607290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeConfigRow_TypeDefinitionIndex = 13366u;
#pragma pack(push, 1)
class CakeConfigRow : public ::Il2CppObject {
public:
    ::System::String* CatMatPath; // 0x10
    ::System::String* CatCakeTailPath; // 0x18
    ::System::String* CatCakeMiniIcon; // 0x20
    ::Il2CppArray<::System::UInt32>* CatMissedLines; // 0x28
    ::System::String* CakeDarkMatPath; // 0x30
    ::Il2CppArray<::System::UInt32>* CatCaughtLines; // 0x38
    ::System::String* CatCakeHeadIcon; // 0x40
    ::RPG::Client::TextID RuanMadeCakeName; // 0x48
    ::RPG::Client::TextID RuanMadeCakeStory; // 0x58
    ::System::UInt32 NPCID; // 0x68
    ::System::UInt32 ID; // 0x6C
    ::System::UInt32 CatTailColour; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F607720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F607290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeConfigRow) == 0x78, "CakeConfigRow size mismatch");
static_assert(offsetof(CakeConfigRow, CatMatPath) == 0x10, "CakeConfigRow.CatMatPath offset mismatch");
static_assert(offsetof(CakeConfigRow, CatCakeTailPath) == 0x18, "CakeConfigRow.CatCakeTailPath offset mismatch");
static_assert(offsetof(CakeConfigRow, CatCakeMiniIcon) == 0x20, "CakeConfigRow.CatCakeMiniIcon offset mismatch");
static_assert(offsetof(CakeConfigRow, CatMissedLines) == 0x28, "CakeConfigRow.CatMissedLines offset mismatch");
static_assert(offsetof(CakeConfigRow, CakeDarkMatPath) == 0x30, "CakeConfigRow.CakeDarkMatPath offset mismatch");
static_assert(offsetof(CakeConfigRow, CatCaughtLines) == 0x38, "CakeConfigRow.CatCaughtLines offset mismatch");
static_assert(offsetof(CakeConfigRow, CatCakeHeadIcon) == 0x40, "CakeConfigRow.CatCakeHeadIcon offset mismatch");
static_assert(offsetof(CakeConfigRow, RuanMadeCakeName) == 0x48, "CakeConfigRow.RuanMadeCakeName offset mismatch");
static_assert(offsetof(CakeConfigRow, RuanMadeCakeStory) == 0x58, "CakeConfigRow.RuanMadeCakeStory offset mismatch");
static_assert(offsetof(CakeConfigRow, NPCID) == 0x68, "CakeConfigRow.NPCID offset mismatch");
static_assert(offsetof(CakeConfigRow, ID) == 0x6C, "CakeConfigRow.ID offset mismatch");
static_assert(offsetof(CakeConfigRow, CatTailColour) == 0x70, "CakeConfigRow.CatTailColour offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
