#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define SYSTEM_RESOLVEEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E278D30)
#define SYSTEM_RESOLVEEVENTARGS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E278D60)

namespace System {
namespace offsets {
struct ResolveEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 419u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name = 0x10u;
    static constexpr ::std::size_t kField_m_Requesting = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E278D30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E278D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResolveEventArgs_TypeDefinitionIndex = 419u;
#pragma pack(push, 1)
class ResolveEventArgs : public ::System::EventArgs {
public:
    ::System::String* m_Name; // 0x10
    ::System::Reflection::Assembly* m_Requesting; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E278D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOLVEEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOLVEEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Reflection::Assembly*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E278D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Reflection::Assembly* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOLVEEVENTARGS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Reflection::Assembly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOLVEEVENTARGS_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResolveEventArgs) == 0x20, "ResolveEventArgs size mismatch");
static_assert(offsetof(ResolveEventArgs, m_Name) == 0x10, "ResolveEventArgs.m_Name offset mismatch");
static_assert(offsetof(ResolveEventArgs, m_Requesting) == 0x18, "ResolveEventArgs.m_Requesting offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
