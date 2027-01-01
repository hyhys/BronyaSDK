#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/bu/BufferOffsetSize.h"

#define MONO_NET_SECURITY_BUFFEROFFSETSIZE2_CTOR_OFFSET UNITYSDK_OFFSET(0x2116EA80)
#define MONO_NET_SECURITY_BUFFEROFFSETSIZE2_RESET_OFFSET UNITYSDK_OFFSET(0x2116EAC0)
#define MONO_NET_SECURITY_BUFFEROFFSETSIZE2_MAKEROOM_OFFSET UNITYSDK_OFFSET(0x2116EB20)
#define MONO_NET_SECURITY_BUFFEROFFSETSIZE2_APPENDDATA_OFFSET UNITYSDK_OFFSET(0x2116EBB0)

namespace Mono::Net::Security {
namespace offsets {
struct BufferOffsetSize2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2423u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitialSize = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2116EA80u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x2116EAC0u;
    static constexpr ::std::uintptr_t kRva_MakeRoom = 0x2116EB20u;
    static constexpr ::std::uintptr_t kRva_AppendData = 0x2116EBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BufferOffsetSize2_TypeDefinitionIndex = 2423u;
#pragma pack(push, 1)
class BufferOffsetSize2 : public ::Mono::Net::Security::BufferOffsetSize {
public:
    ::System::Int32 InitialSize; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2116EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_BUFFEROFFSETSIZE2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_BUFFEROFFSETSIZE2_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x2116EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_BUFFEROFFSETSIZE2_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_BUFFEROFFSETSIZE2_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MakeRoom = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MakeRoom { static constexpr ::std::uintptr_t rva = 0x2116EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeRoom"; using Fn = Fn_MakeRoom; };
    ::System::Void MakeRoom(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_BUFFEROFFSETSIZE2_MAKEROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_BUFFEROFFSETSIZE2_MAKEROOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppendData = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AppendData { static constexpr ::std::uintptr_t rva = 0x2116EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendData"; using Fn = Fn_AppendData; };
    ::System::Void AppendData(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_BUFFEROFFSETSIZE2_APPENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_BUFFEROFFSETSIZE2_APPENDDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BufferOffsetSize2) == 0x30, "BufferOffsetSize2 size mismatch");
static_assert(offsetof(BufferOffsetSize2, InitialSize) == 0x28, "BufferOffsetSize2.InitialSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security
