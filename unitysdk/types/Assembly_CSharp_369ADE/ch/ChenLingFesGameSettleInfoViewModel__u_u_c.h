#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDCD8570)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDCD85B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_INIT_B_1_4_OFFSET UNITYSDK_OFFSET(0xDCD85C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_INIT_B_1_0_OFFSET UNITYSDK_OFFSET(0xDCD85E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_INIT_B_1_1_OFFSET UNITYSDK_OFFSET(0xDCD8600)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_INIT_B_1_2_OFFSET UNITYSDK_OFFSET(0xDCD8620)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_INIT_B_1_3_OFFSET UNITYSDK_OFFSET(0xDCD8640)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameSettleInfoViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86844u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_2 = 0xB580u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0xB588u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_4 = 0xB590u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_3 = 0xB598u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xB5A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0xB5A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDCD8570u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCD85B0u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_1_4 = 0xDCD85C0u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_1_0 = 0xDCD85E0u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_1_1 = 0xDCD8600u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_1_2 = 0xDCD8620u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_1_3 = 0xDCD8640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameSettleInfoViewModel__u_u_c_TypeDefinitionIndex = 86844u;
#pragma pack(push, 1)
class ChenLingFesGameSettleInfoViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingFesGameSettleInfoViewModel__u_u_c_TypeDefinitionIndex, 0xB580u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingFesGameSettleInfoViewModel__u_u_c_TypeDefinitionIndex, 0xB588u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingFesGameSettleInfoViewModel__u_u_c_TypeDefinitionIndex, 0xB590u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingFesGameSettleInfoViewModel__u_u_c_TypeDefinitionIndex, 0xB598u));
    }
    [[nodiscard]] static ::RPG::Client::ChenLingFes::ChenLingFesGameSettleInfoViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameSettleInfoViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingFesGameSettleInfoViewModel__u_u_c_TypeDefinitionIndex, 0xB5A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingFesGameSettleInfoViewModel__u_u_c_TypeDefinitionIndex, 0xB5A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDCD8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCD85B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_1_4 = ::System::Int64 (*)(void*, ::MOJFFDOILBN*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_1_4 { static constexpr ::std::uintptr_t rva = 0xDCD85C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__1_4"; using Fn = Fn_u_u_Init_b_u_1_4; };
    ::System::Int64 u_u_Init_b_u_1_4(::MOJFFDOILBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_INIT_B_1_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::MOJFFDOILBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_INIT_B_1_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_1_0 = ::System::Int32 (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xDCD85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__1_0"; using Fn = Fn_u_u_Init_b_u_1_0; };
    ::System::Int32 u_u_Init_b_u_1_0(::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_INIT_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_INIT_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_1_1 = ::System::Int32 (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xDCD8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__1_1"; using Fn = Fn_u_u_Init_b_u_1_1; };
    ::System::Int32 u_u_Init_b_u_1_1(::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_INIT_B_1_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_INIT_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_1_2 = ::System::Int32 (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_1_2 { static constexpr ::std::uintptr_t rva = 0xDCD8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__1_2"; using Fn = Fn_u_u_Init_b_u_1_2; };
    ::System::Int32 u_u_Init_b_u_1_2(::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_INIT_B_1_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_INIT_B_1_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_1_3 = ::System::Int32 (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_1_3 { static constexpr ::std::uintptr_t rva = 0xDCD8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__1_3"; using Fn = Fn_u_u_Init_b_u_1_3; };
    ::System::Int32 u_u_Init_b_u_1_3(::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_INIT_B_1_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_U_U_C_INIT_B_1_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameSettleInfoViewModel__u_u_c) == 0x10, "ChenLingFesGameSettleInfoViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
