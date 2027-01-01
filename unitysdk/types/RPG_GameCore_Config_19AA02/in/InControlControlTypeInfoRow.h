#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_INCONTROLCONTROLTYPEINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F870D90)
#define RPG_GAMECORE_INCONTROLCONTROLTYPEINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F870720)

namespace RPG::GameCore {
namespace offsets {
struct InControlControlTypeInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14344u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_controlType = 0x10u;
    static constexpr ::std::size_t kField_iconForSony = 0x18u;
    static constexpr ::std::size_t kField_iconForSwitch = 0x20u;
    static constexpr ::std::size_t kField_iconForXBox = 0x28u;
    static constexpr ::std::size_t kField_isSettingControlType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F870D90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F870720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InControlControlTypeInfoRow_TypeDefinitionIndex = 14344u;
#pragma pack(push, 1)
class InControlControlTypeInfoRow : public ::Il2CppObject {
public:
    ::System::String* controlType; // 0x10
    ::System::String* iconForSony; // 0x18
    ::System::String* iconForSwitch; // 0x20
    ::System::String* iconForXBox; // 0x28
    ::System::Boolean isSettingControlType; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F870D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INCONTROLCONTROLTYPEINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INCONTROLCONTROLTYPEINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InControlControlTypeInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F870720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::InControlControlTypeInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INCONTROLCONTROLTYPEINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InControlControlTypeInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INCONTROLCONTROLTYPEINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InControlControlTypeInfoRow) == 0x38, "InControlControlTypeInfoRow size mismatch");
static_assert(offsetof(InControlControlTypeInfoRow, controlType) == 0x10, "InControlControlTypeInfoRow.controlType offset mismatch");
static_assert(offsetof(InControlControlTypeInfoRow, iconForSony) == 0x18, "InControlControlTypeInfoRow.iconForSony offset mismatch");
static_assert(offsetof(InControlControlTypeInfoRow, iconForSwitch) == 0x20, "InControlControlTypeInfoRow.iconForSwitch offset mismatch");
static_assert(offsetof(InControlControlTypeInfoRow, iconForXBox) == 0x28, "InControlControlTypeInfoRow.iconForXBox offset mismatch");
static_assert(offsetof(InControlControlTypeInfoRow, isSettingControlType) == 0x30, "InControlControlTypeInfoRow.isSettingControlType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
