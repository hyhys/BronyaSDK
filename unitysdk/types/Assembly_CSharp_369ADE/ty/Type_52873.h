#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52873_METHOD_510177_OFFSET UNITYSDK_OFFSET(0x161AB9A0)
#define TYPE_52873_METHOD_510178_OFFSET UNITYSDK_OFFSET(0x161AB750)
#define TYPE_52873_METHOD_510179_OFFSET UNITYSDK_OFFSET(0x161AB350)

namespace offsets {
struct Type_52873_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52873u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510177 = 0x161AB9A0u;
    static constexpr ::std::uintptr_t kRva_Method_510178 = 0x161AB750u;
    static constexpr ::std::uintptr_t kRva_Method_510179 = 0x161AB350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52873_TypeDefinitionIndex = 52873u;
#pragma pack(push, 1)
class Type_52873 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510177 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510177 { static constexpr ::std::uintptr_t rva = 0x161AB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510177"; using Fn = Fn_Method_510177; };
    ::System::Void Method_510177(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52873_METHOD_510177_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52873_METHOD_510177_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510178 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510178 { static constexpr ::std::uintptr_t rva = 0x161AB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510178"; using Fn = Fn_Method_510178; };
    static ::System::Void Method_510178(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52873_METHOD_510178_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52873_METHOD_510178_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510179 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510179 { static constexpr ::std::uintptr_t rva = 0x161AB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510179"; using Fn = Fn_Method_510179; };
    static ::System::Int32 Method_510179(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52873_METHOD_510179_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52873_METHOD_510179_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52873) == 0x10, "Type_52873 size mismatch");
UNITYSDK_DIAG_POP
