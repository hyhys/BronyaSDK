#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/se/SearchOption.h"

#define SYSTEM_IO_DIRECTORY_SEARCHDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E217470)

namespace System::IO {
namespace offsets {
struct Directory__SearchData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 665u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fullPath = 0x10u;
    static constexpr ::std::size_t kField_userPath = 0x18u;
    static constexpr ::std::size_t kField_searchOption = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E217470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Directory__SearchData_TypeDefinitionIndex = 665u;
#pragma pack(push, 1)
class Directory__SearchData : public ::Il2CppObject {
public:
    ::System::String* fullPath; // 0x10
    ::System::String* userPath; // 0x18
    ::System::IO::SearchOption searchOption; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E217470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::IO::SearchOption a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_SEARCHDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_SEARCHDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Directory__SearchData) == 0x28, "Directory__SearchData size mismatch");
static_assert(offsetof(Directory__SearchData, fullPath) == 0x10, "Directory__SearchData.fullPath offset mismatch");
static_assert(offsetof(Directory__SearchData, userPath) == 0x18, "Directory__SearchData.userPath offset mismatch");
static_assert(offsetof(Directory__SearchData, searchOption) == 0x20, "Directory__SearchData.searchOption offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
