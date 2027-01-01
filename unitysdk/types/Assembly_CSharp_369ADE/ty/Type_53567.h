#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53567_METHOD_512307_OFFSET UNITYSDK_OFFSET(0x16312450)
#define TYPE_53567_METHOD_512308_OFFSET UNITYSDK_OFFSET(0x16312220)
#define TYPE_53567_METHOD_512309_OFFSET UNITYSDK_OFFSET(0x16311E20)

namespace offsets {
struct Type_53567_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53567u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512307 = 0x16312450u;
    static constexpr ::std::uintptr_t kRva_Method_512308 = 0x16312220u;
    static constexpr ::std::uintptr_t kRva_Method_512309 = 0x16311E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53567_TypeDefinitionIndex = 53567u;
#pragma pack(push, 1)
class Type_53567 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512307 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512307 { static constexpr ::std::uintptr_t rva = 0x16312450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512307"; using Fn = Fn_Method_512307; };
    ::System::Void Method_512307(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53567_METHOD_512307_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53567_METHOD_512307_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512308 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512308 { static constexpr ::std::uintptr_t rva = 0x16312220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512308"; using Fn = Fn_Method_512308; };
    static ::System::Void Method_512308(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53567_METHOD_512308_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53567_METHOD_512308_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512309 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512309 { static constexpr ::std::uintptr_t rva = 0x16311E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512309"; using Fn = Fn_Method_512309; };
    static ::System::Int32 Method_512309(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53567_METHOD_512309_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53567_METHOD_512309_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53567) == 0x10, "Type_53567 size mismatch");
UNITYSDK_DIAG_POP
