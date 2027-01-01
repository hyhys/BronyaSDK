#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53688_METHOD_512670_OFFSET UNITYSDK_OFFSET(0x16342390)
#define TYPE_53688_METHOD_512671_OFFSET UNITYSDK_OFFSET(0x16342140)
#define TYPE_53688_METHOD_512672_OFFSET UNITYSDK_OFFSET(0x16341D40)

namespace offsets {
struct Type_53688_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53688u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512670 = 0x16342390u;
    static constexpr ::std::uintptr_t kRva_Method_512671 = 0x16342140u;
    static constexpr ::std::uintptr_t kRva_Method_512672 = 0x16341D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53688_TypeDefinitionIndex = 53688u;
#pragma pack(push, 1)
class Type_53688 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512670 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512670 { static constexpr ::std::uintptr_t rva = 0x16342390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512670"; using Fn = Fn_Method_512670; };
    ::System::Void Method_512670(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53688_METHOD_512670_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53688_METHOD_512670_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512671 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512671 { static constexpr ::std::uintptr_t rva = 0x16342140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512671"; using Fn = Fn_Method_512671; };
    static ::System::Void Method_512671(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53688_METHOD_512671_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53688_METHOD_512671_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512672 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512672 { static constexpr ::std::uintptr_t rva = 0x16341D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512672"; using Fn = Fn_Method_512672; };
    static ::System::Int32 Method_512672(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53688_METHOD_512672_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53688_METHOD_512672_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53688) == 0x10, "Type_53688 size mismatch");
UNITYSDK_DIAG_POP
