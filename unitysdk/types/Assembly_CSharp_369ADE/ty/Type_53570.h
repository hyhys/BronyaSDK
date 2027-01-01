#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53570_METHOD_512316_OFFSET UNITYSDK_OFFSET(0x16313750)
#define TYPE_53570_METHOD_512317_OFFSET UNITYSDK_OFFSET(0x16313500)
#define TYPE_53570_METHOD_512318_OFFSET UNITYSDK_OFFSET(0x16313100)

namespace offsets {
struct Type_53570_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53570u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512316 = 0x16313750u;
    static constexpr ::std::uintptr_t kRva_Method_512317 = 0x16313500u;
    static constexpr ::std::uintptr_t kRva_Method_512318 = 0x16313100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53570_TypeDefinitionIndex = 53570u;
#pragma pack(push, 1)
class Type_53570 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512316 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512316 { static constexpr ::std::uintptr_t rva = 0x16313750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512316"; using Fn = Fn_Method_512316; };
    ::System::Void Method_512316(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53570_METHOD_512316_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53570_METHOD_512316_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512317 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512317 { static constexpr ::std::uintptr_t rva = 0x16313500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512317"; using Fn = Fn_Method_512317; };
    static ::System::Void Method_512317(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53570_METHOD_512317_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53570_METHOD_512317_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512318 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512318 { static constexpr ::std::uintptr_t rva = 0x16313100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512318"; using Fn = Fn_Method_512318; };
    static ::System::Int32 Method_512318(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53570_METHOD_512318_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53570_METHOD_512318_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53570) == 0x10, "Type_53570 size mismatch");
UNITYSDK_DIAG_POP
