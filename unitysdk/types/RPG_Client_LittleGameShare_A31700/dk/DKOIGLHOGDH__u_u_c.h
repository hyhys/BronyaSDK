#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKOIGLHOGDH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E5BAA00)
#define DKOIGLHOGDH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5BAA40)
#define DKOIGLHOGDH_U_U_C_CCTOR_B_3_0_OFFSET UNITYSDK_OFFSET(0x1E5BAA50)
#define DKOIGLHOGDH_U_U_C_CCTOR_B_3_1_OFFSET UNITYSDK_OFFSET(0x1E5BAA70)
#define DKOIGLHOGDH_U_U_C_CCTOR_B_3_2_OFFSET UNITYSDK_OFFSET(0x1E5BAAC0)
#define DKOIGLHOGDH_U_U_C_CCTOR_B_3_3_OFFSET UNITYSDK_OFFSET(0x1E5BABB0)
#define DKOIGLHOGDH_U_U_C_CCTOR_B_3_4_OFFSET UNITYSDK_OFFSET(0x1E5BABD0)
#define DKOIGLHOGDH_U_U_C_CCTOR_B_3_5_OFFSET UNITYSDK_OFFSET(0x1E5BABF0)
#define DKOIGLHOGDH_U_U_C_CCTOR_B_3_6_OFFSET UNITYSDK_OFFSET(0x1E5BAC40)
#define DKOIGLHOGDH_U_U_C_CCTOR_B_3_7_OFFSET UNITYSDK_OFFSET(0x1E5BAC90)
#define DKOIGLHOGDH_U_U_C_CCTOR_B_3_8_OFFSET UNITYSDK_OFFSET(0x1E5BAD50)
#define DKOIGLHOGDH_U_U_C_CCTOR_B_3_9_OFFSET UNITYSDK_OFFSET(0x1E5BAE70)

