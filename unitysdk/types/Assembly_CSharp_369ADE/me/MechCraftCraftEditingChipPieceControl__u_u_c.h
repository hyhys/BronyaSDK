#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEA39450)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEA39490)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_U_U_C_BIND_B_24_0_OFFSET UNITYSDK_OFFSET(0xEA394A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_U_U_C_BIND_B_24_1_OFFSET UNITYSDK_OFFSET(0xEA394B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_U_U_C_BIND_B_24_2_OFFSET UNITYSDK_OFFSET(0xEA39520)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftEditingChipPieceControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84579u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5EB00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_0 = 0x5EB08u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_1 = 0x5EB10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_2 = 0x5EB18u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEA39450u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA39490u;
    static constexpr ::std::uintptr_t kRva_u_u_Bind_b_u_24_0 = 0xEA394A0u;
    static constexpr ::std::uintptr_t kRva_u_u_Bind_b_u_24_1 = 0xEA394B0u;
    static constexpr ::std::uintptr_t kRva_u_u_Bind_b_u_24_2 = 0xEA39520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftEditingChipPieceControl__u_u_c_TypeDefinitionIndex = 84579u;
#pragma pack(push, 1)
class MechCraftCraftEditingChipPieceControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::MechCraft::View::MechCraftCraftEditingChipPieceControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftEditingChipPieceControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftCraftEditingChipPieceControl__u_u_c_TypeDefinitionIndex, 0x5EB00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftCraftEditingChipPieceControl__u_u_c_TypeDefinitionIndex, 0x5EB08u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftCraftEditingChipPieceControl__u_u_c_TypeDefinitionIndex, 0x5EB10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftCraftEditingChipPieceControl__u_u_c_TypeDefinitionIndex, 0x5EB18u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEA39450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA39490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Bind_b_u_24_0 = ::System::Boolean (*)(void*, ::IALBJEGDCFI__OADCCJFBFFF*, const ::MethodInfo*);
    struct Hook_u_u_Bind_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xEA394A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Bind>b__24_0"; using Fn = Fn_u_u_Bind_b_u_24_0; };
    ::System::Boolean u_u_Bind_b_u_24_0(::IALBJEGDCFI__OADCCJFBFFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_U_U_C_BIND_B_24_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IALBJEGDCFI__OADCCJFBFFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_U_U_C_BIND_B_24_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Bind_b_u_24_1 = ::System::Boolean (*)(void*, ::IALBJEGDCFI__OADCCJFBFFF*, const ::MethodInfo*);
    struct Hook_u_u_Bind_b_u_24_1 { static constexpr ::std::uintptr_t rva = 0xEA394B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Bind>b__24_1"; using Fn = Fn_u_u_Bind_b_u_24_1; };
    ::System::Boolean u_u_Bind_b_u_24_1(::IALBJEGDCFI__OADCCJFBFFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_U_U_C_BIND_B_24_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IALBJEGDCFI__OADCCJFBFFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_U_U_C_BIND_B_24_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Bind_b_u_24_2 = ::Il2CppObject* (*)(void*, ::IALBJEGDCFI__OADCCJFBFFF*, const ::MethodInfo*);
    struct Hook_u_u_Bind_b_u_24_2 { static constexpr ::std::uintptr_t rva = 0xEA39520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Bind>b__24_2"; using Fn = Fn_u_u_Bind_b_u_24_2; };
    ::Il2CppObject* u_u_Bind_b_u_24_2(::IALBJEGDCFI__OADCCJFBFFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_U_U_C_BIND_B_24_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IALBJEGDCFI__OADCCJFBFFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_U_U_C_BIND_B_24_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftEditingChipPieceControl__u_u_c) == 0x10, "MechCraftCraftEditingChipPieceControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
