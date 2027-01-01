#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define UNITYENGINE_UNASSIGNEDREFERENCEEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x215E1870)
#define UNITYENGINE_UNASSIGNEDREFERENCEEXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215E1910)
#define UNITYENGINE_UNASSIGNEDREFERENCEEXCEPTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x215E1980)

namespace UnityEngine {
namespace offsets {
struct UnassignedReferenceException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4346u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_unityStackTrace = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215E1870u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215E1910u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x215E1980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnassignedReferenceException_TypeDefinitionIndex = 4346u;
#pragma pack(push, 1)
class UnassignedReferenceException : public ::System::Exception {
public:
    ::System::String* unityStackTrace; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215E1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNASSIGNEDREFERENCEEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNASSIGNEDREFERENCEEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215E1910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNASSIGNEDREFERENCEEXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNASSIGNEDREFERENCEEXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x215E1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNASSIGNEDREFERENCEEXCEPTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNASSIGNEDREFERENCEEXCEPTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnassignedReferenceException) == 0x90, "UnassignedReferenceException size mismatch");
static_assert(offsetof(UnassignedReferenceException, unityStackTrace) == 0x88, "UnassignedReferenceException.unityStackTrace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
