#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF3C1F00)
#define RPG_CLIENT_ROGUEMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF3C1F40)
#define RPG_CLIENT_ROGUEMODULE_U_U_C_HASROGUEENDLESSINDOING_B_25_0_OFFSET UNITYSDK_OFFSET(0xF3C1F50)
#define RPG_CLIENT_ROGUEMODULE_U_U_C_SHOWBUFFAEONFIRSTTALK_B_130_0_OFFSET UNITYSDK_OFFSET(0xF3C1FB0)

namespace RPG::Client {
namespace offsets {
struct RogueModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70596u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_130_0 = 0x6E620u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6E628u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_0 = 0x6E630u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF3C1F00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3C1F40u;
    static constexpr ::std::uintptr_t kRva_m_HasRogueEndlessInDoing_b_u_25_0 = 0xF3C1F50u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowBuffAeonFirstTalk_b_u_130_0 = 0xF3C1FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueModule__u_u_c_TypeDefinitionIndex = 70596u;
#pragma pack(push, 1)
class RogueModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_130_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(RogueModule__u_u_c_TypeDefinitionIndex, 0x6E620u));
    }
    [[nodiscard]] static ::RPG::Client::RogueModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueModule__u_u_c_TypeDefinitionIndex, 0x6E628u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_25_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueModule__u_u_c_TypeDefinitionIndex, 0x6E630u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF3C1F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3C1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasRogueEndlessInDoing_b_u_25_0 = ::System::Boolean (*)(void*, ::RPG::Client::RogueEndlessAreaData*, const ::MethodInfo*);
    struct Hook_m_HasRogueEndlessInDoing_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xF3C1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasRogueEndlessInDoing>b__25_0"; using Fn = Fn_m_HasRogueEndlessInDoing_b_u_25_0; };
    ::System::Boolean m_HasRogueEndlessInDoing_b_u_25_0(::RPG::Client::RogueEndlessAreaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMODULE_U_U_C_HASROGUEENDLESSINDOING_B_25_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueEndlessAreaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMODULE_U_U_C_HASROGUEENDLESSINDOING_B_25_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ShowBuffAeonFirstTalk_b_u_130_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowBuffAeonFirstTalk_b_u_130_0 { static constexpr ::std::uintptr_t rva = 0xF3C1FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowBuffAeonFirstTalk>b__130_0"; using Fn = Fn_u_u_ShowBuffAeonFirstTalk_b_u_130_0; };
    ::System::Void u_u_ShowBuffAeonFirstTalk_b_u_130_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMODULE_U_U_C_SHOWBUFFAEONFIRSTTALK_B_130_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMODULE_U_U_C_SHOWBUFFAEONFIRSTTALK_B_130_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueModule__u_u_c) == 0x10, "RogueModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
