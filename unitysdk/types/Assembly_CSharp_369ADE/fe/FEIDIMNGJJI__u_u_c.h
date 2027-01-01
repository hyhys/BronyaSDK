#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEIDIMNGJJI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17133CB0)
#define FEIDIMNGJJI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17133CE0)
#define FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_0_OFFSET UNITYSDK_OFFSET(0x17133CF0)
#define FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_4_OFFSET UNITYSDK_OFFSET(0x17134060)
#define FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_1_OFFSET UNITYSDK_OFFSET(0x17134080)
#define FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_5_OFFSET UNITYSDK_OFFSET(0x17134410)
#define FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_2_OFFSET UNITYSDK_OFFSET(0x17134430)
#define FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_6_OFFSET UNITYSDK_OFFSET(0x171347A0)
#define FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_3_OFFSET UNITYSDK_OFFSET(0x171347C0)
#define FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_7_OFFSET UNITYSDK_OFFSET(0x17134B50)

namespace offsets {
struct FEIDIMNGJJI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70284u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x25FB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_2 = 0x25FB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_7 = 0x25FC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_6 = 0x25FC8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x25FD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x25FD8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_3 = 0x25FE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_4 = 0x25FE8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_5 = 0x25FF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17133CB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17133CE0u;
    static constexpr ::std::uintptr_t kRva_m_HandlePostProcess_b_u_1_0 = 0x17133CF0u;
    static constexpr ::std::uintptr_t kRva_m_HandlePostProcess_b_u_1_4 = 0x17134060u;
    static constexpr ::std::uintptr_t kRva_m_HandlePostProcess_b_u_1_1 = 0x17134080u;
    static constexpr ::std::uintptr_t kRva_m_HandlePostProcess_b_u_1_5 = 0x17134410u;
    static constexpr ::std::uintptr_t kRva_m_HandlePostProcess_b_u_1_2 = 0x17134430u;
    static constexpr ::std::uintptr_t kRva_m_HandlePostProcess_b_u_1_6 = 0x171347A0u;
    static constexpr ::std::uintptr_t kRva_m_HandlePostProcess_b_u_1_3 = 0x171347C0u;
    static constexpr ::std::uintptr_t kRva_m_HandlePostProcess_b_u_1_7 = 0x17134B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEIDIMNGJJI__u_u_c_TypeDefinitionIndex = 70284u;
#pragma pack(push, 1)
class FEIDIMNGJJI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FEIDIMNGJJI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FEIDIMNGJJI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FEIDIMNGJJI__u_u_c_TypeDefinitionIndex, 0x25FB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FEIDIMNGJJI__u_u_c_TypeDefinitionIndex, 0x25FB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_7() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FEIDIMNGJJI__u_u_c_TypeDefinitionIndex, 0x25FC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_6() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FEIDIMNGJJI__u_u_c_TypeDefinitionIndex, 0x25FC8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FEIDIMNGJJI__u_u_c_TypeDefinitionIndex, 0x25FD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FEIDIMNGJJI__u_u_c_TypeDefinitionIndex, 0x25FD8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FEIDIMNGJJI__u_u_c_TypeDefinitionIndex, 0x25FE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FEIDIMNGJJI__u_u_c_TypeDefinitionIndex, 0x25FE8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FEIDIMNGJJI__u_u_c_TypeDefinitionIndex, 0x25FF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17133CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIDIMNGJJI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIDIMNGJJI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17133CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIDIMNGJJI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIDIMNGJJI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandlePostProcess_b_u_1_0 = ::ODENGLAMPEH* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_HandlePostProcess_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x17133CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandlePostProcess>b__1_0"; using Fn = Fn_m_HandlePostProcess_b_u_1_0; };
    ::ODENGLAMPEH* m_HandlePostProcess_b_u_1_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODENGLAMPEH* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePostProcess_b_u_1_4 = ::RPG::Client::RogueFormulaData* (*)(void*, ::HMJOALIFFGO*, const ::MethodInfo*);
    struct Hook_m_HandlePostProcess_b_u_1_4 { static constexpr ::std::uintptr_t rva = 0x17134060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandlePostProcess>b__1_4"; using Fn = Fn_m_HandlePostProcess_b_u_1_4; };
    ::RPG::Client::RogueFormulaData* m_HandlePostProcess_b_u_1_4(::HMJOALIFFGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaData* (*)(void*, ::HMJOALIFFGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePostProcess_b_u_1_1 = ::PHLFCAAANAE* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_HandlePostProcess_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0x17134080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandlePostProcess>b__1_1"; using Fn = Fn_m_HandlePostProcess_b_u_1_1; };
    ::PHLFCAAANAE* m_HandlePostProcess_b_u_1_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHLFCAAANAE* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePostProcess_b_u_1_5 = ::RPG::Client::RogueFormulaData* (*)(void*, ::DJDGPBBPACL*, const ::MethodInfo*);
    struct Hook_m_HandlePostProcess_b_u_1_5 { static constexpr ::std::uintptr_t rva = 0x17134410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandlePostProcess>b__1_5"; using Fn = Fn_m_HandlePostProcess_b_u_1_5; };
    ::RPG::Client::RogueFormulaData* m_HandlePostProcess_b_u_1_5(::DJDGPBBPACL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaData* (*)(void*, ::DJDGPBBPACL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePostProcess_b_u_1_2 = ::DDGKLDJJBKK* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_HandlePostProcess_b_u_1_2 { static constexpr ::std::uintptr_t rva = 0x17134430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandlePostProcess>b__1_2"; using Fn = Fn_m_HandlePostProcess_b_u_1_2; };
    ::DDGKLDJJBKK* m_HandlePostProcess_b_u_1_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDGKLDJJBKK* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePostProcess_b_u_1_6 = ::RPG::Client::RogueFormulaData* (*)(void*, ::OGNDLEOODHN*, const ::MethodInfo*);
    struct Hook_m_HandlePostProcess_b_u_1_6 { static constexpr ::std::uintptr_t rva = 0x171347A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandlePostProcess>b__1_6"; using Fn = Fn_m_HandlePostProcess_b_u_1_6; };
    ::RPG::Client::RogueFormulaData* m_HandlePostProcess_b_u_1_6(::OGNDLEOODHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaData* (*)(void*, ::OGNDLEOODHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePostProcess_b_u_1_3 = ::OAAOEKMCCNG* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_HandlePostProcess_b_u_1_3 { static constexpr ::std::uintptr_t rva = 0x171347C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandlePostProcess>b__1_3"; using Fn = Fn_m_HandlePostProcess_b_u_1_3; };
    ::OAAOEKMCCNG* m_HandlePostProcess_b_u_1_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAAOEKMCCNG* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePostProcess_b_u_1_7 = ::RPG::Client::RogueFormulaData* (*)(void*, ::DPGJKPEOAEL*, const ::MethodInfo*);
    struct Hook_m_HandlePostProcess_b_u_1_7 { static constexpr ::std::uintptr_t rva = 0x17134B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandlePostProcess>b__1_7"; using Fn = Fn_m_HandlePostProcess_b_u_1_7; };
    ::RPG::Client::RogueFormulaData* m_HandlePostProcess_b_u_1_7(::DPGJKPEOAEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_7_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaData* (*)(void*, ::DPGJKPEOAEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIDIMNGJJI_U_U_C_HANDLEPOSTPROCESS_B_1_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEIDIMNGJJI__u_u_c) == 0x10, "FEIDIMNGJJI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
