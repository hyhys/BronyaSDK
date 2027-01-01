#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_UI_CONTROLS_TABLESIZE_CTOR_OFFSET UNITYSDK_OFFSET(0x20F0A410)
#define SRDEBUGGER_UI_CONTROLS_TABLESIZE_SYSTEM_ICOMPARABLE_SRDEBUGGER_UI_CONTROLS_TABLESIZE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x20F0A3E0)

namespace SRDebugger::UI::Controls {
namespace offsets {
struct TableSize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39621u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_size = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F0A410u;
    static constexpr ::std::uintptr_t kRva_System_IComparable_SRDebugger_UI_Controls_TableSize_u_CompareTo = 0x20F0A3E0u;
    static constexpr int kSlot_System_IComparable_SRDebugger_UI_Controls_TableSize_u_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TableSize_TypeDefinitionIndex = 39621u;
#pragma pack(push, 1)
class TableSize : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::System::Int64 size; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F0A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_TABLESIZE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_TABLESIZE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_IComparable_SRDebugger_UI_Controls_TableSize_u_CompareTo = ::System::Int32 (*)(void*, ::SRDebugger::UI::Controls::TableSize*, const ::MethodInfo*);
    struct Hook_System_IComparable_SRDebugger_UI_Controls_TableSize_u_CompareTo { static constexpr ::std::uintptr_t rva = 0x20F0A3E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.IComparable<SRDebugger.UI.Controls.TableSize>.CompareTo"; using Fn = Fn_System_IComparable_SRDebugger_UI_Controls_TableSize_u_CompareTo; };
    ::System::Int32 System_IComparable_SRDebugger_UI_Controls_TableSize_u_CompareTo(::SRDebugger::UI::Controls::TableSize* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_TABLESIZE_SYSTEM_ICOMPARABLE_SRDEBUGGER_UI_CONTROLS_TABLESIZE_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::SRDebugger::UI::Controls::TableSize*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_TABLESIZE_SYSTEM_ICOMPARABLE_SRDEBUGGER_UI_CONTROLS_TABLESIZE_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IComparable_SRDebugger_UI_Controls_TableSize_u_CompareTo(::SRDebugger::UI::Controls::TableSize* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TableSize) == 0x20, "TableSize size mismatch");
static_assert(offsetof(TableSize, name) == 0x10, "TableSize.name offset mismatch");
static_assert(offsetof(TableSize, size) == 0x18, "TableSize.size offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls
