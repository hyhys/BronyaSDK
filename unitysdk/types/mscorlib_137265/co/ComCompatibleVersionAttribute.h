#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_INTEROPSERVICES_COMCOMPATIBLEVERSIONATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E28EC40)

namespace System::Runtime::InteropServices {
namespace offsets {
struct ComCompatibleVersionAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1424u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__major = 0x10u;
    static constexpr ::std::size_t kField__build = 0x14u;
    static constexpr ::std::size_t kField__revision = 0x18u;
    static constexpr ::std::size_t kField__minor = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E28EC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComCompatibleVersionAttribute_TypeDefinitionIndex = 1424u;
#pragma pack(push, 1)
class ComCompatibleVersionAttribute : public ::System::Attribute {
public:
    ::System::Int32 _major; // 0x10
    ::System::Int32 _build; // 0x14
    ::System::Int32 _revision; // 0x18
    ::System::Int32 _minor; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E28EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_COMCOMPATIBLEVERSIONATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_COMCOMPATIBLEVERSIONATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComCompatibleVersionAttribute) == 0x20, "ComCompatibleVersionAttribute size mismatch");
static_assert(offsetof(ComCompatibleVersionAttribute, _major) == 0x10, "ComCompatibleVersionAttribute._major offset mismatch");
static_assert(offsetof(ComCompatibleVersionAttribute, _build) == 0x14, "ComCompatibleVersionAttribute._build offset mismatch");
static_assert(offsetof(ComCompatibleVersionAttribute, _revision) == 0x18, "ComCompatibleVersionAttribute._revision offset mismatch");
static_assert(offsetof(ComCompatibleVersionAttribute, _minor) == 0x1C, "ComCompatibleVersionAttribute._minor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::InteropServices
