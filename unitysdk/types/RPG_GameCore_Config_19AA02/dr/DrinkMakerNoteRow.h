#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_DRINKMAKERNOTEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6F68D0)
#define RPG_GAMECORE_DRINKMAKERNOTEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6F62D0)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerNoteRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13629u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DrinkMakerNoteList = 0x10u;
    static constexpr ::std::size_t kField_GuestID = 0x18u;
    static constexpr ::std::size_t kField_UnlockDay = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6F68D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6F62D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerNoteRow_TypeDefinitionIndex = 13629u;
#pragma pack(push, 1)
class DrinkMakerNoteRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::TextID>* DrinkMakerNoteList; // 0x10
    ::System::UInt32 GuestID; // 0x18
    ::System::UInt32 UnlockDay; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6F68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERNOTEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERNOTEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerNoteRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6F62D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerNoteRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERNOTEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerNoteRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERNOTEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerNoteRow) == 0x20, "DrinkMakerNoteRow size mismatch");
static_assert(offsetof(DrinkMakerNoteRow, DrinkMakerNoteList) == 0x10, "DrinkMakerNoteRow.DrinkMakerNoteList offset mismatch");
static_assert(offsetof(DrinkMakerNoteRow, GuestID) == 0x18, "DrinkMakerNoteRow.GuestID offset mismatch");
static_assert(offsetof(DrinkMakerNoteRow, UnlockDay) == 0x1C, "DrinkMakerNoteRow.UnlockDay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
