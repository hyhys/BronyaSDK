#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDDBB4C0)
#define RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDDBB4F0)
#define RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_CTOR_B_2_0_OFFSET UNITYSDK_OFFSET(0xDDBB500)
#define RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_CTOR_B_2_1_OFFSET UNITYSDK_OFFSET(0xDDBB580)
#define RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_CTOR_B_2_2_OFFSET UNITYSDK_OFFSET(0xDDBB590)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelChimeraInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65964u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_1 = 0x19320u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_2 = 0x19328u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x19330u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x19338u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDDBB4C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDBB4F0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_2_0 = 0xDDBB500u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_2_1 = 0xDDBB580u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_2_2 = 0xDDBB590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelChimeraInfo__u_u_c_TypeDefinitionIndex = 65964u;
#pragma pack(push, 1)
class ChimeraDuelChimeraInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelChimeraInfo__u_u_c_TypeDefinitionIndex, 0x19320u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelChimeraInfo__u_u_c_TypeDefinitionIndex, 0x19328u));
    }
    [[nodiscard]] static ::RPG::Client::ChimeraDuelChimeraInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChimeraDuelChimeraInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelChimeraInfo__u_u_c_TypeDefinitionIndex, 0x19330u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelChimeraInfo__u_u_c_TypeDefinitionIndex, 0x19338u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDDBB4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDBB4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_2_0 = ::RPG::Client::ChimeraDuelChimeraData* (*)(void*, ::RPG::GameCore::ChimeraDuelChimeraRow*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xDDBB500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__2_0"; using Fn = Fn_u_u_ctor_b_u_2_0; };
    ::RPG::Client::ChimeraDuelChimeraData* u_u_ctor_b_u_2_0(::RPG::GameCore::ChimeraDuelChimeraRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_CTOR_B_2_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraData* (*)(void*, ::RPG::GameCore::ChimeraDuelChimeraRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_CTOR_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_2_1 = ::System::Boolean (*)(void*, ::RPG::Client::ChimeraDuelChimeraData*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xDDBB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__2_1"; using Fn = Fn_u_u_ctor_b_u_2_1; };
    ::System::Boolean u_u_ctor_b_u_2_1(::RPG::Client::ChimeraDuelChimeraData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_CTOR_B_2_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChimeraDuelChimeraData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_CTOR_B_2_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_2_2 = ::System::UInt32 (*)(void*, ::RPG::Client::ChimeraDuelChimeraData*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_2_2 { static constexpr ::std::uintptr_t rva = 0xDDBB590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__2_2"; using Fn = Fn_u_u_ctor_b_u_2_2; };
    ::System::UInt32 u_u_ctor_b_u_2_2(::RPG::Client::ChimeraDuelChimeraData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_CTOR_B_2_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ChimeraDuelChimeraData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_CTOR_B_2_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelChimeraInfo__u_u_c) == 0x10, "ChimeraDuelChimeraInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
