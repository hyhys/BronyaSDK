#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52916_METHOD_510306_OFFSET UNITYSDK_OFFSET(0x161BCB40)
#define TYPE_52916_METHOD_510307_OFFSET UNITYSDK_OFFSET(0x161BC8F0)
#define TYPE_52916_METHOD_510308_OFFSET UNITYSDK_OFFSET(0x161BC4F0)

namespace offsets {
struct Type_52916_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52916u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510306 = 0x161BCB40u;
    static constexpr ::std::uintptr_t kRva_Method_510307 = 0x161BC8F0u;
    static constexpr ::std::uintptr_t kRva_Method_510308 = 0x161BC4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52916_TypeDefinitionIndex = 52916u;
#pragma pack(push, 1)
class Type_52916 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510306 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510306 { static constexpr ::std::uintptr_t rva = 0x161BCB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510306"; using Fn = Fn_Method_510306; };
    ::System::Void Method_510306(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52916_METHOD_510306_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52916_METHOD_510306_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510307 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510307 { static constexpr ::std::uintptr_t rva = 0x161BC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510307"; using Fn = Fn_Method_510307; };
    static ::System::Void Method_510307(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52916_METHOD_510307_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52916_METHOD_510307_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510308 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510308 { static constexpr ::std::uintptr_t rva = 0x161BC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510308"; using Fn = Fn_Method_510308; };
    static ::System::Int32 Method_510308(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52916_METHOD_510308_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52916_METHOD_510308_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52916) == 0x10, "Type_52916 size mismatch");
UNITYSDK_DIAG_POP
