#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/ConsoleKeyInfo.h"

#define SYSTEM_NULLCONSOLEDRIVER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E247200)
#define SYSTEM_NULLCONSOLEDRIVER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E247210)
#define SYSTEM_NULLCONSOLEDRIVER_READKEY_OFFSET UNITYSDK_OFFSET(0x1E247190)

namespace System {
namespace offsets {
struct NullConsoleDriver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 411u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EmptyConsoleKeyInfo = 0x6350u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E247200u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E247210u;
    static constexpr ::std::uintptr_t kRva_ReadKey = 0x1E247190u;
    static constexpr int kSlot_ReadKey = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NullConsoleDriver_TypeDefinitionIndex = 411u;
#pragma pack(push, 1)
class NullConsoleDriver : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::ConsoleKeyInfo* StaticGet_EmptyConsoleKeyInfo() noexcept {
        return reinterpret_cast<::System::ConsoleKeyInfo*>(::Il2CppClass::GetStaticFieldFromIndex(NullConsoleDriver_TypeDefinitionIndex, 0x6350u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E247200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NULLCONSOLEDRIVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NULLCONSOLEDRIVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E247210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NULLCONSOLEDRIVER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NULLCONSOLEDRIVER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReadKey = ::System::ConsoleKeyInfo (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadKey { static constexpr ::std::uintptr_t rva = 0x1E247190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ReadKey"; using Fn = Fn_ReadKey; };
    ::System::ConsoleKeyInfo ReadKey(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NULLCONSOLEDRIVER_READKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::ConsoleKeyInfo (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NULLCONSOLEDRIVER_READKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::ConsoleKeyInfo CallVirtual_ReadKey(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::ConsoleKeyInfo>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NullConsoleDriver) == 0x10, "NullConsoleDriver size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
