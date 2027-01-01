#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBD6090)
#define MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBD6A80)
#define MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_REQUESTABTESTCONFIG_OFFSET UNITYSDK_OFFSET(0x1DBD60A0)

namespace MiHoYo::SDK::Base::ABTestPlatform {
namespace offsets {
struct ABTestClient_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8971u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x206B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBD6090u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBD6A80u;
    static constexpr ::std::uintptr_t kRva_RequestABTestConfig = 0x1DBD60A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABTestClient_TypeDefinitionIndex = 8971u;
#pragma pack(push, 1)
class ABTestClient : public ::Il2CppObject {
public:
    using u_u_c = ::MiHoYo::SDK::Base::ABTestPlatform::ABTestClient__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Base::ABTestPlatform::ABTestClient** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Base::ABTestPlatform::ABTestClient**>(::Il2CppClass::GetStaticFieldFromIndex(ABTestClient_TypeDefinitionIndex, 0x206B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBD6090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBD6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RequestABTestConfig = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestABTestConfig { static constexpr ::std::uintptr_t rva = 0x1DBD60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestABTestConfig"; using Fn = Fn_RequestABTestConfig; };
    ::System::Void RequestABTestConfig(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::Il2CppList<::System::String*>* a5, ::Il2CppList<::System::String*>* a6, ::Il2CppDictionary<::System::String*, ::System::String*>* a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_REQUESTABTESTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_REQUESTABTESTCONFIG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABTestClient) == 0x10, "ABTestClient size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Base::ABTestPlatform
