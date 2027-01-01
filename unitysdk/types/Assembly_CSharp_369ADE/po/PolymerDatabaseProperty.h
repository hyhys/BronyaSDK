#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PolymerDatabasePropertyType.h"

#define RPG_CLIENT_POLYMERDATABASEPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0xF0559E0)

namespace RPG::Client {
namespace offsets {
struct PolymerDatabaseProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73480u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_slotID = 0x18u;
    static constexpr ::std::size_t kField_type = 0x1Cu;
    static constexpr ::std::size_t kField_uniqueID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0559E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PolymerDatabaseProperty_TypeDefinitionIndex = 73480u;
#pragma pack(push, 1)
class PolymerDatabaseProperty : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::System::Int32 slotID; // 0x18
    ::RPG::Client::PolymerDatabasePropertyType type; // 0x1C
    ::System::Int32 uniqueID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0559E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERDATABASEPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERDATABASEPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PolymerDatabaseProperty) == 0x28, "PolymerDatabaseProperty size mismatch");
static_assert(offsetof(PolymerDatabaseProperty, name) == 0x10, "PolymerDatabaseProperty.name offset mismatch");
static_assert(offsetof(PolymerDatabaseProperty, slotID) == 0x18, "PolymerDatabaseProperty.slotID offset mismatch");
static_assert(offsetof(PolymerDatabaseProperty, type) == 0x1C, "PolymerDatabaseProperty.type offset mismatch");
static_assert(offsetof(PolymerDatabaseProperty, uniqueID) == 0x20, "PolymerDatabaseProperty.uniqueID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
