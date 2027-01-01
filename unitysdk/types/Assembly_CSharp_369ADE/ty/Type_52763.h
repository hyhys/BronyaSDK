#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52763_METHOD_509847_OFFSET UNITYSDK_OFFSET(0x16180020)
#define TYPE_52763_METHOD_509848_OFFSET UNITYSDK_OFFSET(0x1617FDD0)
#define TYPE_52763_METHOD_509849_OFFSET UNITYSDK_OFFSET(0x1617F9D0)

namespace offsets {
struct Type_52763_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52763u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509847 = 0x16180020u;
    static constexpr ::std::uintptr_t kRva_Method_509848 = 0x1617FDD0u;
    static constexpr ::std::uintptr_t kRva_Method_509849 = 0x1617F9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52763_TypeDefinitionIndex = 52763u;
#pragma pack(push, 1)
class Type_52763 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509847 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509847 { static constexpr ::std::uintptr_t rva = 0x16180020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509847"; using Fn = Fn_Method_509847; };
    ::System::Void Method_509847(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52763_METHOD_509847_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52763_METHOD_509847_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509848 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509848 { static constexpr ::std::uintptr_t rva = 0x1617FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509848"; using Fn = Fn_Method_509848; };
    static ::System::Void Method_509848(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52763_METHOD_509848_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52763_METHOD_509848_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509849 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509849 { static constexpr ::std::uintptr_t rva = 0x1617F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509849"; using Fn = Fn_Method_509849; };
    static ::System::Int32 Method_509849(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52763_METHOD_509849_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52763_METHOD_509849_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52763) == 0x10, "Type_52763 size mismatch");
UNITYSDK_DIAG_POP
