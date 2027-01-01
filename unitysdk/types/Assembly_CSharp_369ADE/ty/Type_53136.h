#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53136_METHOD_511014_OFFSET UNITYSDK_OFFSET(0x16223500)
#define TYPE_53136_METHOD_511015_OFFSET UNITYSDK_OFFSET(0x162232B0)
#define TYPE_53136_METHOD_511016_OFFSET UNITYSDK_OFFSET(0x16222EB0)

namespace offsets {
struct Type_53136_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53136u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511014 = 0x16223500u;
    static constexpr ::std::uintptr_t kRva_Method_511015 = 0x162232B0u;
    static constexpr ::std::uintptr_t kRva_Method_511016 = 0x16222EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53136_TypeDefinitionIndex = 53136u;
#pragma pack(push, 1)
class Type_53136 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511014 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511014 { static constexpr ::std::uintptr_t rva = 0x16223500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511014"; using Fn = Fn_Method_511014; };
    ::System::Void Method_511014(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53136_METHOD_511014_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53136_METHOD_511014_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511015 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511015 { static constexpr ::std::uintptr_t rva = 0x162232B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511015"; using Fn = Fn_Method_511015; };
    static ::System::Void Method_511015(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53136_METHOD_511015_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53136_METHOD_511015_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511016 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511016 { static constexpr ::std::uintptr_t rva = 0x16222EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511016"; using Fn = Fn_Method_511016; };
    static ::System::Int32 Method_511016(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53136_METHOD_511016_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53136_METHOD_511016_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53136) == 0x10, "Type_53136 size mismatch");
UNITYSDK_DIAG_POP
