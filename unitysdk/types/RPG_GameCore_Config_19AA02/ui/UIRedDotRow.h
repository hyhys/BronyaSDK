#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_UIREDDOTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD2EAE0)
#define RPG_GAMECORE_UIREDDOTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD2E060)

namespace RPG::GameCore {
namespace offsets {
struct UIRedDotRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15929u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Weight = 0x10u;
    static constexpr ::std::size_t kField_RedDot = 0x18u;
    static constexpr ::std::size_t kField_RedDotChildren = 0x20u;
    static constexpr ::std::size_t kField_Type = 0x28u;
    static constexpr ::std::size_t kField_RedDotID = 0x2Cu;
    static constexpr ::std::size_t kField_UnlockID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD2EAE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD2E060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIRedDotRow_TypeDefinitionIndex = 15929u;
#pragma pack(push, 1)
class UIRedDotRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* Weight; // 0x10
    ::System::String* RedDot; // 0x18
    ::Il2CppArray<::System::String*>* RedDotChildren; // 0x20
    ::System::UInt32 Type; // 0x28
    ::System::UInt32 RedDotID; // 0x2C
    ::System::UInt32 UnlockID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD2EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UIREDDOTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UIREDDOTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UIRedDotRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD2E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::UIRedDotRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UIREDDOTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UIRedDotRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UIREDDOTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIRedDotRow) == 0x38, "UIRedDotRow size mismatch");
static_assert(offsetof(UIRedDotRow, Weight) == 0x10, "UIRedDotRow.Weight offset mismatch");
static_assert(offsetof(UIRedDotRow, RedDot) == 0x18, "UIRedDotRow.RedDot offset mismatch");
static_assert(offsetof(UIRedDotRow, RedDotChildren) == 0x20, "UIRedDotRow.RedDotChildren offset mismatch");
static_assert(offsetof(UIRedDotRow, Type) == 0x28, "UIRedDotRow.Type offset mismatch");
static_assert(offsetof(UIRedDotRow, RedDotID) == 0x2C, "UIRedDotRow.RedDotID offset mismatch");
static_assert(offsetof(UIRedDotRow, UnlockID) == 0x30, "UIRedDotRow.UnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
