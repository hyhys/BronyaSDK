#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FANTASTICSTORYBUFFSLOTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE1CE490)
#define RPG_CLIENT_FANTASTICSTORYBUFFSLOTDATA_GET_UNLOCKCHAPTERID_OFFSET UNITYSDK_OFFSET(0xE1D1B30)
#define RPG_CLIENT_FANTASTICSTORYBUFFSLOTDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE1CF540)

namespace RPG::Client {
namespace offsets {
struct FantasticStoryBuffSlotData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66603u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Row = 0x10u;
    static constexpr ::std::size_t kField_SlotID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1CE490u;
    static constexpr ::std::uintptr_t kRva_get_UnlockChapterID = 0xE1D1B30u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xE1CF540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FantasticStoryBuffSlotData_TypeDefinitionIndex = 66603u;
#pragma pack(push, 1)
class FantasticStoryBuffSlotData : public ::Il2CppObject {
public:
    ::RPG::GameCore::FantasticStoryBuffSlotRow* Row; // 0x10
    ::System::UInt32 SlotID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1CE490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYBUFFSLOTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYBUFFSLOTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockChapterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockChapterID { static constexpr ::std::uintptr_t rva = 0xE1D1B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockChapterID"; using Fn = Fn_get_UnlockChapterID; };
    ::System::UInt32 get_UnlockChapterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYBUFFSLOTDATA_GET_UNLOCKCHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYBUFFSLOTDATA_GET_UNLOCKCHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xE1CF540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYBUFFSLOTDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYBUFFSLOTDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FantasticStoryBuffSlotData) == 0x20, "FantasticStoryBuffSlotData size mismatch");
static_assert(offsetof(FantasticStoryBuffSlotData, Row) == 0x10, "FantasticStoryBuffSlotData.Row offset mismatch");
static_assert(offsetof(FantasticStoryBuffSlotData, SlotID) == 0x18, "FantasticStoryBuffSlotData.SlotID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
