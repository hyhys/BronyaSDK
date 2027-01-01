#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_EVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1A0630)
#define SYSTEM_EVENTARGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1D19B0)

namespace System {
namespace offsets {
struct EventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 241u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Empty = 0xA1E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1A0630u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1D19B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventArgs_TypeDefinitionIndex = 241u;
#pragma pack(push, 1)
class EventArgs : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::EventArgs** StaticGet_Empty() noexcept {
        return reinterpret_cast<::System::EventArgs**>(::Il2CppClass::GetStaticFieldFromIndex(EventArgs_TypeDefinitionIndex, 0xA1E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1A0630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EVENTARGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1D19B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EVENTARGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EVENTARGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventArgs) == 0x10, "EventArgs size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
