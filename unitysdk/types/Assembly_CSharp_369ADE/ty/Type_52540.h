#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52540_METHOD_422101_OFFSET UNITYSDK_OFFSET(0x1718FC00)
#define TYPE_52540_METHOD_422102_OFFSET UNITYSDK_OFFSET(0x1718F970)
#define TYPE_52540_METHOD_422103_OFFSET UNITYSDK_OFFSET(0x1718F540)

namespace offsets {
struct Type_52540_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52540u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422101 = 0x1718FC00u;
    static constexpr ::std::uintptr_t kRva_Method_422102 = 0x1718F970u;
    static constexpr ::std::uintptr_t kRva_Method_422103 = 0x1718F540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52540_TypeDefinitionIndex = 52540u;
#pragma pack(push, 1)
class Type_52540 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422101 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422101 { static constexpr ::std::uintptr_t rva = 0x1718FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422101"; using Fn = Fn_Method_422101; };
    ::System::Void Method_422101(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52540_METHOD_422101_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52540_METHOD_422101_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422102 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422102 { static constexpr ::std::uintptr_t rva = 0x1718F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422102"; using Fn = Fn_Method_422102; };
    static ::System::Void Method_422102(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52540_METHOD_422102_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52540_METHOD_422102_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422103 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422103 { static constexpr ::std::uintptr_t rva = 0x1718F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422103"; using Fn = Fn_Method_422103; };
    static ::System::Int32 Method_422103(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52540_METHOD_422103_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52540_METHOD_422103_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52540) == 0x10, "Type_52540 size mismatch");
UNITYSDK_DIAG_POP
