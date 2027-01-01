#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53465_METHOD_512001_OFFSET UNITYSDK_OFFSET(0x162A5D70)
#define TYPE_53465_METHOD_512002_OFFSET UNITYSDK_OFFSET(0x162A5B20)
#define TYPE_53465_METHOD_512003_OFFSET UNITYSDK_OFFSET(0x162A5720)

namespace offsets {
struct Type_53465_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53465u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512001 = 0x162A5D70u;
    static constexpr ::std::uintptr_t kRva_Method_512002 = 0x162A5B20u;
    static constexpr ::std::uintptr_t kRva_Method_512003 = 0x162A5720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53465_TypeDefinitionIndex = 53465u;
#pragma pack(push, 1)
class Type_53465 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512001 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512001 { static constexpr ::std::uintptr_t rva = 0x162A5D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512001"; using Fn = Fn_Method_512001; };
    ::System::Void Method_512001(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53465_METHOD_512001_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53465_METHOD_512001_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512002 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512002 { static constexpr ::std::uintptr_t rva = 0x162A5B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512002"; using Fn = Fn_Method_512002; };
    static ::System::Void Method_512002(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53465_METHOD_512002_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53465_METHOD_512002_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512003 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512003 { static constexpr ::std::uintptr_t rva = 0x162A5720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512003"; using Fn = Fn_Method_512003; };
    static ::System::Int32 Method_512003(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53465_METHOD_512003_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53465_METHOD_512003_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53465) == 0x10, "Type_53465 size mismatch");
UNITYSDK_DIAG_POP
