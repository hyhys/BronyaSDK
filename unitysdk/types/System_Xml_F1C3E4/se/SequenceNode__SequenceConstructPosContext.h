#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SCHEMA_SEQUENCENODE_SEQUENCECONSTRUCTPOSCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF5DD0)

namespace System::Xml::Schema {
namespace offsets {
struct SequenceNode__SequenceConstructPosContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2073u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_this_ = 0x0u;
    static constexpr ::std::size_t kField_firstpos = 0x8u;
    static constexpr ::std::size_t kField_lastpos = 0x10u;
    static constexpr ::std::size_t kField_lastposLeft = 0x18u;
    static constexpr ::std::size_t kField_firstposRight = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF5DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SequenceNode__SequenceConstructPosContext_TypeDefinitionIndex = 2073u;
#pragma pack(push, 1)
struct SequenceNode__SequenceConstructPosContext {
    ::System::Xml::Schema::SequenceNode* this_; // 0x0
    ::System::Xml::Schema::BitSet* firstpos; // 0x8
    ::System::Xml::Schema::BitSet* lastpos; // 0x10
    ::System::Xml::Schema::BitSet* lastposLeft; // 0x18
    ::System::Xml::Schema::BitSet* firstposRight; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Schema::SequenceNode*, ::System::Xml::Schema::BitSet*, ::System::Xml::Schema::BitSet*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF5DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Schema::SequenceNode* a1, ::System::Xml::Schema::BitSet* a2, ::System::Xml::Schema::BitSet* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SEQUENCENODE_SEQUENCECONSTRUCTPOSCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::SequenceNode*, ::System::Xml::Schema::BitSet*, ::System::Xml::Schema::BitSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SEQUENCENODE_SEQUENCECONSTRUCTPOSCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SequenceNode__SequenceConstructPosContext) == 0x28, "SequenceNode__SequenceConstructPosContext size mismatch");
static_assert(offsetof(SequenceNode__SequenceConstructPosContext, this_) == 0x0, "SequenceNode__SequenceConstructPosContext.this_ offset mismatch");
static_assert(offsetof(SequenceNode__SequenceConstructPosContext, firstpos) == 0x8, "SequenceNode__SequenceConstructPosContext.firstpos offset mismatch");
static_assert(offsetof(SequenceNode__SequenceConstructPosContext, lastpos) == 0x10, "SequenceNode__SequenceConstructPosContext.lastpos offset mismatch");
static_assert(offsetof(SequenceNode__SequenceConstructPosContext, lastposLeft) == 0x18, "SequenceNode__SequenceConstructPosContext.lastposLeft offset mismatch");
static_assert(offsetof(SequenceNode__SequenceConstructPosContext, firstposRight) == 0x20, "SequenceNode__SequenceConstructPosContext.firstposRight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
