#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"
#include "unitysdk/types/mscorlib_137265/un/UnmanagedType.h"
#include "unitysdk/types/mscorlib_137265/va/VarEnum.h"

#define SYSTEM_RUNTIME_INTEROPSERVICES_MARSHALASATTRIBUTE_COPY_OFFSET UNITYSDK_OFFSET(0x1E274170)

namespace System::Runtime::InteropServices {
namespace offsets {
struct MarshalAsAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1438u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MarshalCookie = 0x10u;
    static constexpr ::std::size_t kField_MarshalType = 0x18u;
    static constexpr ::std::size_t kField_MarshalTypeRef = 0x20u;
    static constexpr ::std::size_t kField_SafeArrayUserDefinedSubType = 0x28u;
    static constexpr ::std::size_t kField_utype = 0x30u;
    static constexpr ::std::size_t kField_ArraySubType = 0x34u;
    static constexpr ::std::size_t kField_SafeArraySubType = 0x38u;
    static constexpr ::std::size_t kField_SizeConst = 0x3Cu;
    static constexpr ::std::size_t kField_IidParameterIndex = 0x40u;
    static constexpr ::std::size_t kField_SizeParamIndex = 0x44u;
    static constexpr ::std::uintptr_t kRva_Copy = 0x1E274170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarshalAsAttribute_TypeDefinitionIndex = 1438u;
#pragma pack(push, 1)
class MarshalAsAttribute : public ::System::Attribute {
public:
    ::System::String* MarshalCookie; // 0x10
    ::System::String* MarshalType; // 0x18
    ::System::Type* MarshalTypeRef; // 0x20
    ::System::Type* SafeArrayUserDefinedSubType; // 0x28
    ::System::Runtime::InteropServices::UnmanagedType utype; // 0x30
    ::System::Runtime::InteropServices::UnmanagedType ArraySubType; // 0x34
    ::System::Runtime::InteropServices::VarEnum SafeArraySubType; // 0x38
    ::System::Int32 SizeConst; // 0x3C
    ::System::Int32 IidParameterIndex; // 0x40
    ::System::Int16 SizeParamIndex; // 0x44
    ::std::uint8_t _tail_pad_0x46[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Copy = ::System::Runtime::InteropServices::MarshalAsAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x1E274170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    ::System::Runtime::InteropServices::MarshalAsAttribute* Copy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_MARSHALASATTRIBUTE_COPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::InteropServices::MarshalAsAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_MARSHALASATTRIBUTE_COPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarshalAsAttribute) == 0x48, "MarshalAsAttribute size mismatch");
static_assert(offsetof(MarshalAsAttribute, MarshalCookie) == 0x10, "MarshalAsAttribute.MarshalCookie offset mismatch");
static_assert(offsetof(MarshalAsAttribute, MarshalType) == 0x18, "MarshalAsAttribute.MarshalType offset mismatch");
static_assert(offsetof(MarshalAsAttribute, MarshalTypeRef) == 0x20, "MarshalAsAttribute.MarshalTypeRef offset mismatch");
static_assert(offsetof(MarshalAsAttribute, SafeArrayUserDefinedSubType) == 0x28, "MarshalAsAttribute.SafeArrayUserDefinedSubType offset mismatch");
static_assert(offsetof(MarshalAsAttribute, utype) == 0x30, "MarshalAsAttribute.utype offset mismatch");
static_assert(offsetof(MarshalAsAttribute, ArraySubType) == 0x34, "MarshalAsAttribute.ArraySubType offset mismatch");
static_assert(offsetof(MarshalAsAttribute, SafeArraySubType) == 0x38, "MarshalAsAttribute.SafeArraySubType offset mismatch");
static_assert(offsetof(MarshalAsAttribute, SizeConst) == 0x3C, "MarshalAsAttribute.SizeConst offset mismatch");
static_assert(offsetof(MarshalAsAttribute, IidParameterIndex) == 0x40, "MarshalAsAttribute.IidParameterIndex offset mismatch");
static_assert(offsetof(MarshalAsAttribute, SizeParamIndex) == 0x44, "MarshalAsAttribute.SizeParamIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::InteropServices
