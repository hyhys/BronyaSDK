#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52814_METHOD_510000_OFFSET UNITYSDK_OFFSET(0x161956C0)
#define TYPE_52814_METHOD_510001_OFFSET UNITYSDK_OFFSET(0x16195470)
#define TYPE_52814_METHOD_510002_OFFSET UNITYSDK_OFFSET(0x16195070)

namespace offsets {
struct Type_52814_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52814u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510000 = 0x161956C0u;
    static constexpr ::std::uintptr_t kRva_Method_510001 = 0x16195470u;
    static constexpr ::std::uintptr_t kRva_Method_510002 = 0x16195070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52814_TypeDefinitionIndex = 52814u;
#pragma pack(push, 1)
class Type_52814 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510000 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510000 { static constexpr ::std::uintptr_t rva = 0x161956C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510000"; using Fn = Fn_Method_510000; };
    ::System::Void Method_510000(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52814_METHOD_510000_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52814_METHOD_510000_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510001 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510001 { static constexpr ::std::uintptr_t rva = 0x16195470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510001"; using Fn = Fn_Method_510001; };
    static ::System::Void Method_510001(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52814_METHOD_510001_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52814_METHOD_510001_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510002 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510002 { static constexpr ::std::uintptr_t rva = 0x16195070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510002"; using Fn = Fn_Method_510002; };
    static ::System::Int32 Method_510002(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52814_METHOD_510002_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52814_METHOD_510002_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52814) == 0x10, "Type_52814 size mismatch");
UNITYSDK_DIAG_POP
