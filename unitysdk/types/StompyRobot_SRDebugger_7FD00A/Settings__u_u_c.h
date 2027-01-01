#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_SETTINGS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20EFED10)
#define SRDEBUGGER_SETTINGS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20EFED50)
#define SRDEBUGGER_SETTINGS_U_U_C_SET_ENTRYCODE_B_40_0_OFFSET UNITYSDK_OFFSET(0x20EFED60)

namespace SRDebugger {
namespace offsets {
struct Settings__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39567u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xAC40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_40_0 = 0xAC48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20EFED10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EFED50u;
    static constexpr ::std::uintptr_t kRva__set_EntryCode_b_u_40_0 = 0x20EFED60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Settings__u_u_c_TypeDefinitionIndex = 39567u;
#pragma pack(push, 1)
class Settings__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::SRDebugger::Settings__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::SRDebugger::Settings__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Settings__u_u_c_TypeDefinitionIndex, 0xAC40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_40_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Settings__u_u_c_TypeDefinitionIndex, 0xAC48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20EFED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EFED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__set_EntryCode_b_u_40_0 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__set_EntryCode_b_u_40_0 { static constexpr ::std::uintptr_t rva = 0x20EFED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<set_EntryCode>b__40_0"; using Fn = Fn__set_EntryCode_b_u_40_0; };
    ::System::Boolean _set_EntryCode_b_u_40_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_U_U_C_SET_ENTRYCODE_B_40_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_U_U_C_SET_ENTRYCODE_B_40_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Settings__u_u_c) == 0x10, "Settings__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger
