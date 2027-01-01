#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ar/ArrayList.h"

#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFOLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x210BB2F0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlTypeMapElementInfoList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2046u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210BB2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTypeMapElementInfoList_TypeDefinitionIndex = 2046u;
#pragma pack(push, 1)
class XmlTypeMapElementInfoList : public ::System::Collections::ArrayList {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210BB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFOLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFOLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTypeMapElementInfoList) == 0x28, "XmlTypeMapElementInfoList size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
