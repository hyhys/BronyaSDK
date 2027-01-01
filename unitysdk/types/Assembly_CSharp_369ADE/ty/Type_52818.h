#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52818_METHOD_510012_OFFSET UNITYSDK_OFFSET(0x16195D00)
#define TYPE_52818_METHOD_510013_OFFSET UNITYSDK_OFFSET(0x16195AD0)
#define TYPE_52818_METHOD_510014_OFFSET UNITYSDK_OFFSET(0x161956D0)

namespace offsets {
struct Type_52818_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52818u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510012 = 0x16195D00u;
    static constexpr ::std::uintptr_t kRva_Method_510013 = 0x16195AD0u;
    static constexpr ::std::uintptr_t kRva_Method_510014 = 0x161956D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52818_TypeDefinitionIndex = 52818u;
#pragma pack(push, 1)
class Type_52818 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510012 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510012 { static constexpr ::std::uintptr_t rva = 0x16195D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510012"; using Fn = Fn_Method_510012; };
    ::System::Void Method_510012(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52818_METHOD_510012_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52818_METHOD_510012_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510013 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510013 { static constexpr ::std::uintptr_t rva = 0x16195AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510013"; using Fn = Fn_Method_510013; };
    static ::System::Void Method_510013(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52818_METHOD_510013_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52818_METHOD_510013_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510014 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510014 { static constexpr ::std::uintptr_t rva = 0x161956D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510014"; using Fn = Fn_Method_510014; };
    static ::System::Int32 Method_510014(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52818_METHOD_510014_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52818_METHOD_510014_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52818) == 0x10, "Type_52818 size mismatch");
UNITYSDK_DIAG_POP
