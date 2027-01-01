#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53707_METHOD_512727_OFFSET UNITYSDK_OFFSET(0x16349B90)
#define TYPE_53707_METHOD_512728_OFFSET UNITYSDK_OFFSET(0x16349960)
#define TYPE_53707_METHOD_512729_OFFSET UNITYSDK_OFFSET(0x16349560)

namespace offsets {
struct Type_53707_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53707u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512727 = 0x16349B90u;
    static constexpr ::std::uintptr_t kRva_Method_512728 = 0x16349960u;
    static constexpr ::std::uintptr_t kRva_Method_512729 = 0x16349560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53707_TypeDefinitionIndex = 53707u;
#pragma pack(push, 1)
class Type_53707 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512727 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512727 { static constexpr ::std::uintptr_t rva = 0x16349B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512727"; using Fn = Fn_Method_512727; };
    ::System::Void Method_512727(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53707_METHOD_512727_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53707_METHOD_512727_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512728 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512728 { static constexpr ::std::uintptr_t rva = 0x16349960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512728"; using Fn = Fn_Method_512728; };
    static ::System::Void Method_512728(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53707_METHOD_512728_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53707_METHOD_512728_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512729 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512729 { static constexpr ::std::uintptr_t rva = 0x16349560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512729"; using Fn = Fn_Method_512729; };
    static ::System::Int32 Method_512729(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53707_METHOD_512729_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53707_METHOD_512729_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53707) == 0x10, "Type_53707 size mismatch");
UNITYSDK_DIAG_POP
