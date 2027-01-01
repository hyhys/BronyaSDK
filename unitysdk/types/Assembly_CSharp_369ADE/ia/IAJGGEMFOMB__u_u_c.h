#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/pl/PLHLAIJKMOD.h"

#define IAJGGEMFOMB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x179001B0)
#define IAJGGEMFOMB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x179001F0)
#define IAJGGEMFOMB_U_U_C_CTOR_B_57_3_OFFSET UNITYSDK_OFFSET(0x17900200)
#define IAJGGEMFOMB_U_U_C_CTOR_B_57_11_OFFSET UNITYSDK_OFFSET(0x17900220)
#define IAJGGEMFOMB_U_U_C_GETBUFFAFFECTINGCELLS_B_63_0_OFFSET UNITYSDK_OFFSET(0x17900250)
#define IAJGGEMFOMB_U_U_C_GETBUFFAFFECTINGCELLS_B_63_1_OFFSET UNITYSDK_OFFSET(0x179002C0)

namespace offsets {
struct IAJGGEMFOMB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84169u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_57_11 = 0x11C50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_63_1 = 0x11C58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_57_3 = 0x11C60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_63_0 = 0x11C68u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x11C70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x179001B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179001F0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_57_3 = 0x17900200u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_57_11 = 0x17900220u;
    static constexpr ::std::uintptr_t kRva_u_u_GetBuffAffectingCells_b_u_63_0 = 0x17900250u;
    static constexpr ::std::uintptr_t kRva_u_u_GetBuffAffectingCells_b_u_63_1 = 0x179002C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAJGGEMFOMB__u_u_c_TypeDefinitionIndex = 84169u;
#pragma pack(push, 1)
class IAJGGEMFOMB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_57_11() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IAJGGEMFOMB__u_u_c_TypeDefinitionIndex, 0x11C50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_63_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IAJGGEMFOMB__u_u_c_TypeDefinitionIndex, 0x11C58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_57_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IAJGGEMFOMB__u_u_c_TypeDefinitionIndex, 0x11C60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_63_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IAJGGEMFOMB__u_u_c_TypeDefinitionIndex, 0x11C68u));
    }
    [[nodiscard]] static ::IAJGGEMFOMB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::IAJGGEMFOMB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IAJGGEMFOMB__u_u_c_TypeDefinitionIndex, 0x11C70u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x179001B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJGGEMFOMB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJGGEMFOMB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179001F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJGGEMFOMB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJGGEMFOMB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_57_3 = ::Il2CppObject* (*)(void*, ::PLHLAIJKMOD, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_57_3 { static constexpr ::std::uintptr_t rva = 0x17900200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__57_3"; using Fn = Fn_u_u_ctor_b_u_57_3; };
    ::Il2CppObject* u_u_ctor_b_u_57_3(::PLHLAIJKMOD a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJGGEMFOMB_U_U_C_CTOR_B_57_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::PLHLAIJKMOD, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJGGEMFOMB_U_U_C_CTOR_B_57_3_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_57_11 = ::Il2CppObject* (*)(void*, ::PLHLAIJKMOD, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_57_11 { static constexpr ::std::uintptr_t rva = 0x17900220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__57_11"; using Fn = Fn_u_u_ctor_b_u_57_11; };
    ::Il2CppObject* u_u_ctor_b_u_57_11(::PLHLAIJKMOD a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJGGEMFOMB_U_U_C_CTOR_B_57_11_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::PLHLAIJKMOD, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJGGEMFOMB_U_U_C_CTOR_B_57_11_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_GetBuffAffectingCells_b_u_63_0 = ::FBKKFMONGAA* (*)(void*, ::DIGCDGKOBMK*, const ::MethodInfo*);
    struct Hook_u_u_GetBuffAffectingCells_b_u_63_0 { static constexpr ::std::uintptr_t rva = 0x17900250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetBuffAffectingCells>b__63_0"; using Fn = Fn_u_u_GetBuffAffectingCells_b_u_63_0; };
    ::FBKKFMONGAA* u_u_GetBuffAffectingCells_b_u_63_0(::DIGCDGKOBMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJGGEMFOMB_U_U_C_GETBUFFAFFECTINGCELLS_B_63_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBKKFMONGAA* (*)(void*, ::DIGCDGKOBMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJGGEMFOMB_U_U_C_GETBUFFAFFECTINGCELLS_B_63_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetBuffAffectingCells_b_u_63_1 = ::System::Boolean (*)(void*, ::FBKKFMONGAA*, const ::MethodInfo*);
    struct Hook_u_u_GetBuffAffectingCells_b_u_63_1 { static constexpr ::std::uintptr_t rva = 0x179002C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetBuffAffectingCells>b__63_1"; using Fn = Fn_u_u_GetBuffAffectingCells_b_u_63_1; };
    ::System::Boolean u_u_GetBuffAffectingCells_b_u_63_1(::FBKKFMONGAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJGGEMFOMB_U_U_C_GETBUFFAFFECTINGCELLS_B_63_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FBKKFMONGAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJGGEMFOMB_U_U_C_GETBUFFAFFECTINGCELLS_B_63_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAJGGEMFOMB__u_u_c) == 0x10, "IAJGGEMFOMB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
