#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIFSBINDER_CONTENTSFILEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x3088800)

namespace CriWare {
namespace offsets {
struct CriFsBinder__ContentsFileInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41737u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_directory = 0x0u;
    static constexpr ::std::size_t kField_fileName = 0x8u;
    static constexpr ::std::size_t kField_readSize = 0x10u;
    static constexpr ::std::size_t kField_extractSize = 0x14u;
    static constexpr ::std::size_t kField_offset = 0x18u;
    static constexpr ::std::size_t kField_fileId = 0x20u;
    static constexpr ::std::size_t kField_userStr = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3088800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriFsBinder__ContentsFileInfo_TypeDefinitionIndex = 41737u;
#pragma pack(push, 1)
struct CriFsBinder__ContentsFileInfo {
    ::System::String* directory; // 0x0
    ::System::String* fileName; // 0x8
    ::System::UInt32 readSize; // 0x10
    ::System::UInt32 extractSize; // 0x14
    ::System::UInt64 offset; // 0x18
    ::System::Int32 fileId; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* userStr; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3088800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_CONTENTSFILEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_CONTENTSFILEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriFsBinder__ContentsFileInfo) == 0x30, "CriFsBinder__ContentsFileInfo size mismatch");
static_assert(offsetof(CriFsBinder__ContentsFileInfo, directory) == 0x0, "CriFsBinder__ContentsFileInfo.directory offset mismatch");
static_assert(offsetof(CriFsBinder__ContentsFileInfo, fileName) == 0x8, "CriFsBinder__ContentsFileInfo.fileName offset mismatch");
static_assert(offsetof(CriFsBinder__ContentsFileInfo, readSize) == 0x10, "CriFsBinder__ContentsFileInfo.readSize offset mismatch");
static_assert(offsetof(CriFsBinder__ContentsFileInfo, extractSize) == 0x14, "CriFsBinder__ContentsFileInfo.extractSize offset mismatch");
static_assert(offsetof(CriFsBinder__ContentsFileInfo, offset) == 0x18, "CriFsBinder__ContentsFileInfo.offset offset mismatch");
static_assert(offsetof(CriFsBinder__ContentsFileInfo, fileId) == 0x20, "CriFsBinder__ContentsFileInfo.fileId offset mismatch");
static_assert(offsetof(CriFsBinder__ContentsFileInfo, userStr) == 0x28, "CriFsBinder__ContentsFileInfo.userStr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
