#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52684_METHOD_460392_OFFSET UNITYSDK_OFFSET(0xC7EF9E0)
#define TYPE_52684_METHOD_460393_OFFSET UNITYSDK_OFFSET(0xC7EF750)
#define TYPE_52684_METHOD_460394_OFFSET UNITYSDK_OFFSET(0xC7EF320)

namespace offsets {
struct Type_52684_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52684u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_460392 = 0xC7EF9E0u;
    static constexpr ::std::uintptr_t kRva_Method_460393 = 0xC7EF750u;
    static constexpr ::std::uintptr_t kRva_Method_460394 = 0xC7EF320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52684_TypeDefinitionIndex = 52684u;
#pragma pack(push, 1)
class Type_52684 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_460392 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_460392 { static constexpr ::std::uintptr_t rva = 0xC7EF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460392"; using Fn = Fn_Method_460392; };
    ::System::Void Method_460392(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52684_METHOD_460392_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52684_METHOD_460392_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_460393 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_460393 { static constexpr ::std::uintptr_t rva = 0xC7EF750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460393"; using Fn = Fn_Method_460393; };
    static ::System::Void Method_460393(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52684_METHOD_460393_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52684_METHOD_460393_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_460394 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_460394 { static constexpr ::std::uintptr_t rva = 0xC7EF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460394"; using Fn = Fn_Method_460394; };
    static ::System::Int32 Method_460394(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52684_METHOD_460394_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52684_METHOD_460394_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52684) == 0x10, "Type_52684 size mismatch");
UNITYSDK_DIAG_POP
