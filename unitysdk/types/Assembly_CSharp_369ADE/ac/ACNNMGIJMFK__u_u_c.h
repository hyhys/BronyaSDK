#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACNNMGIJMFK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBADBC60)
#define ACNNMGIJMFK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBADBCA0)
#define ACNNMGIJMFK_U_U_C_CHECKHASAVATARCONFLICT_B_5_0_OFFSET UNITYSDK_OFFSET(0xBADBCB0)
#define ACNNMGIJMFK_U_U_C_CHECKHASAVATARCONFLICT_B_5_1_OFFSET UNITYSDK_OFFSET(0xBADBCC0)
#define ACNNMGIJMFK_U_U_C_CONFIRMEQUIPMENTCONFLICTCLEAR_B_8_0_OFFSET UNITYSDK_OFFSET(0xBADBDB0)
#define ACNNMGIJMFK_U_U_C_FILLCONFLICTSTAGEINDICESTO_B_12_0_OFFSET UNITYSDK_OFFSET(0xBADBE00)
#define ACNNMGIJMFK_U_U_C_FILLCONFLICTSTAGEINDICESTO_B_12_2_OFFSET UNITYSDK_OFFSET(0xBADBE10)

namespace offsets {
struct ACNNMGIJMFK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86963u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x1DE90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x1DE98u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x1DEA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1DEA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x1DEB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_2 = 0x1DEB8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBADBC60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBADBCA0u;
    static constexpr ::std::uintptr_t kRva_m_CheckHasAvatarConflict_b_u_5_0 = 0xBADBCB0u;
    static constexpr ::std::uintptr_t kRva_m_CheckHasAvatarConflict_b_u_5_1 = 0xBADBCC0u;
    static constexpr ::std::uintptr_t kRva_u_u_ConfirmEquipmentConflictClear_b_u_8_0 = 0xBADBDB0u;
    static constexpr ::std::uintptr_t kRva_u_u_FillConflictStageIndicesTo_b_u_12_0 = 0xBADBE00u;
    static constexpr ::std::uintptr_t kRva_u_u_FillConflictStageIndicesTo_b_u_12_2 = 0xBADBE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACNNMGIJMFK__u_u_c_TypeDefinitionIndex = 86963u;
#pragma pack(push, 1)
class ACNNMGIJMFK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ACNNMGIJMFK__u_u_c_TypeDefinitionIndex, 0x1DE90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ACNNMGIJMFK__u_u_c_TypeDefinitionIndex, 0x1DE98u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ACNNMGIJMFK__u_u_c_TypeDefinitionIndex, 0x1DEA0u));
    }
    [[nodiscard]] static ::ACNNMGIJMFK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ACNNMGIJMFK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ACNNMGIJMFK__u_u_c_TypeDefinitionIndex, 0x1DEA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ACNNMGIJMFK__u_u_c_TypeDefinitionIndex, 0x1DEB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ACNNMGIJMFK__u_u_c_TypeDefinitionIndex, 0x1DEB8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBADBC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBADBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckHasAvatarConflict_b_u_5_0 = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_CheckHasAvatarConflict_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xBADBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckHasAvatarConflict>b__5_0"; using Fn = Fn_m_CheckHasAvatarConflict_b_u_5_0; };
    ::System::Boolean m_CheckHasAvatarConflict_b_u_5_0(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_U_U_C_CHECKHASAVATARCONFLICT_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_U_U_C_CHECKHASAVATARCONFLICT_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckHasAvatarConflict_b_u_5_1 = ::JLCJBFLKOJD* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_CheckHasAvatarConflict_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xBADBCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckHasAvatarConflict>b__5_1"; using Fn = Fn_m_CheckHasAvatarConflict_b_u_5_1; };
    ::JLCJBFLKOJD* m_CheckHasAvatarConflict_b_u_5_1(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_U_U_C_CHECKHASAVATARCONFLICT_B_5_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLCJBFLKOJD* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_U_U_C_CHECKHASAVATARCONFLICT_B_5_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ConfirmEquipmentConflictClear_b_u_8_0 = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ConfirmEquipmentConflictClear_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xBADBDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ConfirmEquipmentConflictClear>b__8_0"; using Fn = Fn_u_u_ConfirmEquipmentConflictClear_b_u_8_0; };
    ::System::String* u_u_ConfirmEquipmentConflictClear_b_u_8_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_U_U_C_CONFIRMEQUIPMENTCONFLICTCLEAR_B_8_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_U_U_C_CONFIRMEQUIPMENTCONFLICTCLEAR_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_FillConflictStageIndicesTo_b_u_12_0 = ::System::Boolean (*)(void*, ::JLCJBFLKOJD*, const ::MethodInfo*);
    struct Hook_u_u_FillConflictStageIndicesTo_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xBADBE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillConflictStageIndicesTo>b__12_0"; using Fn = Fn_u_u_FillConflictStageIndicesTo_b_u_12_0; };
    ::System::Boolean u_u_FillConflictStageIndicesTo_b_u_12_0(::JLCJBFLKOJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_U_U_C_FILLCONFLICTSTAGEINDICESTO_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JLCJBFLKOJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_U_U_C_FILLCONFLICTSTAGEINDICESTO_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_FillConflictStageIndicesTo_b_u_12_2 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_FillConflictStageIndicesTo_b_u_12_2 { static constexpr ::std::uintptr_t rva = 0xBADBE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillConflictStageIndicesTo>b__12_2"; using Fn = Fn_u_u_FillConflictStageIndicesTo_b_u_12_2; };
    ::System::Boolean u_u_FillConflictStageIndicesTo_b_u_12_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_U_U_C_FILLCONFLICTSTAGEINDICESTO_B_12_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_U_U_C_FILLCONFLICTSTAGEINDICESTO_B_12_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACNNMGIJMFK__u_u_c) == 0x10, "ACNNMGIJMFK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
