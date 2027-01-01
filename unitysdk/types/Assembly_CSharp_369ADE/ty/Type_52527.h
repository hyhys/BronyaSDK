#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52527_METHOD_422062_OFFSET UNITYSDK_OFFSET(0x13E9BA20)
#define TYPE_52527_METHOD_422063_OFFSET UNITYSDK_OFFSET(0x13E9B790)
#define TYPE_52527_METHOD_422064_OFFSET UNITYSDK_OFFSET(0x13E9B360)

namespace offsets {
struct Type_52527_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52527u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422062 = 0x13E9BA20u;
    static constexpr ::std::uintptr_t kRva_Method_422063 = 0x13E9B790u;
    static constexpr ::std::uintptr_t kRva_Method_422064 = 0x13E9B360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52527_TypeDefinitionIndex = 52527u;
#pragma pack(push, 1)
class Type_52527 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422062 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422062 { static constexpr ::std::uintptr_t rva = 0x13E9BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422062"; using Fn = Fn_Method_422062; };
    ::System::Void Method_422062(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52527_METHOD_422062_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52527_METHOD_422062_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422063 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422063 { static constexpr ::std::uintptr_t rva = 0x13E9B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422063"; using Fn = Fn_Method_422063; };
    static ::System::Void Method_422063(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52527_METHOD_422063_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52527_METHOD_422063_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422064 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422064 { static constexpr ::std::uintptr_t rva = 0x13E9B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422064"; using Fn = Fn_Method_422064; };
    static ::System::Int32 Method_422064(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52527_METHOD_422064_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52527_METHOD_422064_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52527) == 0x10, "Type_52527 size mismatch");
UNITYSDK_DIAG_POP
