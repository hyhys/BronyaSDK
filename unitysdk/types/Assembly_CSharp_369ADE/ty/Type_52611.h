#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52611_METHOD_422314_OFFSET UNITYSDK_OFFSET(0x110484C0)
#define TYPE_52611_METHOD_422315_OFFSET UNITYSDK_OFFSET(0x11048230)
#define TYPE_52611_METHOD_422316_OFFSET UNITYSDK_OFFSET(0x11047E00)

namespace offsets {
struct Type_52611_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52611u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422314 = 0x110484C0u;
    static constexpr ::std::uintptr_t kRva_Method_422315 = 0x11048230u;
    static constexpr ::std::uintptr_t kRva_Method_422316 = 0x11047E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52611_TypeDefinitionIndex = 52611u;
#pragma pack(push, 1)
class Type_52611 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422314 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422314 { static constexpr ::std::uintptr_t rva = 0x110484C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422314"; using Fn = Fn_Method_422314; };
    ::System::Void Method_422314(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52611_METHOD_422314_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52611_METHOD_422314_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422315 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422315 { static constexpr ::std::uintptr_t rva = 0x11048230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422315"; using Fn = Fn_Method_422315; };
    static ::System::Void Method_422315(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52611_METHOD_422315_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52611_METHOD_422315_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422316 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422316 { static constexpr ::std::uintptr_t rva = 0x11047E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422316"; using Fn = Fn_Method_422316; };
    static ::System::Int32 Method_422316(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52611_METHOD_422316_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52611_METHOD_422316_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52611) == 0x10, "Type_52611 size mismatch");
UNITYSDK_DIAG_POP
