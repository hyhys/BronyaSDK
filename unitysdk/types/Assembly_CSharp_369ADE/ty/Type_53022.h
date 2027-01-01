#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53022_METHOD_510669_OFFSET UNITYSDK_OFFSET(0x161F5980)
#define TYPE_53022_METHOD_510670_OFFSET UNITYSDK_OFFSET(0x161F5750)
#define TYPE_53022_METHOD_510671_OFFSET UNITYSDK_OFFSET(0x161F5350)

namespace offsets {
struct Type_53022_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53022u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510669 = 0x161F5980u;
    static constexpr ::std::uintptr_t kRva_Method_510670 = 0x161F5750u;
    static constexpr ::std::uintptr_t kRva_Method_510671 = 0x161F5350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53022_TypeDefinitionIndex = 53022u;
#pragma pack(push, 1)
class Type_53022 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510669 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510669 { static constexpr ::std::uintptr_t rva = 0x161F5980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510669"; using Fn = Fn_Method_510669; };
    ::System::Void Method_510669(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53022_METHOD_510669_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53022_METHOD_510669_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510670 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510670 { static constexpr ::std::uintptr_t rva = 0x161F5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510670"; using Fn = Fn_Method_510670; };
    static ::System::Void Method_510670(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53022_METHOD_510670_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53022_METHOD_510670_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510671 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510671 { static constexpr ::std::uintptr_t rva = 0x161F5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510671"; using Fn = Fn_Method_510671; };
    static ::System::Int32 Method_510671(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53022_METHOD_510671_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53022_METHOD_510671_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53022) == 0x10, "Type_53022 size mismatch");
UNITYSDK_DIAG_POP
