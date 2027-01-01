#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHODDAGHLFG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD39A2C0)
#define PHODDAGHLFG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD39A300)
#define PHODDAGHLFG_U_U_C_TOSTRING_B_1_0_OFFSET UNITYSDK_OFFSET(0xD39A310)
#define PHODDAGHLFG_U_U_C_TOSTRING_B_1_1_OFFSET UNITYSDK_OFFSET(0xD39A330)
#define PHODDAGHLFG_U_U_C_TOSTRING_B_1_2_OFFSET UNITYSDK_OFFSET(0xD39A350)
#define PHODDAGHLFG_U_U_C_TOSTRING_B_1_3_OFFSET UNITYSDK_OFFSET(0xD39A370)

namespace offsets {
struct PHODDAGHLFG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70665u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_2 = 0x78B80u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78B88u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x78B90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_3 = 0x78B98u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x78BA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD39A2C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD39A300u;
    static constexpr ::std::uintptr_t kRva_m_ToString_b_u_1_0 = 0xD39A310u;
    static constexpr ::std::uintptr_t kRva_m_ToString_b_u_1_1 = 0xD39A330u;
    static constexpr ::std::uintptr_t kRva_m_ToString_b_u_1_2 = 0xD39A350u;
    static constexpr ::std::uintptr_t kRva_m_ToString_b_u_1_3 = 0xD39A370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHODDAGHLFG__u_u_c_TypeDefinitionIndex = 70665u;
#pragma pack(push, 1)
class PHODDAGHLFG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PHODDAGHLFG__u_u_c_TypeDefinitionIndex, 0x78B80u));
    }
    [[nodiscard]] static ::PHODDAGHLFG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::PHODDAGHLFG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PHODDAGHLFG__u_u_c_TypeDefinitionIndex, 0x78B88u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PHODDAGHLFG__u_u_c_TypeDefinitionIndex, 0x78B90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PHODDAGHLFG__u_u_c_TypeDefinitionIndex, 0x78B98u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PHODDAGHLFG__u_u_c_TypeDefinitionIndex, 0x78BA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD39A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHODDAGHLFG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHODDAGHLFG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD39A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHODDAGHLFG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHODDAGHLFG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ToString_b_u_1_0 = ::Il2CppObject* (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_m_ToString_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xD39A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ToString>b__1_0"; using Fn = Fn_m_ToString_b_u_1_0; };
    ::Il2CppObject* m_ToString_b_u_1_0(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHODDAGHLFG_U_U_C_TOSTRING_B_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHODDAGHLFG_U_U_C_TOSTRING_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ToString_b_u_1_1 = ::Il2CppObject* (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_m_ToString_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xD39A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ToString>b__1_1"; using Fn = Fn_m_ToString_b_u_1_1; };
    ::Il2CppObject* m_ToString_b_u_1_1(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHODDAGHLFG_U_U_C_TOSTRING_B_1_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHODDAGHLFG_U_U_C_TOSTRING_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ToString_b_u_1_2 = ::Il2CppObject* (*)(void*, ::RPG::Client::RogueTournHexData*, const ::MethodInfo*);
    struct Hook_m_ToString_b_u_1_2 { static constexpr ::std::uintptr_t rva = 0xD39A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ToString>b__1_2"; using Fn = Fn_m_ToString_b_u_1_2; };
    ::Il2CppObject* m_ToString_b_u_1_2(::RPG::Client::RogueTournHexData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHODDAGHLFG_U_U_C_TOSTRING_B_1_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::RogueTournHexData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHODDAGHLFG_U_U_C_TOSTRING_B_1_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ToString_b_u_1_3 = ::Il2CppObject* (*)(void*, ::RPG::Client::RogueTournHexData*, const ::MethodInfo*);
    struct Hook_m_ToString_b_u_1_3 { static constexpr ::std::uintptr_t rva = 0xD39A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ToString>b__1_3"; using Fn = Fn_m_ToString_b_u_1_3; };
    ::Il2CppObject* m_ToString_b_u_1_3(::RPG::Client::RogueTournHexData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHODDAGHLFG_U_U_C_TOSTRING_B_1_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::RogueTournHexData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHODDAGHLFG_U_U_C_TOSTRING_B_1_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHODDAGHLFG__u_u_c) == 0x10, "PHODDAGHLFG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
