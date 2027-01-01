#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52586_METHOD_422239_OFFSET UNITYSDK_OFFSET(0xE292D20)
#define TYPE_52586_METHOD_422240_OFFSET UNITYSDK_OFFSET(0xE292A90)
#define TYPE_52586_METHOD_422241_OFFSET UNITYSDK_OFFSET(0xE292660)

namespace offsets {
struct Type_52586_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52586u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422239 = 0xE292D20u;
    static constexpr ::std::uintptr_t kRva_Method_422240 = 0xE292A90u;
    static constexpr ::std::uintptr_t kRva_Method_422241 = 0xE292660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52586_TypeDefinitionIndex = 52586u;
#pragma pack(push, 1)
class Type_52586 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422239 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422239 { static constexpr ::std::uintptr_t rva = 0xE292D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422239"; using Fn = Fn_Method_422239; };
    ::System::Void Method_422239(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52586_METHOD_422239_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52586_METHOD_422239_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422240 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422240 { static constexpr ::std::uintptr_t rva = 0xE292A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422240"; using Fn = Fn_Method_422240; };
    static ::System::Void Method_422240(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52586_METHOD_422240_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52586_METHOD_422240_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422241 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422241 { static constexpr ::std::uintptr_t rva = 0xE292660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422241"; using Fn = Fn_Method_422241; };
    static ::System::Int32 Method_422241(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52586_METHOD_422241_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52586_METHOD_422241_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52586) == 0x10, "Type_52586 size mismatch");
UNITYSDK_DIAG_POP
