#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/le/LeafNode.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define SYSTEM_XML_SCHEMA_LEAFRANGENODE_GET_MAX_OFFSET UNITYSDK_OFFSET(0x2106A540)
#define SYSTEM_XML_SCHEMA_LEAFRANGENODE_GET_MIN_OFFSET UNITYSDK_OFFSET(0x2106A550)
#define SYSTEM_XML_SCHEMA_LEAFRANGENODE_GET_NEXTITERATION_OFFSET UNITYSDK_OFFSET(0x2106A560)
#define SYSTEM_XML_SCHEMA_LEAFRANGENODE_SET_NEXTITERATION_OFFSET UNITYSDK_OFFSET(0x2106A570)

namespace System::Xml::Schema {
namespace offsets {
struct LeafRangeNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2078u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nextIteration = 0x18u;
    static constexpr ::std::size_t kField_max_ = 0x20u;
    static constexpr ::std::size_t kField_min_ = 0x30u;
    static constexpr ::std::uintptr_t kRva_get_Max = 0x2106A540u;
    static constexpr ::std::uintptr_t kRva_get_Min = 0x2106A550u;
    static constexpr ::std::uintptr_t kRva_get_NextIteration = 0x2106A560u;
    static constexpr ::std::uintptr_t kRva_set_NextIteration = 0x2106A570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LeafRangeNode_TypeDefinitionIndex = 2078u;
#pragma pack(push, 1)
class LeafRangeNode : public ::System::Xml::Schema::LeafNode {
public:
    ::System::Xml::Schema::BitSet* nextIteration; // 0x18
    ::System::Decimal max_; // 0x20
    ::System::Decimal min_; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Max = ::System::Decimal (*)(void*, const ::MethodInfo*);
    struct Hook_get_Max { static constexpr ::std::uintptr_t rva = 0x2106A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Max"; using Fn = Fn_get_Max; };
    ::System::Decimal get_Max(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_LEAFRANGENODE_GET_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_LEAFRANGENODE_GET_MAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Min = ::System::Decimal (*)(void*, const ::MethodInfo*);
    struct Hook_get_Min { static constexpr ::std::uintptr_t rva = 0x2106A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Min"; using Fn = Fn_get_Min; };
    ::System::Decimal get_Min(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_LEAFRANGENODE_GET_MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_LEAFRANGENODE_GET_MIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextIteration = ::System::Xml::Schema::BitSet* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextIteration { static constexpr ::std::uintptr_t rva = 0x2106A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextIteration"; using Fn = Fn_get_NextIteration; };
    ::System::Xml::Schema::BitSet* get_NextIteration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_LEAFRANGENODE_GET_NEXTITERATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::BitSet* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_LEAFRANGENODE_GET_NEXTITERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextIteration = ::System::Void (*)(void*, ::System::Xml::Schema::BitSet*, const ::MethodInfo*);
    struct Hook_set_NextIteration { static constexpr ::std::uintptr_t rva = 0x2106A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextIteration"; using Fn = Fn_set_NextIteration; };
    ::System::Void set_NextIteration(::System::Xml::Schema::BitSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_LEAFRANGENODE_SET_NEXTITERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::BitSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_LEAFRANGENODE_SET_NEXTITERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LeafRangeNode) == 0x40, "LeafRangeNode size mismatch");
static_assert(offsetof(LeafRangeNode, nextIteration) == 0x18, "LeafRangeNode.nextIteration offset mismatch");
static_assert(offsetof(LeafRangeNode, max_) == 0x20, "LeafRangeNode.max_ offset mismatch");
static_assert(offsetof(LeafRangeNode, min_) == 0x30, "LeafRangeNode.min_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
