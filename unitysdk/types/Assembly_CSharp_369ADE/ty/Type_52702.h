#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52702_METHOD_467808_OFFSET UNITYSDK_OFFSET(0xCD2B000)
#define TYPE_52702_METHOD_467809_OFFSET UNITYSDK_OFFSET(0xCD2AD70)
#define TYPE_52702_METHOD_467810_OFFSET UNITYSDK_OFFSET(0xCD2A940)

namespace offsets {
struct Type_52702_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52702u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_467808 = 0xCD2B000u;
    static constexpr ::std::uintptr_t kRva_Method_467809 = 0xCD2AD70u;
    static constexpr ::std::uintptr_t kRva_Method_467810 = 0xCD2A940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52702_TypeDefinitionIndex = 52702u;
#pragma pack(push, 1)
class Type_52702 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_467808 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_467808 { static constexpr ::std::uintptr_t rva = 0xCD2B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467808"; using Fn = Fn_Method_467808; };
    ::System::Void Method_467808(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52702_METHOD_467808_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52702_METHOD_467808_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_467809 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467809 { static constexpr ::std::uintptr_t rva = 0xCD2AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467809"; using Fn = Fn_Method_467809; };
    static ::System::Void Method_467809(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52702_METHOD_467809_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52702_METHOD_467809_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_467810 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467810 { static constexpr ::std::uintptr_t rva = 0xCD2A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467810"; using Fn = Fn_Method_467810; };
    static ::System::Int32 Method_467810(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52702_METHOD_467810_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52702_METHOD_467810_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52702) == 0x10, "Type_52702 size mismatch");
UNITYSDK_DIAG_POP
