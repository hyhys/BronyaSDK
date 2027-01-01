#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILOFKJGANPP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE7BD40)
#define ILOFKJGANPP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBE7BD70)
#define ILOFKJGANPP_U_U_C_HANDLEPOSTPROCESS_B_1_0_OFFSET UNITYSDK_OFFSET(0xBE7BD80)
#define ILOFKJGANPP_U_U_C_HANDLEPOSTPROCESS_B_1_2_OFFSET UNITYSDK_OFFSET(0xBE7C0F0)
#define ILOFKJGANPP_U_U_C_HANDLEPOSTPROCESS_B_1_1_OFFSET UNITYSDK_OFFSET(0xBE7C110)
#define ILOFKJGANPP_U_U_C_HANDLEPOSTPROCESS_B_1_3_OFFSET UNITYSDK_OFFSET(0xBE7C4A0)

namespace offsets {
struct ILOFKJGANPP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70282u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_2 = 0x77520u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_3 = 0x77528u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x77530u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x77538u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77540u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBE7BD40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE7BD70u;
    static constexpr ::std::uintptr_t kRva_m_HandlePostProcess_b_u_1_0 = 0xBE7BD80u;
    static constexpr ::std::uintptr_t kRva_m_HandlePostProcess_b_u_1_2 = 0xBE7C0F0u;
    static constexpr ::std::uintptr_t kRva_m_HandlePostProcess_b_u_1_1 = 0xBE7C110u;
    static constexpr ::std::uintptr_t kRva_m_HandlePostProcess_b_u_1_3 = 0xBE7C4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILOFKJGANPP__u_u_c_TypeDefinitionIndex = 70282u;
#pragma pack(push, 1)
class ILOFKJGANPP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILOFKJGANPP__u_u_c_TypeDefinitionIndex, 0x77520u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILOFKJGANPP__u_u_c_TypeDefinitionIndex, 0x77528u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILOFKJGANPP__u_u_c_TypeDefinitionIndex, 0x77530u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILOFKJGANPP__u_u_c_TypeDefinitionIndex, 0x77538u));
    }
    [[nodiscard]] static ::ILOFKJGANPP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ILOFKJGANPP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ILOFKJGANPP__u_u_c_TypeDefinitionIndex, 0x77540u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBE7BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILOFKJGANPP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILOFKJGANPP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE7BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILOFKJGANPP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILOFKJGANPP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandlePostProcess_b_u_1_0 = ::BFEOAPAHKLC* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_HandlePostProcess_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xBE7BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandlePostProcess>b__1_0"; using Fn = Fn_m_HandlePostProcess_b_u_1_0; };
    ::BFEOAPAHKLC* m_HandlePostProcess_b_u_1_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILOFKJGANPP_U_U_C_HANDLEPOSTPROCESS_B_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BFEOAPAHKLC* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILOFKJGANPP_U_U_C_HANDLEPOSTPROCESS_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePostProcess_b_u_1_2 = ::RPG::Client::RogueBuffData* (*)(void*, ::LJNBEGPNLDL*, const ::MethodInfo*);
    struct Hook_m_HandlePostProcess_b_u_1_2 { static constexpr ::std::uintptr_t rva = 0xBE7C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandlePostProcess>b__1_2"; using Fn = Fn_m_HandlePostProcess_b_u_1_2; };
    ::RPG::Client::RogueBuffData* m_HandlePostProcess_b_u_1_2(::LJNBEGPNLDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILOFKJGANPP_U_U_C_HANDLEPOSTPROCESS_B_1_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffData* (*)(void*, ::LJNBEGPNLDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILOFKJGANPP_U_U_C_HANDLEPOSTPROCESS_B_1_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePostProcess_b_u_1_1 = ::KCAMGNGBBLN* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_HandlePostProcess_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xBE7C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandlePostProcess>b__1_1"; using Fn = Fn_m_HandlePostProcess_b_u_1_1; };
    ::KCAMGNGBBLN* m_HandlePostProcess_b_u_1_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILOFKJGANPP_U_U_C_HANDLEPOSTPROCESS_B_1_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCAMGNGBBLN* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILOFKJGANPP_U_U_C_HANDLEPOSTPROCESS_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePostProcess_b_u_1_3 = ::RPG::Client::RogueBuffData* (*)(void*, ::HCOCIAMDBDO*, const ::MethodInfo*);
    struct Hook_m_HandlePostProcess_b_u_1_3 { static constexpr ::std::uintptr_t rva = 0xBE7C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandlePostProcess>b__1_3"; using Fn = Fn_m_HandlePostProcess_b_u_1_3; };
    ::RPG::Client::RogueBuffData* m_HandlePostProcess_b_u_1_3(::HCOCIAMDBDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILOFKJGANPP_U_U_C_HANDLEPOSTPROCESS_B_1_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffData* (*)(void*, ::HCOCIAMDBDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILOFKJGANPP_U_U_C_HANDLEPOSTPROCESS_B_1_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILOFKJGANPP__u_u_c) == 0x10, "ILOFKJGANPP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
