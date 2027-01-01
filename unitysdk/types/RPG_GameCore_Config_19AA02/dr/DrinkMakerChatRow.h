#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_DRINKMAKERCHATROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6ED610)
#define RPG_GAMECORE_DRINKMAKERCHATROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6ECFE0)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerChatRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13622u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerformanceID = 0x10u;
    static constexpr ::std::size_t kField_ChatID = 0x14u;
    static constexpr ::std::size_t kField_RequestID = 0x18u;
    static constexpr ::std::size_t kField_FailNextChatID = 0x1Cu;
    static constexpr ::std::size_t kField_SuccessNextChatID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6ED610u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6ECFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerChatRow_TypeDefinitionIndex = 13622u;
#pragma pack(push, 1)
class DrinkMakerChatRow : public ::Il2CppObject {
public:
    ::System::UInt32 PerformanceID; // 0x10
    ::System::UInt32 ChatID; // 0x14
    ::System::UInt32 RequestID; // 0x18
    ::System::UInt32 FailNextChatID; // 0x1C
    ::System::UInt32 SuccessNextChatID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6ED610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCHATROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCHATROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerChatRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6ECFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerChatRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCHATROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerChatRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCHATROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerChatRow) == 0x28, "DrinkMakerChatRow size mismatch");
static_assert(offsetof(DrinkMakerChatRow, PerformanceID) == 0x10, "DrinkMakerChatRow.PerformanceID offset mismatch");
static_assert(offsetof(DrinkMakerChatRow, ChatID) == 0x14, "DrinkMakerChatRow.ChatID offset mismatch");
static_assert(offsetof(DrinkMakerChatRow, RequestID) == 0x18, "DrinkMakerChatRow.RequestID offset mismatch");
static_assert(offsetof(DrinkMakerChatRow, FailNextChatID) == 0x1C, "DrinkMakerChatRow.FailNextChatID offset mismatch");
static_assert(offsetof(DrinkMakerChatRow, SuccessNextChatID) == 0x20, "DrinkMakerChatRow.SuccessNextChatID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
