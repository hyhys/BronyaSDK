#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52453_METHOD_395884_OFFSET UNITYSDK_OFFSET(0x16175520)
#define TYPE_52453_METHOD_395885_OFFSET UNITYSDK_OFFSET(0x161752F0)
#define TYPE_52453_METHOD_395886_OFFSET UNITYSDK_OFFSET(0x16174EF0)

namespace offsets {
struct Type_52453_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52453u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_395884 = 0x16175520u;
    static constexpr ::std::uintptr_t kRva_Method_395885 = 0x161752F0u;
    static constexpr ::std::uintptr_t kRva_Method_395886 = 0x16174EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52453_TypeDefinitionIndex = 52453u;
#pragma pack(push, 1)
class Type_52453 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_395884 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_395884 { static constexpr ::std::uintptr_t rva = 0x16175520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_395884"; using Fn = Fn_Method_395884; };
    ::System::Void Method_395884(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52453_METHOD_395884_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52453_METHOD_395884_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_395885 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_395885 { static constexpr ::std::uintptr_t rva = 0x161752F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_395885"; using Fn = Fn_Method_395885; };
    static ::System::Void Method_395885(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52453_METHOD_395885_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52453_METHOD_395885_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_395886 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_395886 { static constexpr ::std::uintptr_t rva = 0x16174EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_395886"; using Fn = Fn_Method_395886; };
    static ::System::Int32 Method_395886(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52453_METHOD_395886_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52453_METHOD_395886_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52453) == 0x10, "Type_52453 size mismatch");
UNITYSDK_DIAG_POP
