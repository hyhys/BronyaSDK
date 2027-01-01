#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFB2DDC0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFB2DDF0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_0_OFFSET UNITYSDK_OFFSET(0xFB2DE00)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_1_OFFSET UNITYSDK_OFFSET(0xFB2DEB0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_2_OFFSET UNITYSDK_OFFSET(0xFB2DF50)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_3_OFFSET UNITYSDK_OFFSET(0xFB2DF80)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_4_OFFSET UNITYSDK_OFFSET(0xFB2DFF0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_5_OFFSET UNITYSDK_OFFSET(0xFB2E020)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_6_OFFSET UNITYSDK_OFFSET(0xFB2E050)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_7_OFFSET UNITYSDK_OFFSET(0xFB2E120)

namespace RPG::GameCore {
namespace offsets {
struct GameEntityExtensions__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60162u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6C2E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFB2DDC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB2DDF0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_101_0 = 0xFB2DE00u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_101_1 = 0xFB2DEB0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_101_2 = 0xFB2DF50u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_101_3 = 0xFB2DF80u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_101_4 = 0xFB2DFF0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_101_5 = 0xFB2E020u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_101_6 = 0xFB2E050u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_101_7 = 0xFB2E120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameEntityExtensions__u_u_c_TypeDefinitionIndex = 60162u;
#pragma pack(push, 1)
class GameEntityExtensions__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::GameEntityExtensions__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::GameCore::GameEntityExtensions__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GameEntityExtensions__u_u_c_TypeDefinitionIndex, 0x6C2E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFB2DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB2DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_101_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_101_0 { static constexpr ::std::uintptr_t rva = 0xFB2DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__101_0"; using Fn = Fn_u_u_cctor_b_u_101_0; };
    ::System::Boolean u_u_cctor_b_u_101_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_101_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_101_1 { static constexpr ::std::uintptr_t rva = 0xFB2DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__101_1"; using Fn = Fn_u_u_cctor_b_u_101_1; };
    ::System::Boolean u_u_cctor_b_u_101_1(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_101_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_101_2 { static constexpr ::std::uintptr_t rva = 0xFB2DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__101_2"; using Fn = Fn_u_u_cctor_b_u_101_2; };
    ::System::Boolean u_u_cctor_b_u_101_2(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_101_3 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_101_3 { static constexpr ::std::uintptr_t rva = 0xFB2DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__101_3"; using Fn = Fn_u_u_cctor_b_u_101_3; };
    ::System::Boolean u_u_cctor_b_u_101_3(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_101_4 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_101_4 { static constexpr ::std::uintptr_t rva = 0xFB2DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__101_4"; using Fn = Fn_u_u_cctor_b_u_101_4; };
    ::System::Boolean u_u_cctor_b_u_101_4(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_101_5 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_101_5 { static constexpr ::std::uintptr_t rva = 0xFB2E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__101_5"; using Fn = Fn_u_u_cctor_b_u_101_5; };
    ::System::Boolean u_u_cctor_b_u_101_5(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_101_6 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_101_6 { static constexpr ::std::uintptr_t rva = 0xFB2E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__101_6"; using Fn = Fn_u_u_cctor_b_u_101_6; };
    ::System::Boolean u_u_cctor_b_u_101_6(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_101_7 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_101_7 { static constexpr ::std::uintptr_t rva = 0xFB2E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__101_7"; using Fn = Fn_u_u_cctor_b_u_101_7; };
    ::System::Boolean u_u_cctor_b_u_101_7(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_7_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_U_U_C_CCTOR_B_101_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameEntityExtensions__u_u_c) == 0x10, "GameEntityExtensions__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
