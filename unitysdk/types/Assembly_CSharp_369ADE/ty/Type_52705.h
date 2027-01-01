#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52705_METHOD_467817_OFFSET UNITYSDK_OFFSET(0x173D90D0)
#define TYPE_52705_METHOD_467818_OFFSET UNITYSDK_OFFSET(0x173D8E40)
#define TYPE_52705_METHOD_467819_OFFSET UNITYSDK_OFFSET(0x173D8A10)

namespace offsets {
struct Type_52705_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52705u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_467817 = 0x173D90D0u;
    static constexpr ::std::uintptr_t kRva_Method_467818 = 0x173D8E40u;
    static constexpr ::std::uintptr_t kRva_Method_467819 = 0x173D8A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52705_TypeDefinitionIndex = 52705u;
#pragma pack(push, 1)
class Type_52705 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_467817 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_467817 { static constexpr ::std::uintptr_t rva = 0x173D90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467817"; using Fn = Fn_Method_467817; };
    ::System::Void Method_467817(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52705_METHOD_467817_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52705_METHOD_467817_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_467818 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467818 { static constexpr ::std::uintptr_t rva = 0x173D8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467818"; using Fn = Fn_Method_467818; };
    static ::System::Void Method_467818(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52705_METHOD_467818_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52705_METHOD_467818_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_467819 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467819 { static constexpr ::std::uintptr_t rva = 0x173D8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467819"; using Fn = Fn_Method_467819; };
    static ::System::Int32 Method_467819(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52705_METHOD_467819_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52705_METHOD_467819_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52705) == 0x10, "Type_52705 size mismatch");
UNITYSDK_DIAG_POP
