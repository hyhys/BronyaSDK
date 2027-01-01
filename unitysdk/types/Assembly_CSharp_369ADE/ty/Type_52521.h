#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52521_METHOD_422044_OFFSET UNITYSDK_OFFSET(0xBE4F220)
#define TYPE_52521_METHOD_422045_OFFSET UNITYSDK_OFFSET(0xBE4EF90)
#define TYPE_52521_METHOD_422046_OFFSET UNITYSDK_OFFSET(0xBE4EB60)

namespace offsets {
struct Type_52521_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52521u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422044 = 0xBE4F220u;
    static constexpr ::std::uintptr_t kRva_Method_422045 = 0xBE4EF90u;
    static constexpr ::std::uintptr_t kRva_Method_422046 = 0xBE4EB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52521_TypeDefinitionIndex = 52521u;
#pragma pack(push, 1)
class Type_52521 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422044 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422044 { static constexpr ::std::uintptr_t rva = 0xBE4F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422044"; using Fn = Fn_Method_422044; };
    ::System::Void Method_422044(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52521_METHOD_422044_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52521_METHOD_422044_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422045 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422045 { static constexpr ::std::uintptr_t rva = 0xBE4EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422045"; using Fn = Fn_Method_422045; };
    static ::System::Void Method_422045(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52521_METHOD_422045_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52521_METHOD_422045_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422046 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422046 { static constexpr ::std::uintptr_t rva = 0xBE4EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422046"; using Fn = Fn_Method_422046; };
    static ::System::Int32 Method_422046(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52521_METHOD_422046_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52521_METHOD_422046_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52521) == 0x10, "Type_52521 size mismatch");
UNITYSDK_DIAG_POP
