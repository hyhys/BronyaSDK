#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEUTILS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF488EB0)
#define RPG_CLIENT_ROGUEUTILS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF488EF0)
#define RPG_CLIENT_ROGUEUTILS_U_U_C_HASSCHEDULEROGUEAREAINDOING_B_22_0_OFFSET UNITYSDK_OFFSET(0xF488F00)
#define RPG_CLIENT_ROGUEUTILS_U_U_C_GETSCHEDULEROGUEAREAIDINDOING_B_23_0_OFFSET UNITYSDK_OFFSET(0xF488F70)

namespace RPG::Client {
namespace offsets {
struct RogueUtils__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70622u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_0 = 0x3270u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x3278u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3280u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF488EB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF488EF0u;
    static constexpr ::std::uintptr_t kRva_m_HasScheduleRogueAreaInDoing_b_u_22_0 = 0xF488F00u;
    static constexpr ::std::uintptr_t kRva_m_GetScheduleRogueAreaIDInDoing_b_u_23_0 = 0xF488F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueUtils__u_u_c_TypeDefinitionIndex = 70622u;
#pragma pack(push, 1)
class RogueUtils__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_22_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueUtils__u_u_c_TypeDefinitionIndex, 0x3270u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueUtils__u_u_c_TypeDefinitionIndex, 0x3278u));
    }
    [[nodiscard]] static ::RPG::Client::RogueUtils__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueUtils__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueUtils__u_u_c_TypeDefinitionIndex, 0x3280u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF488EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF488EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasScheduleRogueAreaInDoing_b_u_22_0 = ::System::Boolean (*)(void*, ::RPG::Client::RogueAreaData*, const ::MethodInfo*);
    struct Hook_m_HasScheduleRogueAreaInDoing_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xF488F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasScheduleRogueAreaInDoing>b__22_0"; using Fn = Fn_m_HasScheduleRogueAreaInDoing_b_u_22_0; };
    ::System::Boolean m_HasScheduleRogueAreaInDoing_b_u_22_0(::RPG::Client::RogueAreaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_U_U_C_HASSCHEDULEROGUEAREAINDOING_B_22_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueAreaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_U_U_C_HASSCHEDULEROGUEAREAINDOING_B_22_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetScheduleRogueAreaIDInDoing_b_u_23_0 = ::System::Boolean (*)(void*, ::RPG::Client::RogueAreaData*, const ::MethodInfo*);
    struct Hook_m_GetScheduleRogueAreaIDInDoing_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xF488F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetScheduleRogueAreaIDInDoing>b__23_0"; using Fn = Fn_m_GetScheduleRogueAreaIDInDoing_b_u_23_0; };
    ::System::Boolean m_GetScheduleRogueAreaIDInDoing_b_u_23_0(::RPG::Client::RogueAreaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_U_U_C_GETSCHEDULEROGUEAREAIDINDOING_B_23_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueAreaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_U_U_C_GETSCHEDULEROGUEAREAIDINDOING_B_23_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueUtils__u_u_c) == 0x10, "RogueUtils__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
