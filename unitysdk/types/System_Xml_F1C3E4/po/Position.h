#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SCHEMA_POSITION_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)

namespace System::Xml::Schema {
namespace offsets {
struct Position_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2066u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_symbol = 0x0u;
    static constexpr ::std::size_t kField_particle = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Position_TypeDefinitionIndex = 2066u;
#pragma pack(push, 1)
struct Position {
    ::System::Int32 symbol; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppObject* particle; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_POSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_POSITION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Position) == 0x10, "Position size mismatch");
static_assert(offsetof(Position, symbol) == 0x0, "Position.symbol offset mismatch");
static_assert(offsetof(Position, particle) == 0x8, "Position.particle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
