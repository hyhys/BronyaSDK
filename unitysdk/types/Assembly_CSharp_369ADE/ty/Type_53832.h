#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53832_METHOD_513118_OFFSET UNITYSDK_OFFSET(0x16381ED0)
#define TYPE_53832_METHOD_513119_OFFSET UNITYSDK_OFFSET(0x16381C80)
#define TYPE_53832_METHOD_513120_OFFSET UNITYSDK_OFFSET(0x16381880)

namespace offsets {
struct Type_53832_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53832u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513118 = 0x16381ED0u;
    static constexpr ::std::uintptr_t kRva_Method_513119 = 0x16381C80u;
    static constexpr ::std::uintptr_t kRva_Method_513120 = 0x16381880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53832_TypeDefinitionIndex = 53832u;
#pragma pack(push, 1)
class Type_53832 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513118 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513118 { static constexpr ::std::uintptr_t rva = 0x16381ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513118"; using Fn = Fn_Method_513118; };
    ::System::Void Method_513118(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53832_METHOD_513118_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53832_METHOD_513118_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513119 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513119 { static constexpr ::std::uintptr_t rva = 0x16381C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513119"; using Fn = Fn_Method_513119; };
    static ::System::Void Method_513119(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53832_METHOD_513119_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53832_METHOD_513119_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513120 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513120 { static constexpr ::std::uintptr_t rva = 0x16381880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513120"; using Fn = Fn_Method_513120; };
    static ::System::Int32 Method_513120(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53832_METHOD_513120_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53832_METHOD_513120_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53832) == 0x10, "Type_53832 size mismatch");
UNITYSDK_DIAG_POP
