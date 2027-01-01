#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53437_METHOD_511917_OFFSET UNITYSDK_OFFSET(0x1629AB90)
#define TYPE_53437_METHOD_511918_OFFSET UNITYSDK_OFFSET(0x1629A940)
#define TYPE_53437_METHOD_511919_OFFSET UNITYSDK_OFFSET(0x1629A540)

namespace offsets {
struct Type_53437_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53437u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511917 = 0x1629AB90u;
    static constexpr ::std::uintptr_t kRva_Method_511918 = 0x1629A940u;
    static constexpr ::std::uintptr_t kRva_Method_511919 = 0x1629A540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53437_TypeDefinitionIndex = 53437u;
#pragma pack(push, 1)
class Type_53437 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511917 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511917 { static constexpr ::std::uintptr_t rva = 0x1629AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511917"; using Fn = Fn_Method_511917; };
    ::System::Void Method_511917(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53437_METHOD_511917_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53437_METHOD_511917_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511918 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511918 { static constexpr ::std::uintptr_t rva = 0x1629A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511918"; using Fn = Fn_Method_511918; };
    static ::System::Void Method_511918(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53437_METHOD_511918_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53437_METHOD_511918_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511919 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511919 { static constexpr ::std::uintptr_t rva = 0x1629A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511919"; using Fn = Fn_Method_511919; };
    static ::System::Int32 Method_511919(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53437_METHOD_511919_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53437_METHOD_511919_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53437) == 0x10, "Type_53437 size mismatch");
UNITYSDK_DIAG_POP
