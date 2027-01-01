#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_ENUM_VALUESANDNAMES_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1CA5D0)

namespace System {
namespace offsets {
struct Enum__ValuesAndNames_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 240u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Values = 0x10u;
    static constexpr ::std::size_t kField_Names = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1CA5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Enum__ValuesAndNames_TypeDefinitionIndex = 240u;
#pragma pack(push, 1)
class Enum__ValuesAndNames : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt64>* Values; // 0x10
    ::Il2CppArray<::System::String*>* Names; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt64>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1CA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::UInt64>* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENUM_VALUESANDNAMES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt64>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENUM_VALUESANDNAMES_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Enum__ValuesAndNames) == 0x20, "Enum__ValuesAndNames size mismatch");
static_assert(offsetof(Enum__ValuesAndNames, Values) == 0x10, "Enum__ValuesAndNames.Values offset mismatch");
static_assert(offsetof(Enum__ValuesAndNames, Names) == 0x18, "Enum__ValuesAndNames.Names offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
