#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52546_METHOD_422119_OFFSET UNITYSDK_OFFSET(0x162FCDC0)
#define TYPE_52546_METHOD_422120_OFFSET UNITYSDK_OFFSET(0x162FCB30)
#define TYPE_52546_METHOD_422121_OFFSET UNITYSDK_OFFSET(0x162FC700)

namespace offsets {
struct Type_52546_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52546u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422119 = 0x162FCDC0u;
    static constexpr ::std::uintptr_t kRva_Method_422120 = 0x162FCB30u;
    static constexpr ::std::uintptr_t kRva_Method_422121 = 0x162FC700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52546_TypeDefinitionIndex = 52546u;
#pragma pack(push, 1)
class Type_52546 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422119 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422119 { static constexpr ::std::uintptr_t rva = 0x162FCDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422119"; using Fn = Fn_Method_422119; };
    ::System::Void Method_422119(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52546_METHOD_422119_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52546_METHOD_422119_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422120 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422120 { static constexpr ::std::uintptr_t rva = 0x162FCB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422120"; using Fn = Fn_Method_422120; };
    static ::System::Void Method_422120(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52546_METHOD_422120_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52546_METHOD_422120_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422121 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422121 { static constexpr ::std::uintptr_t rva = 0x162FC700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422121"; using Fn = Fn_Method_422121; };
    static ::System::Int32 Method_422121(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52546_METHOD_422121_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52546_METHOD_422121_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52546) == 0x10, "Type_52546 size mismatch");
UNITYSDK_DIAG_POP
