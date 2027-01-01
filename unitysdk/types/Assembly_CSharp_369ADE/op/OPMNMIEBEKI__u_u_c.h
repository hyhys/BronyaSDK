#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPMNMIEBEKI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD0BF4F0)
#define OPMNMIEBEKI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD0BF530)
#define OPMNMIEBEKI_U_U_C_SELECTENTITYIDS_B_4_0_OFFSET UNITYSDK_OFFSET(0xD0BF540)
#define OPMNMIEBEKI_U_U_C_SELECTENTITYIDS_B_4_1_OFFSET UNITYSDK_OFFSET(0xD0BF560)
#define OPMNMIEBEKI_U_U_C_SELECTENTITYIDS_B_4_3_OFFSET UNITYSDK_OFFSET(0xD0BF580)

namespace offsets {
struct OPMNMIEBEKI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81961u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_3 = 0x76D30u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76D38u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x76D40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x76D48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD0BF4F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0BF530u;
    static constexpr ::std::uintptr_t kRva_m_SelectEntityIDs_b_u_4_0 = 0xD0BF540u;
    static constexpr ::std::uintptr_t kRva_m_SelectEntityIDs_b_u_4_1 = 0xD0BF560u;
    static constexpr ::std::uintptr_t kRva_m_SelectEntityIDs_b_u_4_3 = 0xD0BF580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPMNMIEBEKI__u_u_c_TypeDefinitionIndex = 81961u;
#pragma pack(push, 1)
class OPMNMIEBEKI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OPMNMIEBEKI__u_u_c_TypeDefinitionIndex, 0x76D30u));
    }
    [[nodiscard]] static ::OPMNMIEBEKI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OPMNMIEBEKI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OPMNMIEBEKI__u_u_c_TypeDefinitionIndex, 0x76D38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OPMNMIEBEKI__u_u_c_TypeDefinitionIndex, 0x76D40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OPMNMIEBEKI__u_u_c_TypeDefinitionIndex, 0x76D48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD0BF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPMNMIEBEKI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPMNMIEBEKI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0BF530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPMNMIEBEKI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPMNMIEBEKI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SelectEntityIDs_b_u_4_0 = ::System::Int32 (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*);
    struct Hook_m_SelectEntityIDs_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xD0BF540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SelectEntityIDs>b__4_0"; using Fn = Fn_m_SelectEntityIDs_b_u_4_0; };
    ::System::Int32 m_SelectEntityIDs_b_u_4_0(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPMNMIEBEKI_U_U_C_SELECTENTITYIDS_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPMNMIEBEKI_U_U_C_SELECTENTITYIDS_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SelectEntityIDs_b_u_4_1 = ::System::Int32 (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*);
    struct Hook_m_SelectEntityIDs_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xD0BF560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SelectEntityIDs>b__4_1"; using Fn = Fn_m_SelectEntityIDs_b_u_4_1; };
    ::System::Int32 m_SelectEntityIDs_b_u_4_1(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPMNMIEBEKI_U_U_C_SELECTENTITYIDS_B_4_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPMNMIEBEKI_U_U_C_SELECTENTITYIDS_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SelectEntityIDs_b_u_4_3 = ::System::Int32 (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*);
    struct Hook_m_SelectEntityIDs_b_u_4_3 { static constexpr ::std::uintptr_t rva = 0xD0BF580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SelectEntityIDs>b__4_3"; using Fn = Fn_m_SelectEntityIDs_b_u_4_3; };
    ::System::Int32 m_SelectEntityIDs_b_u_4_3(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPMNMIEBEKI_U_U_C_SELECTENTITYIDS_B_4_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPMNMIEBEKI_U_U_C_SELECTENTITYIDS_B_4_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPMNMIEBEKI__u_u_c) == 0x10, "OPMNMIEBEKI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
