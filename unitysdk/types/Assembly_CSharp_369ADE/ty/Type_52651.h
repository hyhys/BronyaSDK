#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52651_METHOD_427778_OFFSET UNITYSDK_OFFSET(0xD3F2CD0)
#define TYPE_52651_METHOD_427779_OFFSET UNITYSDK_OFFSET(0xD3F2A40)
#define TYPE_52651_METHOD_427780_OFFSET UNITYSDK_OFFSET(0xD3F2610)

namespace offsets {
struct Type_52651_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52651u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_427778 = 0xD3F2CD0u;
    static constexpr ::std::uintptr_t kRva_Method_427779 = 0xD3F2A40u;
    static constexpr ::std::uintptr_t kRva_Method_427780 = 0xD3F2610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52651_TypeDefinitionIndex = 52651u;
#pragma pack(push, 1)
class Type_52651 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_427778 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_427778 { static constexpr ::std::uintptr_t rva = 0xD3F2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427778"; using Fn = Fn_Method_427778; };
    ::System::Void Method_427778(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52651_METHOD_427778_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52651_METHOD_427778_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_427779 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_427779 { static constexpr ::std::uintptr_t rva = 0xD3F2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427779"; using Fn = Fn_Method_427779; };
    static ::System::Void Method_427779(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52651_METHOD_427779_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52651_METHOD_427779_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_427780 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_427780 { static constexpr ::std::uintptr_t rva = 0xD3F2610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427780"; using Fn = Fn_Method_427780; };
    static ::System::Int32 Method_427780(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52651_METHOD_427780_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52651_METHOD_427780_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52651) == 0x10, "Type_52651 size mismatch");
UNITYSDK_DIAG_POP
