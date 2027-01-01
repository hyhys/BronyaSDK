#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52781_METHOD_509901_OFFSET UNITYSDK_OFFSET(0x16187260)
#define TYPE_52781_METHOD_509902_OFFSET UNITYSDK_OFFSET(0x16187010)
#define TYPE_52781_METHOD_509903_OFFSET UNITYSDK_OFFSET(0x16186C10)

namespace offsets {
struct Type_52781_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52781u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509901 = 0x16187260u;
    static constexpr ::std::uintptr_t kRva_Method_509902 = 0x16187010u;
    static constexpr ::std::uintptr_t kRva_Method_509903 = 0x16186C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52781_TypeDefinitionIndex = 52781u;
#pragma pack(push, 1)
class Type_52781 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509901 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509901 { static constexpr ::std::uintptr_t rva = 0x16187260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509901"; using Fn = Fn_Method_509901; };
    ::System::Void Method_509901(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52781_METHOD_509901_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52781_METHOD_509901_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509902 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509902 { static constexpr ::std::uintptr_t rva = 0x16187010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509902"; using Fn = Fn_Method_509902; };
    static ::System::Void Method_509902(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52781_METHOD_509902_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52781_METHOD_509902_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509903 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509903 { static constexpr ::std::uintptr_t rva = 0x16186C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509903"; using Fn = Fn_Method_509903; };
    static ::System::Int32 Method_509903(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52781_METHOD_509903_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52781_METHOD_509903_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52781) == 0x10, "Type_52781 size mismatch");
UNITYSDK_DIAG_POP
