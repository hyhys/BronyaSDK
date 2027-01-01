#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_OPTIONDEFINITIONINITPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE6DC0)

namespace SRDebugger {
namespace offsets {
struct OptionDefinitionInitParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39542u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Category = 0x10u;
    static constexpr ::std::size_t kField_TargetTab = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_SortPriority = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE6DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OptionDefinitionInitParams_TypeDefinitionIndex = 39542u;
#pragma pack(push, 1)
class OptionDefinitionInitParams : public ::Il2CppObject {
public:
    ::System::String* Category; // 0x10
    ::System::String* TargetTab; // 0x18
    ::System::String* Name; // 0x20
    ::System::Int32 SortPriority; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE6DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITIONINITPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITIONINITPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OptionDefinitionInitParams) == 0x30, "OptionDefinitionInitParams size mismatch");
static_assert(offsetof(OptionDefinitionInitParams, Category) == 0x10, "OptionDefinitionInitParams.Category offset mismatch");
static_assert(offsetof(OptionDefinitionInitParams, TargetTab) == 0x18, "OptionDefinitionInitParams.TargetTab offset mismatch");
static_assert(offsetof(OptionDefinitionInitParams, Name) == 0x20, "OptionDefinitionInitParams.Name offset mismatch");
static_assert(offsetof(OptionDefinitionInitParams, SortPriority) == 0x28, "OptionDefinitionInitParams.SortPriority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger
