#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/ConsoleSpecialKey.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define SYSTEM_CONSOLECANCELEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E15B290)
#define SYSTEM_CONSOLECANCELEVENTARGS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E15B640)
#define SYSTEM_CONSOLECANCELEVENTARGS_GET_CANCEL_OFFSET UNITYSDK_OFFSET(0x1E15B630)

namespace System {
namespace offsets {
struct ConsoleCancelEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 213u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__cancel = 0x10u;
    static constexpr ::std::size_t kField__type = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E15B290u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E15B640u;
    static constexpr ::std::uintptr_t kRva_get_Cancel = 0x1E15B630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleCancelEventArgs_TypeDefinitionIndex = 213u;
#pragma pack(push, 1)
class ConsoleCancelEventArgs : public ::System::EventArgs {
public:
    ::System::Boolean _cancel; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::ConsoleSpecialKey _type; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::ConsoleSpecialKey, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E15B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::ConsoleSpecialKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLECANCELEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ConsoleSpecialKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLECANCELEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E15B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLECANCELEVENTARGS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLECANCELEVENTARGS_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cancel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cancel { static constexpr ::std::uintptr_t rva = 0x1E15B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cancel"; using Fn = Fn_get_Cancel; };
    ::System::Boolean get_Cancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLECANCELEVENTARGS_GET_CANCEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLECANCELEVENTARGS_GET_CANCEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleCancelEventArgs) == 0x18, "ConsoleCancelEventArgs size mismatch");
static_assert(offsetof(ConsoleCancelEventArgs, _cancel) == 0x10, "ConsoleCancelEventArgs._cancel offset mismatch");
static_assert(offsetof(ConsoleCancelEventArgs, _type) == 0x14, "ConsoleCancelEventArgs._type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
