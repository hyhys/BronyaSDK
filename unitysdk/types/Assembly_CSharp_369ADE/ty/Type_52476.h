#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52476_METHOD_413422_OFFSET UNITYSDK_OFFSET(0xC4C8E20)
#define TYPE_52476_METHOD_413423_OFFSET UNITYSDK_OFFSET(0xC4C8B90)
#define TYPE_52476_METHOD_413424_OFFSET UNITYSDK_OFFSET(0xC4C8760)

namespace offsets {
struct Type_52476_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52476u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_413422 = 0xC4C8E20u;
    static constexpr ::std::uintptr_t kRva_Method_413423 = 0xC4C8B90u;
    static constexpr ::std::uintptr_t kRva_Method_413424 = 0xC4C8760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52476_TypeDefinitionIndex = 52476u;
#pragma pack(push, 1)
class Type_52476 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_413422 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_413422 { static constexpr ::std::uintptr_t rva = 0xC4C8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_413422"; using Fn = Fn_Method_413422; };
    ::System::Void Method_413422(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52476_METHOD_413422_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52476_METHOD_413422_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_413423 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_413423 { static constexpr ::std::uintptr_t rva = 0xC4C8B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_413423"; using Fn = Fn_Method_413423; };
    static ::System::Void Method_413423(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52476_METHOD_413423_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52476_METHOD_413423_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_413424 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_413424 { static constexpr ::std::uintptr_t rva = 0xC4C8760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_413424"; using Fn = Fn_Method_413424; };
    static ::System::Int32 Method_413424(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52476_METHOD_413424_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52476_METHOD_413424_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52476) == 0x10, "Type_52476 size mismatch");
UNITYSDK_DIAG_POP
