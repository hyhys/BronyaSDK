#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_UNSAFE_T3869_COPYBLOCK_OFFSET UNITYSDK_OFFSET(0x2102BCE0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_UNSAFE_T3869_INITBLOCKUNALIGNED_OFFSET UNITYSDK_OFFSET(0x2102BCF0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_UNSAFE_T3869_INITBLOCKUNALIGNED_OFFSET_2 UNITYSDK_OFFSET(0x2102BD00)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct Unsafe_T3869_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3869u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CopyBlock = 0x2102BCE0u;
    static constexpr ::std::uintptr_t kRva_InitBlockUnaligned = 0x2102BCF0u;
    static constexpr ::std::uintptr_t kRva_InitBlockUnaligned_2 = 0x2102BD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Unsafe_T3869_TypeDefinitionIndex = 3869u;
#pragma pack(push, 1)
class Unsafe_T3869 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CopyBlock = ::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CopyBlock { static constexpr ::std::uintptr_t rva = 0x2102BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyBlock"; using Fn = Fn_CopyBlock; };
    static ::System::Void CopyBlock(::System::Byte* a1, ::System::Byte* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_UNSAFE_T3869_COPYBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_UNSAFE_T3869_COPYBLOCK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InitBlockUnaligned = ::System::Void (*)(void*, ::System::Byte, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InitBlockUnaligned { static constexpr ::std::uintptr_t rva = 0x2102BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBlockUnaligned"; using Fn = Fn_InitBlockUnaligned; };
    static ::System::Void InitBlockUnaligned(void* a1, ::System::Byte a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_UNSAFE_T3869_INITBLOCKUNALIGNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_UNSAFE_T3869_INITBLOCKUNALIGNED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InitBlockUnaligned_2 = ::System::Void (*)(::System::Byte*, ::System::Byte, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InitBlockUnaligned_2 { static constexpr ::std::uintptr_t rva = 0x2102BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBlockUnaligned"; using Fn = Fn_InitBlockUnaligned_2; };
    static ::System::Void InitBlockUnaligned_2(::System::Byte* a1, ::System::Byte a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_UNSAFE_T3869_INITBLOCKUNALIGNED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Byte, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_UNSAFE_T3869_INITBLOCKUNALIGNED_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Unsafe_T3869) == 0x10, "Unsafe_T3869 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
