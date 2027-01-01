#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/fi/FileStream.h"

#define RPG_HASHUTILS_THREADFILESTREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE34AF0)
#define RPG_HASHUTILS_THREADFILESTREAM_READ_OFFSET UNITYSDK_OFFSET(0x1FE35BC0)

namespace RPG {
namespace offsets {
struct HashUtils__ThreadFileStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6393u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReadCount = 0x68u;
    static constexpr ::std::size_t kField_m_SleepMS = 0x6Cu;
    static constexpr ::std::size_t kField_m_SleepFreq = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE34AF0u;
    static constexpr ::std::uintptr_t kRva_Read = 0x1FE35BC0u;
    static constexpr int kSlot_Read = 29;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HashUtils__ThreadFileStream_TypeDefinitionIndex = 6393u;
#pragma pack(push, 1)
class HashUtils__ThreadFileStream : public ::System::IO::FileStream {
public:
    ::System::Int32 m_ReadCount; // 0x68
    ::System::Int32 m_SleepMS; // 0x6C
    ::System::Int32 m_SleepFreq; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE34AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_THREADFILESTREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_THREADFILESTREAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Read = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1FE35BC0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_THREADFILESTREAM_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_THREADFILESTREAM_READ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HashUtils__ThreadFileStream) == 0x78, "HashUtils__ThreadFileStream size mismatch");
static_assert(offsetof(HashUtils__ThreadFileStream, m_ReadCount) == 0x68, "HashUtils__ThreadFileStream.m_ReadCount offset mismatch");
static_assert(offsetof(HashUtils__ThreadFileStream, m_SleepMS) == 0x6C, "HashUtils__ThreadFileStream.m_SleepMS offset mismatch");
static_assert(offsetof(HashUtils__ThreadFileStream, m_SleepFreq) == 0x70, "HashUtils__ThreadFileStream.m_SleepFreq offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
