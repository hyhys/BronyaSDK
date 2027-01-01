#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52654_METHOD_427787_OFFSET UNITYSDK_OFFSET(0xD00DF90)
#define TYPE_52654_METHOD_427788_OFFSET UNITYSDK_OFFSET(0xD00DD00)
#define TYPE_52654_METHOD_427789_OFFSET UNITYSDK_OFFSET(0xD00D8D0)

namespace offsets {
struct Type_52654_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52654u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_427787 = 0xD00DF90u;
    static constexpr ::std::uintptr_t kRva_Method_427788 = 0xD00DD00u;
    static constexpr ::std::uintptr_t kRva_Method_427789 = 0xD00D8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52654_TypeDefinitionIndex = 52654u;
#pragma pack(push, 1)
class Type_52654 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_427787 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_427787 { static constexpr ::std::uintptr_t rva = 0xD00DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427787"; using Fn = Fn_Method_427787; };
    ::System::Void Method_427787(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52654_METHOD_427787_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52654_METHOD_427787_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_427788 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_427788 { static constexpr ::std::uintptr_t rva = 0xD00DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427788"; using Fn = Fn_Method_427788; };
    static ::System::Void Method_427788(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52654_METHOD_427788_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52654_METHOD_427788_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_427789 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_427789 { static constexpr ::std::uintptr_t rva = 0xD00D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427789"; using Fn = Fn_Method_427789; };
    static ::System::Int32 Method_427789(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52654_METHOD_427789_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52654_METHOD_427789_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52654) == 0x10, "Type_52654 size mismatch");
UNITYSDK_DIAG_POP
