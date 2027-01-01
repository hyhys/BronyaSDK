#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52898_METHOD_510252_OFFSET UNITYSDK_OFFSET(0x161B58C0)
#define TYPE_52898_METHOD_510253_OFFSET UNITYSDK_OFFSET(0x161B5670)
#define TYPE_52898_METHOD_510254_OFFSET UNITYSDK_OFFSET(0x161B5270)

namespace offsets {
struct Type_52898_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52898u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510252 = 0x161B58C0u;
    static constexpr ::std::uintptr_t kRva_Method_510253 = 0x161B5670u;
    static constexpr ::std::uintptr_t kRva_Method_510254 = 0x161B5270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52898_TypeDefinitionIndex = 52898u;
#pragma pack(push, 1)
class Type_52898 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510252 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510252 { static constexpr ::std::uintptr_t rva = 0x161B58C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510252"; using Fn = Fn_Method_510252; };
    ::System::Void Method_510252(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52898_METHOD_510252_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52898_METHOD_510252_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510253 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510253 { static constexpr ::std::uintptr_t rva = 0x161B5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510253"; using Fn = Fn_Method_510253; };
    static ::System::Void Method_510253(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52898_METHOD_510253_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52898_METHOD_510253_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510254 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510254 { static constexpr ::std::uintptr_t rva = 0x161B5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510254"; using Fn = Fn_Method_510254; };
    static ::System::Int32 Method_510254(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52898_METHOD_510254_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52898_METHOD_510254_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52898) == 0x10, "Type_52898 size mismatch");
UNITYSDK_DIAG_POP
