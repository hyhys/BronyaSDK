#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_AUTOINITIALIZE_ONLOADBEFORESCENE_OFFSET UNITYSDK_OFFSET(0x20EE1850)
#define SRDEBUGGER_AUTOINITIALIZE_ONLOAD_OFFSET UNITYSDK_OFFSET(0x20EE1890)

namespace SRDebugger {
namespace offsets {
struct AutoInitialize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39536u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OnLoadBeforeScene = 0x20EE1850u;
    static constexpr ::std::uintptr_t kRva_OnLoad = 0x20EE1890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AutoInitialize_TypeDefinitionIndex = 39536u;
#pragma pack(push, 1)
class AutoInitialize : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OnLoadBeforeScene = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnLoadBeforeScene { static constexpr ::std::uintptr_t rva = 0x20EE1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoadBeforeScene"; using Fn = Fn_OnLoadBeforeScene; };
    static ::System::Void OnLoadBeforeScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_AUTOINITIALIZE_ONLOADBEFORESCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_AUTOINITIALIZE_ONLOADBEFORESCENE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnLoad = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnLoad { static constexpr ::std::uintptr_t rva = 0x20EE1890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoad"; using Fn = Fn_OnLoad; };
    static ::System::Void OnLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_AUTOINITIALIZE_ONLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_AUTOINITIALIZE_ONLOAD_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AutoInitialize) == 0x10, "AutoInitialize size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger
