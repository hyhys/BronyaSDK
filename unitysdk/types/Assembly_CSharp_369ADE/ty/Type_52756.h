#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52756_METHOD_504456_OFFSET UNITYSDK_OFFSET(0x1617E040)
#define TYPE_52756_METHOD_504457_OFFSET UNITYSDK_OFFSET(0x1617DDF0)
#define TYPE_52756_METHOD_504458_OFFSET UNITYSDK_OFFSET(0x1617D9F0)

namespace offsets {
struct Type_52756_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52756u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_504456 = 0x1617E040u;
    static constexpr ::std::uintptr_t kRva_Method_504457 = 0x1617DDF0u;
    static constexpr ::std::uintptr_t kRva_Method_504458 = 0x1617D9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52756_TypeDefinitionIndex = 52756u;
#pragma pack(push, 1)
class Type_52756 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_504456 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_504456 { static constexpr ::std::uintptr_t rva = 0x1617E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_504456"; using Fn = Fn_Method_504456; };
    ::System::Void Method_504456(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52756_METHOD_504456_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52756_METHOD_504456_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_504457 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_504457 { static constexpr ::std::uintptr_t rva = 0x1617DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_504457"; using Fn = Fn_Method_504457; };
    static ::System::Void Method_504457(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52756_METHOD_504457_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52756_METHOD_504457_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_504458 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_504458 { static constexpr ::std::uintptr_t rva = 0x1617D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_504458"; using Fn = Fn_Method_504458; };
    static ::System::Int32 Method_504458(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52756_METHOD_504458_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52756_METHOD_504458_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52756) == 0x10, "Type_52756 size mismatch");
UNITYSDK_DIAG_POP
