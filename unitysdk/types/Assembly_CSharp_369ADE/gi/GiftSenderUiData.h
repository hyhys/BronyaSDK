#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_GIFTSENDERUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD67A2E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_GIFTSENDERUIDATA_GETNAMESTR_OFFSET UNITYSDK_OFFSET(0xD67A260)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct GiftSenderUiData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78996u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Icon = 0x10u;
    static constexpr ::std::size_t kField_Rank = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD67A2E0u;
    static constexpr ::std::uintptr_t kRva_GetNameStr = 0xD67A260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GiftSenderUiData_TypeDefinitionIndex = 78996u;
#pragma pack(push, 1)
class GiftSenderUiData : public ::Il2CppObject {
public:
    ::System::String* Icon; // 0x10
    ::System::Int32 Rank; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID Name; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD67A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_GIFTSENDERUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_GIFTSENDERUIDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNameStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNameStr { static constexpr ::std::uintptr_t rva = 0xD67A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNameStr"; using Fn = Fn_GetNameStr; };
    ::System::String* GetNameStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_GIFTSENDERUIDATA_GETNAMESTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_GIFTSENDERUIDATA_GETNAMESTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GiftSenderUiData) == 0x30, "GiftSenderUiData size mismatch");
static_assert(offsetof(GiftSenderUiData, Icon) == 0x10, "GiftSenderUiData.Icon offset mismatch");
static_assert(offsetof(GiftSenderUiData, Rank) == 0x18, "GiftSenderUiData.Rank offset mismatch");
static_assert(offsetof(GiftSenderUiData, Name) == 0x20, "GiftSenderUiData.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
