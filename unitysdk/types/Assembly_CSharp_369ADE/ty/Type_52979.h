#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52979_METHOD_510540_OFFSET UNITYSDK_OFFSET(0x161E4820)
#define TYPE_52979_METHOD_510541_OFFSET UNITYSDK_OFFSET(0x161E45D0)
#define TYPE_52979_METHOD_510542_OFFSET UNITYSDK_OFFSET(0x161E41D0)

namespace offsets {
struct Type_52979_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52979u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510540 = 0x161E4820u;
    static constexpr ::std::uintptr_t kRva_Method_510541 = 0x161E45D0u;
    static constexpr ::std::uintptr_t kRva_Method_510542 = 0x161E41D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52979_TypeDefinitionIndex = 52979u;
#pragma pack(push, 1)
class Type_52979 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510540 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510540 { static constexpr ::std::uintptr_t rva = 0x161E4820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510540"; using Fn = Fn_Method_510540; };
    ::System::Void Method_510540(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52979_METHOD_510540_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52979_METHOD_510540_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510541 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510541 { static constexpr ::std::uintptr_t rva = 0x161E45D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510541"; using Fn = Fn_Method_510541; };
    static ::System::Void Method_510541(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52979_METHOD_510541_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52979_METHOD_510541_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510542 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510542 { static constexpr ::std::uintptr_t rva = 0x161E41D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510542"; using Fn = Fn_Method_510542; };
    static ::System::Int32 Method_510542(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52979_METHOD_510542_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52979_METHOD_510542_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52979) == 0x10, "Type_52979 size mismatch");
UNITYSDK_DIAG_POP
