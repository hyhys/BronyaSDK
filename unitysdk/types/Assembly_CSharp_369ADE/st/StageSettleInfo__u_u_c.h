#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STAGESETTLEINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF549580)
#define RPG_CLIENT_STAGESETTLEINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF5495C0)
#define RPG_CLIENT_STAGESETTLEINFO_U_U_C_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xF5495D0)

namespace RPG::Client {
namespace offsets {
struct StageSettleInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64004u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x13DB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x13DB8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF549580u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5495C0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xF5495D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageSettleInfo__u_u_c_TypeDefinitionIndex = 64004u;
#pragma pack(push, 1)
class StageSettleInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StageSettleInfo__u_u_c_TypeDefinitionIndex, 0x13DB0u));
    }
    [[nodiscard]] static ::RPG::Client::StageSettleInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::StageSettleInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(StageSettleInfo__u_u_c_TypeDefinitionIndex, 0x13DB8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF549580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5495C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::UInt32 (*)(void*, ::OGGELMMFPKP*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xF5495D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::UInt32 u_u_ctor_b_u_0_0(::OGGELMMFPKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_U_U_C_CTOR_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::OGGELMMFPKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_U_U_C_CTOR_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageSettleInfo__u_u_c) == 0x10, "StageSettleInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
