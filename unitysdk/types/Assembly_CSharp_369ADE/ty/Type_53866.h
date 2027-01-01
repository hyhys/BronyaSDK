#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53866_METHOD_513220_OFFSET UNITYSDK_OFFSET(0x1638F3D0)
#define TYPE_53866_METHOD_513221_OFFSET UNITYSDK_OFFSET(0x1638F1A0)
#define TYPE_53866_METHOD_513222_OFFSET UNITYSDK_OFFSET(0x1638EDA0)

namespace offsets {
struct Type_53866_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53866u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513220 = 0x1638F3D0u;
    static constexpr ::std::uintptr_t kRva_Method_513221 = 0x1638F1A0u;
    static constexpr ::std::uintptr_t kRva_Method_513222 = 0x1638EDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53866_TypeDefinitionIndex = 53866u;
#pragma pack(push, 1)
class Type_53866 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513220 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513220 { static constexpr ::std::uintptr_t rva = 0x1638F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513220"; using Fn = Fn_Method_513220; };
    ::System::Void Method_513220(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53866_METHOD_513220_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53866_METHOD_513220_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513221 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513221 { static constexpr ::std::uintptr_t rva = 0x1638F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513221"; using Fn = Fn_Method_513221; };
    static ::System::Void Method_513221(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53866_METHOD_513221_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53866_METHOD_513221_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513222 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513222 { static constexpr ::std::uintptr_t rva = 0x1638EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513222"; using Fn = Fn_Method_513222; };
    static ::System::Int32 Method_513222(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53866_METHOD_513222_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53866_METHOD_513222_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53866) == 0x10, "Type_53866 size mismatch");
UNITYSDK_DIAG_POP
