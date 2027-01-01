#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53727_METHOD_512787_OFFSET UNITYSDK_OFFSET(0x16351A90)
#define TYPE_53727_METHOD_512788_OFFSET UNITYSDK_OFFSET(0x16351840)
#define TYPE_53727_METHOD_512789_OFFSET UNITYSDK_OFFSET(0x16351440)

namespace offsets {
struct Type_53727_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53727u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512787 = 0x16351A90u;
    static constexpr ::std::uintptr_t kRva_Method_512788 = 0x16351840u;
    static constexpr ::std::uintptr_t kRva_Method_512789 = 0x16351440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53727_TypeDefinitionIndex = 53727u;
#pragma pack(push, 1)
class Type_53727 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512787 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512787 { static constexpr ::std::uintptr_t rva = 0x16351A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512787"; using Fn = Fn_Method_512787; };
    ::System::Void Method_512787(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53727_METHOD_512787_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53727_METHOD_512787_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512788 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512788 { static constexpr ::std::uintptr_t rva = 0x16351840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512788"; using Fn = Fn_Method_512788; };
    static ::System::Void Method_512788(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53727_METHOD_512788_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53727_METHOD_512788_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512789 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512789 { static constexpr ::std::uintptr_t rva = 0x16351440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512789"; using Fn = Fn_Method_512789; };
    static ::System::Int32 Method_512789(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53727_METHOD_512789_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53727_METHOD_512789_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53727) == 0x10, "Type_53727 size mismatch");
UNITYSDK_DIAG_POP
