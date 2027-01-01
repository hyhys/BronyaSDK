#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52642_METHOD_422407_OFFSET UNITYSDK_OFFSET(0x170DCAE0)
#define TYPE_52642_METHOD_422408_OFFSET UNITYSDK_OFFSET(0x170DC850)
#define TYPE_52642_METHOD_422409_OFFSET UNITYSDK_OFFSET(0x170DC420)

namespace offsets {
struct Type_52642_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52642u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422407 = 0x170DCAE0u;
    static constexpr ::std::uintptr_t kRva_Method_422408 = 0x170DC850u;
    static constexpr ::std::uintptr_t kRva_Method_422409 = 0x170DC420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52642_TypeDefinitionIndex = 52642u;
#pragma pack(push, 1)
class Type_52642 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422407 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422407 { static constexpr ::std::uintptr_t rva = 0x170DCAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422407"; using Fn = Fn_Method_422407; };
    ::System::Void Method_422407(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52642_METHOD_422407_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52642_METHOD_422407_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422408 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422408 { static constexpr ::std::uintptr_t rva = 0x170DC850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422408"; using Fn = Fn_Method_422408; };
    static ::System::Void Method_422408(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52642_METHOD_422408_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52642_METHOD_422408_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422409 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422409 { static constexpr ::std::uintptr_t rva = 0x170DC420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422409"; using Fn = Fn_Method_422409; };
    static ::System::Int32 Method_422409(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52642_METHOD_422409_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52642_METHOD_422409_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52642) == 0x10, "Type_52642 size mismatch");
UNITYSDK_DIAG_POP
