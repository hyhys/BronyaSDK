#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52501_METHOD_421984_OFFSET UNITYSDK_OFFSET(0xC12F0E0)
#define TYPE_52501_METHOD_421985_OFFSET UNITYSDK_OFFSET(0xC12EE50)
#define TYPE_52501_METHOD_421986_OFFSET UNITYSDK_OFFSET(0xC12EA20)

namespace offsets {
struct Type_52501_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52501u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_421984 = 0xC12F0E0u;
    static constexpr ::std::uintptr_t kRva_Method_421985 = 0xC12EE50u;
    static constexpr ::std::uintptr_t kRva_Method_421986 = 0xC12EA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52501_TypeDefinitionIndex = 52501u;
#pragma pack(push, 1)
class Type_52501 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_421984 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_421984 { static constexpr ::std::uintptr_t rva = 0xC12F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421984"; using Fn = Fn_Method_421984; };
    ::System::Void Method_421984(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52501_METHOD_421984_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52501_METHOD_421984_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_421985 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421985 { static constexpr ::std::uintptr_t rva = 0xC12EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421985"; using Fn = Fn_Method_421985; };
    static ::System::Void Method_421985(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52501_METHOD_421985_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52501_METHOD_421985_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_421986 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421986 { static constexpr ::std::uintptr_t rva = 0xC12EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421986"; using Fn = Fn_Method_421986; };
    static ::System::Int32 Method_421986(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52501_METHOD_421986_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52501_METHOD_421986_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52501) == 0x10, "Type_52501 size mismatch");
UNITYSDK_DIAG_POP
