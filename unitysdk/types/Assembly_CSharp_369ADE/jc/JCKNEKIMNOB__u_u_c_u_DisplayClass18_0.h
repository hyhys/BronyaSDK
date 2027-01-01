#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCKNEKIMNOB_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBFC5D50)
#define JCKNEKIMNOB_U_U_C_U_DISPLAYCLASS18_0_ADD2DBRICKINTERACTTRIGGER_B_0_OFFSET UNITYSDK_OFFSET(0xBFC65F0)
#define JCKNEKIMNOB_U_U_C_U_DISPLAYCLASS18_0_ADD2DBRICKINTERACTTRIGGER_B_1_OFFSET UNITYSDK_OFFSET(0xBFC6950)
#define JCKNEKIMNOB_U_U_C_U_DISPLAYCLASS18_0_ADD2DBRICKINTERACTTRIGGER_B_2_OFFSET UNITYSDK_OFFSET(0xBFC6AC0)

namespace offsets {
struct JCKNEKIMNOB__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80399u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_triggerEntity = 0x10u;
    static constexpr ::std::size_t kField_ownerEntity = 0x18u;
    static constexpr ::std::size_t kField_buttonConfig = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_data = 0x30u;
    static constexpr ::std::size_t kField_parentStruct = 0x38u;
    static constexpr ::std::size_t kField_scene = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFC5D50u;
    static constexpr ::std::uintptr_t kRva_u_u_Add2DBrickInteractTrigger_b_u_0 = 0xBFC65F0u;
    static constexpr ::std::uintptr_t kRva_u_u_Add2DBrickInteractTrigger_b_u_1 = 0xBFC6950u;
    static constexpr ::std::uintptr_t kRva_u_u_Add2DBrickInteractTrigger_b_u_2 = 0xBFC6AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCKNEKIMNOB__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 80399u;
#pragma pack(push, 1)
class JCKNEKIMNOB__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::INMMPMDELKE* triggerEntity; // 0x10
    ::INMMPMDELKE* ownerEntity; // 0x18
    ::RPG::GameCore::PropButtonConfig* buttonConfig; // 0x20
    ::JCKNEKIMNOB* u_u_4_u_this; // 0x28
    ::Il2CppObject* data; // 0x30
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelStructGameView* parentStruct; // 0x38
    ::KIEGLMIFDHD* scene; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFC5D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCKNEKIMNOB_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCKNEKIMNOB_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Add2DBrickInteractTrigger_b_u_0 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_u_u_Add2DBrickInteractTrigger_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBFC65F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Add2DBrickInteractTrigger>b__0"; using Fn = Fn_u_u_Add2DBrickInteractTrigger_b_u_0; };
    ::System::Void u_u_Add2DBrickInteractTrigger_b_u_0(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCKNEKIMNOB_U_U_C_U_DISPLAYCLASS18_0_ADD2DBRICKINTERACTTRIGGER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCKNEKIMNOB_U_U_C_U_DISPLAYCLASS18_0_ADD2DBRICKINTERACTTRIGGER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Add2DBrickInteractTrigger_b_u_1 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_u_u_Add2DBrickInteractTrigger_b_u_1 { static constexpr ::std::uintptr_t rva = 0xBFC6950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Add2DBrickInteractTrigger>b__1"; using Fn = Fn_u_u_Add2DBrickInteractTrigger_b_u_1; };
    ::System::Void u_u_Add2DBrickInteractTrigger_b_u_1(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCKNEKIMNOB_U_U_C_U_DISPLAYCLASS18_0_ADD2DBRICKINTERACTTRIGGER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCKNEKIMNOB_U_U_C_U_DISPLAYCLASS18_0_ADD2DBRICKINTERACTTRIGGER_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Add2DBrickInteractTrigger_b_u_2 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_u_u_Add2DBrickInteractTrigger_b_u_2 { static constexpr ::std::uintptr_t rva = 0xBFC6AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Add2DBrickInteractTrigger>b__2"; using Fn = Fn_u_u_Add2DBrickInteractTrigger_b_u_2; };
    ::System::Void u_u_Add2DBrickInteractTrigger_b_u_2(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCKNEKIMNOB_U_U_C_U_DISPLAYCLASS18_0_ADD2DBRICKINTERACTTRIGGER_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCKNEKIMNOB_U_U_C_U_DISPLAYCLASS18_0_ADD2DBRICKINTERACTTRIGGER_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCKNEKIMNOB__u_u_c_u_DisplayClass18_0) == 0x48, "JCKNEKIMNOB__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(JCKNEKIMNOB__u_u_c_u_DisplayClass18_0, triggerEntity) == 0x10, "JCKNEKIMNOB__u_u_c_u_DisplayClass18_0.triggerEntity offset mismatch");
static_assert(offsetof(JCKNEKIMNOB__u_u_c_u_DisplayClass18_0, ownerEntity) == 0x18, "JCKNEKIMNOB__u_u_c_u_DisplayClass18_0.ownerEntity offset mismatch");
static_assert(offsetof(JCKNEKIMNOB__u_u_c_u_DisplayClass18_0, buttonConfig) == 0x20, "JCKNEKIMNOB__u_u_c_u_DisplayClass18_0.buttonConfig offset mismatch");
static_assert(offsetof(JCKNEKIMNOB__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x28, "JCKNEKIMNOB__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(JCKNEKIMNOB__u_u_c_u_DisplayClass18_0, data) == 0x30, "JCKNEKIMNOB__u_u_c_u_DisplayClass18_0.data offset mismatch");
static_assert(offsetof(JCKNEKIMNOB__u_u_c_u_DisplayClass18_0, parentStruct) == 0x38, "JCKNEKIMNOB__u_u_c_u_DisplayClass18_0.parentStruct offset mismatch");
static_assert(offsetof(JCKNEKIMNOB__u_u_c_u_DisplayClass18_0, scene) == 0x40, "JCKNEKIMNOB__u_u_c_u_DisplayClass18_0.scene offset mismatch");
UNITYSDK_DIAG_POP
