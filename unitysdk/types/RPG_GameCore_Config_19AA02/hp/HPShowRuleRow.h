#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_HPSHOWRULEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F83FDF0)
#define RPG_GAMECORE_HPSHOWRULEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F83F750)

namespace RPG::GameCore {
namespace offsets {
struct HPShowRuleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14236u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Color = 0x10u;
    static constexpr ::std::size_t kField_Max = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_IsDanger = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F83FDF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F83F750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPShowRuleRow_TypeDefinitionIndex = 14236u;
#pragma pack(push, 1)
class HPShowRuleRow : public ::Il2CppObject {
public:
    ::System::String* Color; // 0x10
    ::System::Single Max; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::System::Boolean IsDanger; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F83FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HPSHOWRULEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HPSHOWRULEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HPShowRuleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F83F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HPShowRuleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HPSHOWRULEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HPShowRuleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HPSHOWRULEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPShowRuleRow) == 0x28, "HPShowRuleRow size mismatch");
static_assert(offsetof(HPShowRuleRow, Color) == 0x10, "HPShowRuleRow.Color offset mismatch");
static_assert(offsetof(HPShowRuleRow, Max) == 0x18, "HPShowRuleRow.Max offset mismatch");
static_assert(offsetof(HPShowRuleRow, ID) == 0x1C, "HPShowRuleRow.ID offset mismatch");
static_assert(offsetof(HPShowRuleRow, IsDanger) == 0x20, "HPShowRuleRow.IsDanger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
