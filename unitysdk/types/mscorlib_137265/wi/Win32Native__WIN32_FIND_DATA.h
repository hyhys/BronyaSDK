#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MICROSOFT_WIN32_WIN32NATIVE_WIN32_FIND_DATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E01B080)

namespace Microsoft::Win32 {
namespace offsets {
struct Win32Native__WIN32_FIND_DATA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 113u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cFileName = 0x10u;
    static constexpr ::std::size_t kField_dwFileAttributes = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E01B080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Win32Native__WIN32_FIND_DATA_TypeDefinitionIndex = 113u;
#pragma pack(push, 1)
class Win32Native__WIN32_FIND_DATA : public ::Il2CppObject {
public:
    ::System::String* cFileName; // 0x10
    ::System::Int32 dwFileAttributes; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E01B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32NATIVE_WIN32_FIND_DATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32NATIVE_WIN32_FIND_DATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Win32Native__WIN32_FIND_DATA) == 0x20, "Win32Native__WIN32_FIND_DATA size mismatch");
static_assert(offsetof(Win32Native__WIN32_FIND_DATA, cFileName) == 0x10, "Win32Native__WIN32_FIND_DATA.cFileName offset mismatch");
static_assert(offsetof(Win32Native__WIN32_FIND_DATA, dwFileAttributes) == 0x18, "Win32Native__WIN32_FIND_DATA.dwFileAttributes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32
