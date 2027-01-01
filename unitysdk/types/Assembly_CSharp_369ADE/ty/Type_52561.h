#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52561_METHOD_422164_OFFSET UNITYSDK_OFFSET(0xFB62A20)
#define TYPE_52561_METHOD_422165_OFFSET UNITYSDK_OFFSET(0xFB62790)
#define TYPE_52561_METHOD_422166_OFFSET UNITYSDK_OFFSET(0xFB62360)

namespace offsets {
struct Type_52561_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52561u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422164 = 0xFB62A20u;
    static constexpr ::std::uintptr_t kRva_Method_422165 = 0xFB62790u;
    static constexpr ::std::uintptr_t kRva_Method_422166 = 0xFB62360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52561_TypeDefinitionIndex = 52561u;
#pragma pack(push, 1)
class Type_52561 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422164 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422164 { static constexpr ::std::uintptr_t rva = 0xFB62A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422164"; using Fn = Fn_Method_422164; };
    ::System::Void Method_422164(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52561_METHOD_422164_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52561_METHOD_422164_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422165 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422165 { static constexpr ::std::uintptr_t rva = 0xFB62790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422165"; using Fn = Fn_Method_422165; };
    static ::System::Void Method_422165(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52561_METHOD_422165_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52561_METHOD_422165_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422166 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422166 { static constexpr ::std::uintptr_t rva = 0xFB62360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422166"; using Fn = Fn_Method_422166; };
    static ::System::Int32 Method_422166(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52561_METHOD_422166_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52561_METHOD_422166_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52561) == 0x10, "Type_52561 size mismatch");
UNITYSDK_DIAG_POP
