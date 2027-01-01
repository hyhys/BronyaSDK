#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_ASYNCHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2103CB20)

namespace System::Xml {
namespace offsets {
struct AsyncHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1786u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DoneTaskFalse = 0x2C930u;
    static constexpr ::std::uint32_t kStatic_DoneTaskZero = 0x2C938u;
    static constexpr ::std::uint32_t kStatic_DoneTaskTrue = 0x2C940u;
    static constexpr ::std::uint32_t kStatic_DoneTask = 0x2C948u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2103CB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncHelper_TypeDefinitionIndex = 1786u;
#pragma pack(push, 1)
class AsyncHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_DoneTaskFalse() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AsyncHelper_TypeDefinitionIndex, 0x2C930u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DoneTaskZero() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AsyncHelper_TypeDefinitionIndex, 0x2C938u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DoneTaskTrue() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AsyncHelper_TypeDefinitionIndex, 0x2C940u));
    }
    [[nodiscard]] static ::System::Threading::Tasks::Task** StaticGet_DoneTask() noexcept {
        return reinterpret_cast<::System::Threading::Tasks::Task**>(::Il2CppClass::GetStaticFieldFromIndex(AsyncHelper_TypeDefinitionIndex, 0x2C948u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2103CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_ASYNCHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_ASYNCHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncHelper) == 0x10, "AsyncHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
