#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TOASTMANAGERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE4900)
#define RPG_GAMECORE_TOASTMANAGERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCE3F30)

namespace RPG::GameCore {
namespace offsets {
struct ToastManagerRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15831u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FuncName = 0x10u;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_Priority = 0x1Cu;
    static constexpr ::std::size_t kField_IsinBattle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE4900u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCE3F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ToastManagerRow_TypeDefinitionIndex = 15831u;
#pragma pack(push, 1)
class ToastManagerRow : public ::Il2CppObject {
public:
    ::System::String* FuncName; // 0x10
    ::System::UInt32 Duration; // 0x18
    ::System::UInt32 Priority; // 0x1C
    ::System::Boolean IsinBattle; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE4900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TOASTMANAGERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TOASTMANAGERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ToastManagerRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCE3F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ToastManagerRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TOASTMANAGERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ToastManagerRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TOASTMANAGERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ToastManagerRow) == 0x28, "ToastManagerRow size mismatch");
static_assert(offsetof(ToastManagerRow, FuncName) == 0x10, "ToastManagerRow.FuncName offset mismatch");
static_assert(offsetof(ToastManagerRow, Duration) == 0x18, "ToastManagerRow.Duration offset mismatch");
static_assert(offsetof(ToastManagerRow, Priority) == 0x1C, "ToastManagerRow.Priority offset mismatch");
static_assert(offsetof(ToastManagerRow, IsinBattle) == 0x20, "ToastManagerRow.IsinBattle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
