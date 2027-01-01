#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_INCONTROLMOUSETYPEINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F872B80)
#define RPG_GAMECORE_INCONTROLMOUSETYPEINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8725A0)

namespace RPG::GameCore {
namespace offsets {
struct InControlMouseTypeInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14342u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_controlType = 0x10u;
    static constexpr ::std::size_t kField_iconForMouse = 0x18u;
    static constexpr ::std::size_t kField_isSettingMouseType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F872B80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8725A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InControlMouseTypeInfoRow_TypeDefinitionIndex = 14342u;
#pragma pack(push, 1)
class InControlMouseTypeInfoRow : public ::Il2CppObject {
public:
    ::System::String* controlType; // 0x10
    ::System::String* iconForMouse; // 0x18
    ::System::Boolean isSettingMouseType; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F872B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INCONTROLMOUSETYPEINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INCONTROLMOUSETYPEINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InControlMouseTypeInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8725A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::InControlMouseTypeInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INCONTROLMOUSETYPEINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InControlMouseTypeInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INCONTROLMOUSETYPEINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InControlMouseTypeInfoRow) == 0x28, "InControlMouseTypeInfoRow size mismatch");
static_assert(offsetof(InControlMouseTypeInfoRow, controlType) == 0x10, "InControlMouseTypeInfoRow.controlType offset mismatch");
static_assert(offsetof(InControlMouseTypeInfoRow, iconForMouse) == 0x18, "InControlMouseTypeInfoRow.iconForMouse offset mismatch");
static_assert(offsetof(InControlMouseTypeInfoRow, isSettingMouseType) == 0x20, "InControlMouseTypeInfoRow.isSettingMouseType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
