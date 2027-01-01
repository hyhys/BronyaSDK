#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x10367000)
#define DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x10367040)
#define DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CREATEATTRIBUTEITEMS_B_8_1_OFFSET UNITYSDK_OFFSET(0x10367050)
#define DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CREATEATTRIBUTEITEMS_B_8_2_OFFSET UNITYSDK_OFFSET(0x10367070)
#define DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CREATEATTRIBUTEITEMS_B_8_3_OFFSET UNITYSDK_OFFSET(0x10367090)
#define DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CREATETRAITITEMS_B_9_1_OFFSET UNITYSDK_OFFSET(0x103670B0)
#define DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CREATETRAITITEMS_B_9_2_OFFSET UNITYSDK_OFFSET(0x103670D0)
#define DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CREATETRAITITEMS_B_9_3_OFFSET UNITYSDK_OFFSET(0x103670F0)

namespace offsets {
struct DGKFMEELDNN__MBAOIFOKHBH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84213u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_3 = 0x31E10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_2 = 0x31E18u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_3 = 0x31E20u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x31E28u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_1 = 0x31E30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_1 = 0x31E38u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_2 = 0x31E40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x10367000u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10367040u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateAttributeItems_b_u_8_1 = 0x10367050u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateAttributeItems_b_u_8_2 = 0x10367070u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateAttributeItems_b_u_8_3 = 0x10367090u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateTraitItems_b_u_9_1 = 0x103670B0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateTraitItems_b_u_9_2 = 0x103670D0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateTraitItems_b_u_9_3 = 0x103670F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGKFMEELDNN__MBAOIFOKHBH__u_u_c_TypeDefinitionIndex = 84213u;
#pragma pack(push, 1)
class DGKFMEELDNN__MBAOIFOKHBH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DGKFMEELDNN__MBAOIFOKHBH__u_u_c_TypeDefinitionIndex, 0x31E10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DGKFMEELDNN__MBAOIFOKHBH__u_u_c_TypeDefinitionIndex, 0x31E18u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DGKFMEELDNN__MBAOIFOKHBH__u_u_c_TypeDefinitionIndex, 0x31E20u));
    }
    [[nodiscard]] static ::DGKFMEELDNN__MBAOIFOKHBH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DGKFMEELDNN__MBAOIFOKHBH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DGKFMEELDNN__MBAOIFOKHBH__u_u_c_TypeDefinitionIndex, 0x31E28u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DGKFMEELDNN__MBAOIFOKHBH__u_u_c_TypeDefinitionIndex, 0x31E30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DGKFMEELDNN__MBAOIFOKHBH__u_u_c_TypeDefinitionIndex, 0x31E38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DGKFMEELDNN__MBAOIFOKHBH__u_u_c_TypeDefinitionIndex, 0x31E40u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x10367000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10367040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateAttributeItems_b_u_8_1 = ::System::Boolean (*)(void*, ::EEFEDNHNOJO*, const ::MethodInfo*);
    struct Hook_u_u_CreateAttributeItems_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0x10367050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateAttributeItems>b__8_1"; using Fn = Fn_u_u_CreateAttributeItems_b_u_8_1; };
    ::System::Boolean u_u_CreateAttributeItems_b_u_8_1(::EEFEDNHNOJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CREATEATTRIBUTEITEMS_B_8_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EEFEDNHNOJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CREATEATTRIBUTEITEMS_B_8_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateAttributeItems_b_u_8_2 = ::System::Boolean (*)(void*, ::EEFEDNHNOJO*, const ::MethodInfo*);
    struct Hook_u_u_CreateAttributeItems_b_u_8_2 { static constexpr ::std::uintptr_t rva = 0x10367070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateAttributeItems>b__8_2"; using Fn = Fn_u_u_CreateAttributeItems_b_u_8_2; };
    ::System::Boolean u_u_CreateAttributeItems_b_u_8_2(::EEFEDNHNOJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CREATEATTRIBUTEITEMS_B_8_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EEFEDNHNOJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CREATEATTRIBUTEITEMS_B_8_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateAttributeItems_b_u_8_3 = ::RPG::Client::MechCraft::MechCraftAttributeType (*)(void*, ::EEFEDNHNOJO*, const ::MethodInfo*);
    struct Hook_u_u_CreateAttributeItems_b_u_8_3 { static constexpr ::std::uintptr_t rva = 0x10367090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateAttributeItems>b__8_3"; using Fn = Fn_u_u_CreateAttributeItems_b_u_8_3; };
    ::RPG::Client::MechCraft::MechCraftAttributeType u_u_CreateAttributeItems_b_u_8_3(::EEFEDNHNOJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CREATEATTRIBUTEITEMS_B_8_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftAttributeType (*)(void*, ::EEFEDNHNOJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CREATEATTRIBUTEITEMS_B_8_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateTraitItems_b_u_9_1 = ::System::Boolean (*)(void*, ::EEFEDNHNOJO*, const ::MethodInfo*);
    struct Hook_u_u_CreateTraitItems_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0x103670B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateTraitItems>b__9_1"; using Fn = Fn_u_u_CreateTraitItems_b_u_9_1; };
    ::System::Boolean u_u_CreateTraitItems_b_u_9_1(::EEFEDNHNOJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CREATETRAITITEMS_B_9_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EEFEDNHNOJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CREATETRAITITEMS_B_9_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateTraitItems_b_u_9_2 = ::System::Boolean (*)(void*, ::EEFEDNHNOJO*, const ::MethodInfo*);
    struct Hook_u_u_CreateTraitItems_b_u_9_2 { static constexpr ::std::uintptr_t rva = 0x103670D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateTraitItems>b__9_2"; using Fn = Fn_u_u_CreateTraitItems_b_u_9_2; };
    ::System::Boolean u_u_CreateTraitItems_b_u_9_2(::EEFEDNHNOJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CREATETRAITITEMS_B_9_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EEFEDNHNOJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CREATETRAITITEMS_B_9_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateTraitItems_b_u_9_3 = ::RPG::Client::MechCraft::MechCraftChipTraitType (*)(void*, ::EEFEDNHNOJO*, const ::MethodInfo*);
    struct Hook_u_u_CreateTraitItems_b_u_9_3 { static constexpr ::std::uintptr_t rva = 0x103670F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateTraitItems>b__9_3"; using Fn = Fn_u_u_CreateTraitItems_b_u_9_3; };
    ::RPG::Client::MechCraft::MechCraftChipTraitType u_u_CreateTraitItems_b_u_9_3(::EEFEDNHNOJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CREATETRAITITEMS_B_9_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftChipTraitType (*)(void*, ::EEFEDNHNOJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKFMEELDNN_MBAOIFOKHBH_U_U_C_CREATETRAITITEMS_B_9_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGKFMEELDNN__MBAOIFOKHBH__u_u_c) == 0x10, "DGKFMEELDNN__MBAOIFOKHBH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
