#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/po/Position.h"

#define SYSTEM_XML_SCHEMA_POSITIONS_CTOR_OFFSET UNITYSDK_OFFSET(0x2106DE40)
#define SYSTEM_XML_SCHEMA_POSITIONS_ADD_OFFSET UNITYSDK_OFFSET(0x2106BFC0)
#define SYSTEM_XML_SCHEMA_POSITIONS_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x21070520)
#define SYSTEM_XML_SCHEMA_POSITIONS_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x2106E420)

namespace System::Xml::Schema {
namespace offsets {
struct Positions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2067u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_positions = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2106DE40u;
    static constexpr ::std::uintptr_t kRva_Add = 0x2106BFC0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x21070520u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x2106E420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Positions_TypeDefinitionIndex = 2067u;
#pragma pack(push, 1)
class Positions : public ::Il2CppObject {
public:
    ::System::Collections::ArrayList* positions; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2106DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_POSITIONS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_POSITIONS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Int32 (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x2106BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Int32 Add(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_POSITIONS_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_POSITIONS_ADD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Item = ::System::Xml::Schema::Position (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x21070520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Xml::Schema::Position get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_POSITIONS_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::Position (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_POSITIONS_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x2106E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_POSITIONS_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_POSITIONS_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Positions) == 0x18, "Positions size mismatch");
static_assert(offsetof(Positions, positions) == 0x10, "Positions.positions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
