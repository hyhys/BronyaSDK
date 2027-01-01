#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52511_METHOD_422014_OFFSET UNITYSDK_OFFSET(0xC9A38A0)
#define TYPE_52511_METHOD_422015_OFFSET UNITYSDK_OFFSET(0xC9A3610)
#define TYPE_52511_METHOD_422016_OFFSET UNITYSDK_OFFSET(0xC9A31E0)

namespace offsets {
struct Type_52511_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52511u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422014 = 0xC9A38A0u;
    static constexpr ::std::uintptr_t kRva_Method_422015 = 0xC9A3610u;
    static constexpr ::std::uintptr_t kRva_Method_422016 = 0xC9A31E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52511_TypeDefinitionIndex = 52511u;
#pragma pack(push, 1)
class Type_52511 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422014 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422014 { static constexpr ::std::uintptr_t rva = 0xC9A38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422014"; using Fn = Fn_Method_422014; };
    ::System::Void Method_422014(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52511_METHOD_422014_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52511_METHOD_422014_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422015 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422015 { static constexpr ::std::uintptr_t rva = 0xC9A3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422015"; using Fn = Fn_Method_422015; };
    static ::System::Void Method_422015(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52511_METHOD_422015_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52511_METHOD_422015_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422016 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422016 { static constexpr ::std::uintptr_t rva = 0xC9A31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422016"; using Fn = Fn_Method_422016; };
    static ::System::Int32 Method_422016(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52511_METHOD_422016_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52511_METHOD_422016_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52511) == 0x10, "Type_52511 size mismatch");
UNITYSDK_DIAG_POP
