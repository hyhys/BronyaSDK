#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53470_METHOD_512016_OFFSET UNITYSDK_OFFSET(0x162A7D50)
#define TYPE_53470_METHOD_512017_OFFSET UNITYSDK_OFFSET(0x162A7B00)
#define TYPE_53470_METHOD_512018_OFFSET UNITYSDK_OFFSET(0x162A7700)

namespace offsets {
struct Type_53470_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53470u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512016 = 0x162A7D50u;
    static constexpr ::std::uintptr_t kRva_Method_512017 = 0x162A7B00u;
    static constexpr ::std::uintptr_t kRva_Method_512018 = 0x162A7700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53470_TypeDefinitionIndex = 53470u;
#pragma pack(push, 1)
class Type_53470 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512016 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512016 { static constexpr ::std::uintptr_t rva = 0x162A7D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512016"; using Fn = Fn_Method_512016; };
    ::System::Void Method_512016(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53470_METHOD_512016_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53470_METHOD_512016_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512017 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512017 { static constexpr ::std::uintptr_t rva = 0x162A7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512017"; using Fn = Fn_Method_512017; };
    static ::System::Void Method_512017(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53470_METHOD_512017_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53470_METHOD_512017_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512018 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512018 { static constexpr ::std::uintptr_t rva = 0x162A7700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512018"; using Fn = Fn_Method_512018; };
    static ::System::Int32 Method_512018(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53470_METHOD_512018_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53470_METHOD_512018_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53470) == 0x10, "Type_53470 size mismatch");
UNITYSDK_DIAG_POP
