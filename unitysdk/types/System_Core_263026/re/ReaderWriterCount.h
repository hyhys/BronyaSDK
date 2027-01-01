#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_READERWRITERCOUNT_CTOR_OFFSET UNITYSDK_OFFSET(0x20FE8480)

namespace System::Threading {
namespace offsets {
struct ReaderWriterCount_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3116u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_next = 0x10u;
    static constexpr ::std::size_t kField_lockID = 0x18u;
    static constexpr ::std::size_t kField_upgradecount = 0x20u;
    static constexpr ::std::size_t kField_readercount = 0x24u;
    static constexpr ::std::size_t kField_writercount = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FE8480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReaderWriterCount_TypeDefinitionIndex = 3116u;
#pragma pack(push, 1)
class ReaderWriterCount : public ::Il2CppObject {
public:
    ::System::Threading::ReaderWriterCount* next; // 0x10
    ::System::Int64 lockID; // 0x18
    ::System::Int32 upgradecount; // 0x20
    ::System::Int32 readercount; // 0x24
    ::System::Int32 writercount; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FE8480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERCOUNT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERCOUNT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReaderWriterCount) == 0x30, "ReaderWriterCount size mismatch");
static_assert(offsetof(ReaderWriterCount, next) == 0x10, "ReaderWriterCount.next offset mismatch");
static_assert(offsetof(ReaderWriterCount, lockID) == 0x18, "ReaderWriterCount.lockID offset mismatch");
static_assert(offsetof(ReaderWriterCount, upgradecount) == 0x20, "ReaderWriterCount.upgradecount offset mismatch");
static_assert(offsetof(ReaderWriterCount, readercount) == 0x24, "ReaderWriterCount.readercount offset mismatch");
static_assert(offsetof(ReaderWriterCount, writercount) == 0x28, "ReaderWriterCount.writercount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
