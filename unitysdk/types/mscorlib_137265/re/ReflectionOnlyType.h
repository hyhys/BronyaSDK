#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeType.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define SYSTEM_REFLECTIONONLYTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E278CA0)
#define SYSTEM_REFLECTIONONLYTYPE_GET_TYPEHANDLE_OFFSET UNITYSDK_OFFSET(0x1E278CD0)

namespace System {
namespace offsets {
struct ReflectionOnlyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 324u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E278CA0u;
    static constexpr ::std::uintptr_t kRva_get_TypeHandle = 0x1E278CD0u;
    static constexpr int kSlot_get_TypeHandle = 33;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionOnlyType_TypeDefinitionIndex = 324u;
#pragma pack(push, 1)
class ReflectionOnlyType : public ::System::RuntimeType {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E278CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTIONONLYTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTIONONLYTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeHandle = ::System::RuntimeTypeHandle (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeHandle { static constexpr ::std::uintptr_t rva = 0x1E278CD0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_TypeHandle"; using Fn = Fn_get_TypeHandle; };
    ::System::RuntimeTypeHandle get_TypeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTIONONLYTYPE_GET_TYPEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeTypeHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTIONONLYTYPE_GET_TYPEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::RuntimeTypeHandle CallVirtual_get_TypeHandle() {
        return ::unitysdk::invoke_virtual<::System::RuntimeTypeHandle>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionOnlyType) == 0x30, "ReflectionOnlyType size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
