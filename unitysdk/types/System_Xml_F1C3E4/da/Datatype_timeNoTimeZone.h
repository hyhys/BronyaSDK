#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/da/Datatype_dateTimeBase.h"

#define SYSTEM_XML_SCHEMA_DATATYPE_TIMENOTIMEZONE_CTOR_OFFSET UNITYSDK_OFFSET(0x2105AD60)

namespace System::Xml::Schema {
namespace offsets {
struct Datatype_timeNoTimeZone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2108u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2105AD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Datatype_timeNoTimeZone_TypeDefinitionIndex = 2108u;
#pragma pack(push, 1)
class Datatype_timeNoTimeZone : public ::System::Xml::Schema::Datatype_dateTimeBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2105AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_TIMENOTIMEZONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_TIMENOTIMEZONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Datatype_timeNoTimeZone) == 0x40, "Datatype_timeNoTimeZone size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
