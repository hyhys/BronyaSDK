#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52771_METHOD_509871_OFFSET UNITYSDK_OFFSET(0x16183300)
#define TYPE_52771_METHOD_509872_OFFSET UNITYSDK_OFFSET(0x161830B0)
#define TYPE_52771_METHOD_509873_OFFSET UNITYSDK_OFFSET(0x16182CB0)

namespace offsets {
struct Type_52771_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52771u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509871 = 0x16183300u;
    static constexpr ::std::uintptr_t kRva_Method_509872 = 0x161830B0u;
    static constexpr ::std::uintptr_t kRva_Method_509873 = 0x16182CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52771_TypeDefinitionIndex = 52771u;
#pragma pack(push, 1)
class Type_52771 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509871 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509871 { static constexpr ::std::uintptr_t rva = 0x16183300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509871"; using Fn = Fn_Method_509871; };
    ::System::Void Method_509871(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52771_METHOD_509871_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52771_METHOD_509871_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509872 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509872 { static constexpr ::std::uintptr_t rva = 0x161830B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509872"; using Fn = Fn_Method_509872; };
    static ::System::Void Method_509872(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52771_METHOD_509872_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52771_METHOD_509872_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509873 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509873 { static constexpr ::std::uintptr_t rva = 0x16182CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509873"; using Fn = Fn_Method_509873; };
    static ::System::Int32 Method_509873(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52771_METHOD_509873_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52771_METHOD_509873_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52771) == 0x10, "Type_52771 size mismatch");
UNITYSDK_DIAG_POP
