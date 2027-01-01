#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENDEAPMHAOI_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5CADE0)
#define ENDEAPMHAOI_U_U_C_U_DISPLAYCLASS20_0_REGISTEREVENTHANDLERS_G_HANDLER_0_OFFSET UNITYSDK_OFFSET(0x1E5CADF0)

namespace offsets {
struct ENDEAPMHAOI__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38990u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_eventHandler = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5CADE0u;
    static constexpr ::std::uintptr_t kRva_u_u_RegisterEventHandlers_g_u_handler_0 = 0x1E5CADF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENDEAPMHAOI__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 38990u;
#pragma pack(push, 1)
class ENDEAPMHAOI__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::ENDEAPMHAOI* u_u_4_u_this; // 0x10
    ::RPG::GameCore::CakeRaceEventHandler* eventHandler; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5CADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDEAPMHAOI_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDEAPMHAOI_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RegisterEventHandlers_g_u_handler_0 = ::System::Void (*)(void*, ::APKJLMDEMLI*, const ::MethodInfo*);
    struct Hook_u_u_RegisterEventHandlers_g_u_handler_0 { static constexpr ::std::uintptr_t rva = 0x1E5CADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RegisterEventHandlers>g__handler|0"; using Fn = Fn_u_u_RegisterEventHandlers_g_u_handler_0; };
    ::System::Void u_u_RegisterEventHandlers_g_u_handler_0(::APKJLMDEMLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDEAPMHAOI_U_U_C_U_DISPLAYCLASS20_0_REGISTEREVENTHANDLERS_G_HANDLER_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APKJLMDEMLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDEAPMHAOI_U_U_C_U_DISPLAYCLASS20_0_REGISTEREVENTHANDLERS_G_HANDLER_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENDEAPMHAOI__u_u_c_u_DisplayClass20_0) == 0x20, "ENDEAPMHAOI__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(ENDEAPMHAOI__u_u_c_u_DisplayClass20_0, u_u_4_u_this) == 0x10, "ENDEAPMHAOI__u_u_c_u_DisplayClass20_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ENDEAPMHAOI__u_u_c_u_DisplayClass20_0, eventHandler) == 0x18, "ENDEAPMHAOI__u_u_c_u_DisplayClass20_0.eventHandler offset mismatch");
UNITYSDK_DIAG_POP
