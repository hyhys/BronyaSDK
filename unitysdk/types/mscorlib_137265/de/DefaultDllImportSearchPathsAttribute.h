#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"
#include "unitysdk/types/mscorlib_137265/dl/DllImportSearchPath.h"

#define SYSTEM_RUNTIME_INTEROPSERVICES_DEFAULTDLLIMPORTSEARCHPATHSATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E28EC90)

namespace System::Runtime::InteropServices {
namespace offsets {
struct DefaultDllImportSearchPathsAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1420u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__paths = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E28EC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultDllImportSearchPathsAttribute_TypeDefinitionIndex = 1420u;
#pragma pack(push, 1)
class DefaultDllImportSearchPathsAttribute : public ::System::Attribute {
public:
    ::System::Runtime::InteropServices::DllImportSearchPath _paths; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::InteropServices::DllImportSearchPath, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E28EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::InteropServices::DllImportSearchPath a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_DEFAULTDLLIMPORTSEARCHPATHSATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::InteropServices::DllImportSearchPath, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_DEFAULTDLLIMPORTSEARCHPATHSATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultDllImportSearchPathsAttribute) == 0x18, "DefaultDllImportSearchPathsAttribute size mismatch");
static_assert(offsetof(DefaultDllImportSearchPathsAttribute, _paths) == 0x10, "DefaultDllImportSearchPathsAttribute._paths offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::InteropServices
