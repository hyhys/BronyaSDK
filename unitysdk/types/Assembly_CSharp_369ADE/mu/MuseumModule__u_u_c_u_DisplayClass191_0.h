#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSEUMMODULE_U_U_C_U_DISPLAYCLASS191_0_CTOR_OFFSET UNITYSDK_OFFSET(0xED0AB90)
#define RPG_CLIENT_MUSEUMMODULE_U_U_C_U_DISPLAYCLASS191_0_TRIGGERPERFORMANCEANDEXITMUSEUM_B_0_OFFSET UNITYSDK_OFFSET(0xED0B930)

namespace RPG::Client {
namespace offsets {
struct MuseumModule__u_u_c_u_DisplayClass191_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69465u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_customString = 0x10u;
    static constexpr ::std::size_t kField_adventurePhase = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED0AB90u;
    static constexpr ::std::uintptr_t kRva_u_u_TriggerPerformanceAndExitMuseum_b_u_0 = 0xED0B930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumModule__u_u_c_u_DisplayClass191_0_TypeDefinitionIndex = 69465u;
#pragma pack(push, 1)
class MuseumModule__u_u_c_u_DisplayClass191_0 : public ::Il2CppObject {
public:
    ::System::String* customString; // 0x10
    ::RPG::Client::AdventurePhase* adventurePhase; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED0AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_U_U_C_U_DISPLAYCLASS191_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_U_U_C_U_DISPLAYCLASS191_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TriggerPerformanceAndExitMuseum_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TriggerPerformanceAndExitMuseum_b_u_0 { static constexpr ::std::uintptr_t rva = 0xED0B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TriggerPerformanceAndExitMuseum>b__0"; using Fn = Fn_u_u_TriggerPerformanceAndExitMuseum_b_u_0; };
    ::System::Void u_u_TriggerPerformanceAndExitMuseum_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_U_U_C_U_DISPLAYCLASS191_0_TRIGGERPERFORMANCEANDEXITMUSEUM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_U_U_C_U_DISPLAYCLASS191_0_TRIGGERPERFORMANCEANDEXITMUSEUM_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumModule__u_u_c_u_DisplayClass191_0) == 0x20, "MuseumModule__u_u_c_u_DisplayClass191_0 size mismatch");
static_assert(offsetof(MuseumModule__u_u_c_u_DisplayClass191_0, customString) == 0x10, "MuseumModule__u_u_c_u_DisplayClass191_0.customString offset mismatch");
static_assert(offsetof(MuseumModule__u_u_c_u_DisplayClass191_0, adventurePhase) == 0x18, "MuseumModule__u_u_c_u_DisplayClass191_0.adventurePhase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
