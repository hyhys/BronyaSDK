#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPUZZLEDATA_CHENLINGGAMEBOYSTATISTICS_CTOR_OFFSET UNITYSDK_OFFSET(0xDD2A9A0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPUZZLEDATA_CHENLINGGAMEBOYSTATISTICS_CLEAR_OFFSET UNITYSDK_OFFSET(0xDD2A950)

namespace RPG::Client::ChenLingGameBoy {
namespace offsets {
struct ChenLingGameBoyPuzzleData__ChenLingGameBoyStatistics_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78196u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TotalActionCount = 0x10u;
    static constexpr ::std::size_t kField_SerialNumber = 0x18u;
    static constexpr ::std::size_t kField_DeadCount = 0x20u;
    static constexpr ::std::size_t kField_TimeStart = 0x24u;
    static constexpr ::std::size_t kField_ResetCount = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD2A9A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDD2A950u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingGameBoyPuzzleData__ChenLingGameBoyStatistics_TypeDefinitionIndex = 78196u;
#pragma pack(push, 1)
class ChenLingGameBoyPuzzleData__ChenLingGameBoyStatistics : public ::Il2CppObject {
public:
    ::System::String* TotalActionCount; // 0x10
    ::System::String* SerialNumber; // 0x18
    ::System::UInt32 DeadCount; // 0x20
    ::System::Single TimeStart; // 0x24
    ::System::UInt32 ResetCount; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD2A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPUZZLEDATA_CHENLINGGAMEBOYSTATISTICS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPUZZLEDATA_CHENLINGGAMEBOYSTATISTICS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDD2A950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPUZZLEDATA_CHENLINGGAMEBOYSTATISTICS_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPUZZLEDATA_CHENLINGGAMEBOYSTATISTICS_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingGameBoyPuzzleData__ChenLingGameBoyStatistics) == 0x30, "ChenLingGameBoyPuzzleData__ChenLingGameBoyStatistics size mismatch");
static_assert(offsetof(ChenLingGameBoyPuzzleData__ChenLingGameBoyStatistics, TotalActionCount) == 0x10, "ChenLingGameBoyPuzzleData__ChenLingGameBoyStatistics.TotalActionCount offset mismatch");
static_assert(offsetof(ChenLingGameBoyPuzzleData__ChenLingGameBoyStatistics, SerialNumber) == 0x18, "ChenLingGameBoyPuzzleData__ChenLingGameBoyStatistics.SerialNumber offset mismatch");
static_assert(offsetof(ChenLingGameBoyPuzzleData__ChenLingGameBoyStatistics, DeadCount) == 0x20, "ChenLingGameBoyPuzzleData__ChenLingGameBoyStatistics.DeadCount offset mismatch");
static_assert(offsetof(ChenLingGameBoyPuzzleData__ChenLingGameBoyStatistics, TimeStart) == 0x24, "ChenLingGameBoyPuzzleData__ChenLingGameBoyStatistics.TimeStart offset mismatch");
static_assert(offsetof(ChenLingGameBoyPuzzleData__ChenLingGameBoyStatistics, ResetCount) == 0x28, "ChenLingGameBoyPuzzleData__ChenLingGameBoyStatistics.ResetCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingGameBoy
