#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"
#include "unitysdk/types/mscorlib_137265/ca/CallingConvention.h"
#include "unitysdk/types/mscorlib_137265/ch/CharSet.h"

#define SYSTEM_RUNTIME_INTEROPSERVICES_UNMANAGEDFUNCTIONPOINTERATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2912E0)

namespace System::Runtime::InteropServices {
namespace offsets {
struct UnmanagedFunctionPointerAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1403u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_callingConvention = 0x10u;
    static constexpr ::std::size_t kField_CharSet = 0x14u;
    static constexpr ::std::size_t kField_SetLastError_ = 0x18u;
    static constexpr ::std::size_t kField_BestFitMapping = 0x19u;
    static constexpr ::std::size_t kField_ThrowOnUnmappableChar = 0x1Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2912E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnmanagedFunctionPointerAttribute_TypeDefinitionIndex = 1403u;
#pragma pack(push, 1)
class UnmanagedFunctionPointerAttribute : public ::System::Attribute {
public:
    ::System::Runtime::InteropServices::CallingConvention m_callingConvention; // 0x10
    ::System::Runtime::InteropServices::CharSet CharSet; // 0x14
    ::System::Boolean SetLastError_; // 0x18
    ::System::Boolean BestFitMapping; // 0x19
    ::System::Boolean ThrowOnUnmappableChar; // 0x1A
    ::std::uint8_t _tail_pad_0x1B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::InteropServices::CallingConvention, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2912E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::InteropServices::CallingConvention a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_UNMANAGEDFUNCTIONPOINTERATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::InteropServices::CallingConvention, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_UNMANAGEDFUNCTIONPOINTERATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnmanagedFunctionPointerAttribute) == 0x20, "UnmanagedFunctionPointerAttribute size mismatch");
static_assert(offsetof(UnmanagedFunctionPointerAttribute, m_callingConvention) == 0x10, "UnmanagedFunctionPointerAttribute.m_callingConvention offset mismatch");
static_assert(offsetof(UnmanagedFunctionPointerAttribute, CharSet) == 0x14, "UnmanagedFunctionPointerAttribute.CharSet offset mismatch");
static_assert(offsetof(UnmanagedFunctionPointerAttribute, SetLastError_) == 0x18, "UnmanagedFunctionPointerAttribute.SetLastError_ offset mismatch");
static_assert(offsetof(UnmanagedFunctionPointerAttribute, BestFitMapping) == 0x19, "UnmanagedFunctionPointerAttribute.BestFitMapping offset mismatch");
static_assert(offsetof(UnmanagedFunctionPointerAttribute, ThrowOnUnmappableChar) == 0x1A, "UnmanagedFunctionPointerAttribute.ThrowOnUnmappableChar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::InteropServices
