#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IO_FILESYSTEMENUMERABLEFACTORY_CREATEFILENAMEITERATOR_OFFSET UNITYSDK_OFFSET(0x1E2252C0)

namespace System::IO {
namespace offsets {
struct FileSystemEnumerableFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 672u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateFileNameIterator = 0x1E2252C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FileSystemEnumerableFactory_TypeDefinitionIndex = 672u;
#pragma pack(push, 1)
class FileSystemEnumerableFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateFileNameIterator = ::Il2CppObject* (*)(::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::IO::SearchOption, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateFileNameIterator { static constexpr ::std::uintptr_t rva = 0x1E2252C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFileNameIterator"; using Fn = Fn_CreateFileNameIterator; };
    static ::Il2CppObject* CreateFileNameIterator(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, ::System::Boolean a5, ::System::IO::SearchOption a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESYSTEMENUMERABLEFACTORY_CREATEFILENAMEITERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::IO::SearchOption, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESYSTEMENUMERABLEFACTORY_CREATEFILENAMEITERATOR_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FileSystemEnumerableFactory) == 0x10, "FileSystemEnumerableFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
