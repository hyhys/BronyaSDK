#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_QA_AUTOMATA_UAUTODEBUG_LOG_OFFSET UNITYSDK_OFFSET(0xFD109C0)
#define RPG_QA_AUTOMATA_UAUTODEBUG_LOGFORMAT_OFFSET UNITYSDK_OFFSET(0xFD10A40)

namespace RPG::QA::Automata {
namespace offsets {
struct UAutoDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54020u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Log = 0xFD109C0u;
    static constexpr ::std::uintptr_t kRva_LogFormat = 0xFD10A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UAutoDebug_TypeDefinitionIndex = 54020u;
#pragma pack(push, 1)
class UAutoDebug : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Log = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0xFD109C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    static ::System::Void Log(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_AUTOMATA_UAUTODEBUG_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_AUTOMATA_UAUTODEBUG_LOG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogFormat = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogFormat { static constexpr ::std::uintptr_t rva = 0xFD10A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogFormat"; using Fn = Fn_LogFormat; };
    static ::System::Void LogFormat(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_AUTOMATA_UAUTODEBUG_LOGFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_AUTOMATA_UAUTODEBUG_LOGFORMAT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UAutoDebug) == 0x10, "UAutoDebug size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::QA::Automata
