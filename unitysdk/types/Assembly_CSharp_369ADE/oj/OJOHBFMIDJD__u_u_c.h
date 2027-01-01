#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJOHBFMIDJD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCFBB0B0)
#define OJOHBFMIDJD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCFBB0F0)
#define OJOHBFMIDJD_U_U_C_LOADATTRIBUTETYPES_B_31_1_OFFSET UNITYSDK_OFFSET(0xCFBB100)
#define OJOHBFMIDJD_U_U_C_LOADTRAITS_B_32_0_OFFSET UNITYSDK_OFFSET(0xCFBB110)
#define OJOHBFMIDJD_U_U_C_LOADTRAITS_B_32_2_OFFSET UNITYSDK_OFFSET(0xCFBB120)

namespace offsets {
struct OJOHBFMIDJD__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84249u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6A750u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_31_1 = 0x6A758u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_32_2 = 0x6A760u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_32_0 = 0x6A768u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCFBB0B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFBB0F0u;
    static constexpr ::std::uintptr_t kRva_u_u_LoadAttributeTypes_b_u_31_1 = 0xCFBB100u;
    static constexpr ::std::uintptr_t kRva_u_u_LoadTraits_b_u_32_0 = 0xCFBB110u;
    static constexpr ::std::uintptr_t kRva_u_u_LoadTraits_b_u_32_2 = 0xCFBB120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJOHBFMIDJD__u_u_c_TypeDefinitionIndex = 84249u;
#pragma pack(push, 1)
class OJOHBFMIDJD__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OJOHBFMIDJD__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OJOHBFMIDJD__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OJOHBFMIDJD__u_u_c_TypeDefinitionIndex, 0x6A750u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_31_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OJOHBFMIDJD__u_u_c_TypeDefinitionIndex, 0x6A758u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_32_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OJOHBFMIDJD__u_u_c_TypeDefinitionIndex, 0x6A760u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_32_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OJOHBFMIDJD__u_u_c_TypeDefinitionIndex, 0x6A768u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCFBB0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOHBFMIDJD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOHBFMIDJD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFBB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOHBFMIDJD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOHBFMIDJD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_LoadAttributeTypes_b_u_31_1 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_LoadAttributeTypes_b_u_31_1 { static constexpr ::std::uintptr_t rva = 0xCFBB100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_LoadAttributeTypes>b__31_1"; using Fn = Fn_u_u_LoadAttributeTypes_b_u_31_1; };
    ::Il2CppObject* u_u_LoadAttributeTypes_b_u_31_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOHBFMIDJD_U_U_C_LOADATTRIBUTETYPES_B_31_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOHBFMIDJD_U_U_C_LOADATTRIBUTETYPES_B_31_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_LoadTraits_b_u_32_0 = ::RPG::Client::MechCraft::MechCraftChipTraitType (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_LoadTraits_b_u_32_0 { static constexpr ::std::uintptr_t rva = 0xCFBB110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_LoadTraits>b__32_0"; using Fn = Fn_u_u_LoadTraits_b_u_32_0; };
    ::RPG::Client::MechCraft::MechCraftChipTraitType u_u_LoadTraits_b_u_32_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOHBFMIDJD_U_U_C_LOADTRAITS_B_32_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftChipTraitType (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOHBFMIDJD_U_U_C_LOADTRAITS_B_32_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_LoadTraits_b_u_32_2 = ::RPG::Client::MechCraft::MechCraftChipTraitType (*)(void*, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*);
    struct Hook_u_u_LoadTraits_b_u_32_2 { static constexpr ::std::uintptr_t rva = 0xCFBB120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_LoadTraits>b__32_2"; using Fn = Fn_u_u_LoadTraits_b_u_32_2; };
    ::RPG::Client::MechCraft::MechCraftChipTraitType u_u_LoadTraits_b_u_32_2(::RPG::Client::MechCraft::MechCraftChipTraitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOHBFMIDJD_U_U_C_LOADTRAITS_B_32_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftChipTraitType (*)(void*, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOHBFMIDJD_U_U_C_LOADTRAITS_B_32_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJOHBFMIDJD__u_u_c) == 0x10, "OJOHBFMIDJD__u_u_c size mismatch");
UNITYSDK_DIAG_POP
