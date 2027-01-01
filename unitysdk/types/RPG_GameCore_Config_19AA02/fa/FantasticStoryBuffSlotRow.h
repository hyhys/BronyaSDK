#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_FANTASTICSTORYBUFFSLOTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F737F70)
#define RPG_GAMECORE_FANTASTICSTORYBUFFSLOTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F737E80)

namespace RPG::GameCore {
namespace offsets {
struct FantasticStoryBuffSlotRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11883u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffSlotID = 0x10u;
    static constexpr ::std::size_t kField_UnlockChapterID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F737F70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F737E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FantasticStoryBuffSlotRow_TypeDefinitionIndex = 11883u;
#pragma pack(push, 1)
class FantasticStoryBuffSlotRow : public ::Il2CppObject {
public:
    ::System::UInt32 BuffSlotID; // 0x10
    ::System::UInt32 UnlockChapterID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F737F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FANTASTICSTORYBUFFSLOTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FANTASTICSTORYBUFFSLOTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FantasticStoryBuffSlotRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F737E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FantasticStoryBuffSlotRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FANTASTICSTORYBUFFSLOTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FantasticStoryBuffSlotRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FANTASTICSTORYBUFFSLOTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FantasticStoryBuffSlotRow) == 0x18, "FantasticStoryBuffSlotRow size mismatch");
static_assert(offsetof(FantasticStoryBuffSlotRow, BuffSlotID) == 0x10, "FantasticStoryBuffSlotRow.BuffSlotID offset mismatch");
static_assert(offsetof(FantasticStoryBuffSlotRow, UnlockChapterID) == 0x14, "FantasticStoryBuffSlotRow.UnlockChapterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
