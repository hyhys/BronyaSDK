#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52911_METHOD_510291_OFFSET UNITYSDK_OFFSET(0x161BAB60)
#define TYPE_52911_METHOD_510292_OFFSET UNITYSDK_OFFSET(0x161BA910)
#define TYPE_52911_METHOD_510293_OFFSET UNITYSDK_OFFSET(0x161BA510)

namespace offsets {
struct Type_52911_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52911u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510291 = 0x161BAB60u;
    static constexpr ::std::uintptr_t kRva_Method_510292 = 0x161BA910u;
    static constexpr ::std::uintptr_t kRva_Method_510293 = 0x161BA510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52911_TypeDefinitionIndex = 52911u;
#pragma pack(push, 1)
class Type_52911 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510291 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510291 { static constexpr ::std::uintptr_t rva = 0x161BAB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510291"; using Fn = Fn_Method_510291; };
    ::System::Void Method_510291(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52911_METHOD_510291_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52911_METHOD_510291_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510292 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510292 { static constexpr ::std::uintptr_t rva = 0x161BA910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510292"; using Fn = Fn_Method_510292; };
    static ::System::Void Method_510292(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52911_METHOD_510292_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52911_METHOD_510292_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510293 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510293 { static constexpr ::std::uintptr_t rva = 0x161BA510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510293"; using Fn = Fn_Method_510293; };
    static ::System::Int32 Method_510293(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52911_METHOD_510293_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52911_METHOD_510293_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52911) == 0x10, "Type_52911 size mismatch");
UNITYSDK_DIAG_POP
