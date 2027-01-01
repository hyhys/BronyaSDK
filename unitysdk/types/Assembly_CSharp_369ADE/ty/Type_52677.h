#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52677_METHOD_460371_OFFSET UNITYSDK_OFFSET(0x16F95920)
#define TYPE_52677_METHOD_460372_OFFSET UNITYSDK_OFFSET(0x16F95690)
#define TYPE_52677_METHOD_460373_OFFSET UNITYSDK_OFFSET(0x16F95260)

namespace offsets {
struct Type_52677_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52677u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_460371 = 0x16F95920u;
    static constexpr ::std::uintptr_t kRva_Method_460372 = 0x16F95690u;
    static constexpr ::std::uintptr_t kRva_Method_460373 = 0x16F95260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52677_TypeDefinitionIndex = 52677u;
#pragma pack(push, 1)
class Type_52677 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_460371 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_460371 { static constexpr ::std::uintptr_t rva = 0x16F95920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460371"; using Fn = Fn_Method_460371; };
    ::System::Void Method_460371(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52677_METHOD_460371_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52677_METHOD_460371_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_460372 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_460372 { static constexpr ::std::uintptr_t rva = 0x16F95690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460372"; using Fn = Fn_Method_460372; };
    static ::System::Void Method_460372(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52677_METHOD_460372_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52677_METHOD_460372_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_460373 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_460373 { static constexpr ::std::uintptr_t rva = 0x16F95260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460373"; using Fn = Fn_Method_460373; };
    static ::System::Int32 Method_460373(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52677_METHOD_460373_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52677_METHOD_460373_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52677) == 0x10, "Type_52677 size mismatch");
UNITYSDK_DIAG_POP
