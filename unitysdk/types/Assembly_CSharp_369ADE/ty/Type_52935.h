#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52935_METHOD_510363_OFFSET UNITYSDK_OFFSET(0x161C4460)
#define TYPE_52935_METHOD_510364_OFFSET UNITYSDK_OFFSET(0x161C4210)
#define TYPE_52935_METHOD_510365_OFFSET UNITYSDK_OFFSET(0x161C3E10)

namespace offsets {
struct Type_52935_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52935u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510363 = 0x161C4460u;
    static constexpr ::std::uintptr_t kRva_Method_510364 = 0x161C4210u;
    static constexpr ::std::uintptr_t kRva_Method_510365 = 0x161C3E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52935_TypeDefinitionIndex = 52935u;
#pragma pack(push, 1)
class Type_52935 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510363 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510363 { static constexpr ::std::uintptr_t rva = 0x161C4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510363"; using Fn = Fn_Method_510363; };
    ::System::Void Method_510363(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52935_METHOD_510363_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52935_METHOD_510363_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510364 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510364 { static constexpr ::std::uintptr_t rva = 0x161C4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510364"; using Fn = Fn_Method_510364; };
    static ::System::Void Method_510364(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52935_METHOD_510364_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52935_METHOD_510364_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510365 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510365 { static constexpr ::std::uintptr_t rva = 0x161C3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510365"; using Fn = Fn_Method_510365; };
    static ::System::Int32 Method_510365(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52935_METHOD_510365_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52935_METHOD_510365_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52935) == 0x10, "Type_52935 size mismatch");
UNITYSDK_DIAG_POP