namespace offsets {
struct DKOIGLHOGDH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39019u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4D1A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E5BAA00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5BAA40u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_3_0 = 0x1E5BAA50u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_3_1 = 0x1E5BAA70u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_3_2 = 0x1E5BAAC0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_3_3 = 0x1E5BABB0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_3_4 = 0x1E5BABD0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_3_5 = 0x1E5BABF0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_3_6 = 0x1E5BAC40u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_3_7 = 0x1E5BAC90u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_3_8 = 0x1E5BAD50u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_3_9 = 0x1E5BAE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKOIGLHOGDH__u_u_c_TypeDefinitionIndex = 39019u;
#pragma pack(push, 1)
class DKOIGLHOGDH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::DKOIGLHOGDH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DKOIGLHOGDH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DKOIGLHOGDH__u_u_c_TypeDefinitionIndex, 0x4D1A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E5BAA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOIGLHOGDH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOIGLHOGDH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5BAA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOIGLHOGDH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOIGLHOGDH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_3_0 = ::LMIOHCMPBJB* (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x1E5BAA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__3_0"; using Fn = Fn_u_u_cctor_b_u_3_0; };
    ::LMIOHCMPBJB* u_u_cctor_b_u_3_0(::System::Int32 a1, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig* a2, ::PBGNKMMDBGD* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOIGLHOGDH_U_U_C_CCTOR_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMIOHCMPBJB* (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOIGLHOGDH_U_U_C_CCTOR_B_3_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_3_1 = ::LMIOHCMPBJB* (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0x1E5BAA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__3_1"; using Fn = Fn_u_u_cctor_b_u_3_1; };
    ::LMIOHCMPBJB* u_u_cctor_b_u_3_1(::System::Int32 a1, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig* a2, ::PBGNKMMDBGD* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOIGLHOGDH_U_U_C_CCTOR_B_3_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMIOHCMPBJB* (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOIGLHOGDH_U_U_C_CCTOR_B_3_1_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_3_2 = ::LMIOHCMPBJB* (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_3_2 { static constexpr ::std::uintptr_t rva = 0x1E5BAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__3_2"; using Fn = Fn_u_u_cctor_b_u_3_2; };
    ::LMIOHCMPBJB* u_u_cctor_b_u_3_2(::System::Int32 a1, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig* a2, ::PBGNKMMDBGD* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOIGLHOGDH_U_U_C_CCTOR_B_3_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMIOHCMPBJB* (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOIGLHOGDH_U_U_C_CCTOR_B_3_2_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_3_3 = ::LMIOHCMPBJB* (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_3_3 { static constexpr ::std::uintptr_t rva = 0x1E5BABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__3_3"; using Fn = Fn_u_u_cctor_b_u_3_3; };
    ::LMIOHCMPBJB* u_u_cctor_b_u_3_3(::System::Int32 a1, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig* a2, ::PBGNKMMDBGD* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOIGLHOGDH_U_U_C_CCTOR_B_3_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMIOHCMPBJB* (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOIGLHOGDH_U_U_C_CCTOR_B_3_3_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_3_4 = ::LMIOHCMPBJB* (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_3_4 { static constexpr ::std::uintptr_t rva = 0x1E5BABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__3_4"; using Fn = Fn_u_u_cctor_b_u_3_4; };
    ::LMIOHCMPBJB* u_u_cctor_b_u_3_4(::System::Int32 a1, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig* a2, ::PBGNKMMDBGD* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOIGLHOGDH_U_U_C_CCTOR_B_3_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMIOHCMPBJB* (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOIGLHOGDH_U_U_C_CCTOR_B_3_4_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_3_5 = ::LMIOHCMPBJB* (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_3_5 { static constexpr ::std::uintptr_t rva = 0x1E5BABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__3_5"; using Fn = Fn_u_u_cctor_b_u_3_5; };
    ::LMIOHCMPBJB* u_u_cctor_b_u_3_5(::System::Int32 a1, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig* a2, ::PBGNKMMDBGD* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOIGLHOGDH_U_U_C_CCTOR_B_3_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMIOHCMPBJB* (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOIGLHOGDH_U_U_C_CCTOR_B_3_5_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_3_6 = ::LMIOHCMPBJB* (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_3_6 { static constexpr ::std::uintptr_t rva = 0x1E5BAC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__3_6"; using Fn = Fn_u_u_cctor_b_u_3_6; };
    ::LMIOHCMPBJB* u_u_cctor_b_u_3_6(::System::Int32 a1, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig* a2, ::PBGNKMMDBGD* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOIGLHOGDH_U_U_C_CCTOR_B_3_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMIOHCMPBJB* (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOIGLHOGDH_U_U_C_CCTOR_B_3_6_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_3_7 = ::LMIOHCMPBJB* (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_3_7 { static constexpr ::std::uintptr_t rva = 0x1E5BAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__3_7"; using Fn = Fn_u_u_cctor_b_u_3_7; };
    ::LMIOHCMPBJB* u_u_cctor_b_u_3_7(::System::Int32 a1, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig* a2, ::PBGNKMMDBGD* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOIGLHOGDH_U_U_C_CCTOR_B_3_7_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMIOHCMPBJB* (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOIGLHOGDH_U_U_C_CCTOR_B_3_7_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_3_8 = ::LMIOHCMPBJB* (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_3_8 { static constexpr ::std::uintptr_t rva = 0x1E5BAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__3_8"; using Fn = Fn_u_u_cctor_b_u_3_8; };
    ::LMIOHCMPBJB* u_u_cctor_b_u_3_8(::System::Int32 a1, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig* a2, ::PBGNKMMDBGD* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOIGLHOGDH_U_U_C_CCTOR_B_3_8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMIOHCMPBJB* (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOIGLHOGDH_U_U_C_CCTOR_B_3_8_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_3_9 = ::LMIOHCMPBJB* (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_3_9 { static constexpr ::std::uintptr_t rva = 0x1E5BAE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__3_9"; using Fn = Fn_u_u_cctor_b_u_3_9; };
    ::LMIOHCMPBJB* u_u_cctor_b_u_3_9(::System::Int32 a1, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig* a2, ::PBGNKMMDBGD* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOIGLHOGDH_U_U_C_CCTOR_B_3_9_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMIOHCMPBJB* (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOIGLHOGDH_U_U_C_CCTOR_B_3_9_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKOIGLHOGDH__u_u_c) == 0x10, "DKOIGLHOGDH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
