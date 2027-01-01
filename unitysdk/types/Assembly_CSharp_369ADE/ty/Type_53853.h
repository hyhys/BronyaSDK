#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53853_METHOD_513181_OFFSET UNITYSDK_OFFSET(0x1638A270)
#define TYPE_53853_METHOD_513182_OFFSET UNITYSDK_OFFSET(0x1638A040)
#define TYPE_53853_METHOD_513183_OFFSET UNITYSDK_OFFSET(0x16389C40)

namespace offsets {
struct Type_53853_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53853u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513181 = 0x1638A270u;
    static constexpr ::std::uintptr_t kRva_Method_513182 = 0x1638A040u;
    static constexpr ::std::uintptr_t kRva_Method_513183 = 0x16389C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53853_TypeDefinitionIndex = 53853u;
#pragma pack(push, 1)
class Type_53853 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513181 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513181 { static constexpr ::std::uintptr_t rva = 0x1638A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513181"; using Fn = Fn_Method_513181; };
    ::System::Void Method_513181(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53853_METHOD_513181_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53853_METHOD_513181_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513182 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513182 { static constexpr ::std::uintptr_t rva = 0x1638A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513182"; using Fn = Fn_Method_513182; };
    static ::System::Void Method_513182(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53853_METHOD_513182_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53853_METHOD_513182_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513183 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513183 { static constexpr ::std::uintptr_t rva = 0x16389C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513183"; using Fn = Fn_Method_513183; };
    static ::System::Int32 Method_513183(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53853_METHOD_513183_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53853_METHOD_513183_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53853) == 0x10, "Type_53853 size mismatch");
UNITYSDK_DIAG_POP
