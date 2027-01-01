#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/to/ToastType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TOASTPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE4940)
#define RPG_GAMECORE_TOASTPAGE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCE4910)
#define RPG_GAMECORE_TOASTPAGE_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1FCE4950)

namespace RPG::GameCore {
namespace offsets {
struct ToastPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21287u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_MessageOne = 0x20u;
    static constexpr ::std::size_t kField_MessageOne_DS = 0x30u;
    static constexpr ::std::size_t kField_MessageTwo = 0x38u;
    static constexpr ::std::size_t kField_MessageTwo_DS = 0x48u;
    static constexpr ::std::size_t kField_CanInterrupt = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE4940u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCE4910u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1FCE4950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ToastPage_TypeDefinitionIndex = 21287u;
#pragma pack(push, 1)
class ToastPage : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::ToastType Type; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID MessageOne; // 0x20
    ::RPG::GameCore::DynamicString* MessageOne_DS; // 0x30
    ::RPG::Client::TextID MessageTwo; // 0x38
    ::RPG::GameCore::DynamicString* MessageTwo_DS; // 0x48
    ::System::Boolean CanInterrupt; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE4940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TOASTPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TOASTPAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ToastPage**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCE4910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ToastPage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TOASTPAGE_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ToastPage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TOASTPAGE_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ToastPage*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1FCE4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::ToastPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TOASTPAGE_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ToastPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TOASTPAGE_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ToastPage) == 0x58, "ToastPage size mismatch");
static_assert(offsetof(ToastPage, Type) == 0x18, "ToastPage.Type offset mismatch");
static_assert(offsetof(ToastPage, MessageOne) == 0x20, "ToastPage.MessageOne offset mismatch");
static_assert(offsetof(ToastPage, MessageOne_DS) == 0x30, "ToastPage.MessageOne_DS offset mismatch");
static_assert(offsetof(ToastPage, MessageTwo) == 0x38, "ToastPage.MessageTwo offset mismatch");
static_assert(offsetof(ToastPage, MessageTwo_DS) == 0x48, "ToastPage.MessageTwo_DS offset mismatch");
static_assert(offsetof(ToastPage, CanInterrupt) == 0x50, "ToastPage.CanInterrupt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
