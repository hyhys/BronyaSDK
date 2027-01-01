#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INIPARSEREX_LOG_ERROR_OFFSET UNITYSDK_OFFSET(0x2156EFA0)
#define INIPARSEREX_LOG_EXCEPTION_OFFSET UNITYSDK_OFFSET(0x2156CCC0)

namespace IniParserEx {
namespace offsets {
struct Log_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3945u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Error = 0x2156EFA0u;
    static constexpr ::std::uintptr_t kRva_Exception = 0x2156CCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Log_TypeDefinitionIndex = 3945u;
#pragma pack(push, 1)
class Log : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Error = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Error { static constexpr ::std::uintptr_t rva = 0x2156EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Error"; using Fn = Fn_Error; };
    static ::System::Void Error(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_LOG_ERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_LOG_ERROR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Exception = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Exception { static constexpr ::std::uintptr_t rva = 0x2156CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exception"; using Fn = Fn_Exception; };
    static ::System::Void Exception(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_LOG_EXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_LOG_EXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Log) == 0x10, "Log size mismatch");
UNITYSDK_DIAG_POP
} // namespace IniParserEx
