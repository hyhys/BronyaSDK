#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_IVEC2_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define RPG_GAMECORE_IVEC2_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE33A50)
#define RPG_GAMECORE_IVEC2_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EEAD20)
#define RPG_GAMECORE_IVEC2_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EEADA0)
#define RPG_GAMECORE_IVEC2_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xFF60)
#define RPG_GAMECORE_IVEC2_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EEAE20)
#define RPG_GAMECORE_IVEC2_BDJPPIMOJBH_OFFSET UNITYSDK_OFFSET(0x3EEAEC0)
#define RPG_GAMECORE_IVEC2_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EEAF60)
#define RPG_GAMECORE_IVEC2_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EEAF70)
#define RPG_GAMECORE_IVEC2_EFNAJMADAHM_OFFSET UNITYSDK_OFFSET(0x1FE33820)
#define RPG_GAMECORE_IVEC2_NKAACMGNNPK_OFFSET UNITYSDK_OFFSET(0x1FE33860)
#define RPG_GAMECORE_IVEC2_LANBHJGNMFI_OFFSET UNITYSDK_OFFSET(0x1FE338A0)
#define RPG_GAMECORE_IVEC2_ALJJDGONFDD_OFFSET UNITYSDK_OFFSET(0x1FE338D0)
#define RPG_GAMECORE_IVEC2_GIAOOPPHODF_OFFSET UNITYSDK_OFFSET(0x1FE338F0)
#define RPG_GAMECORE_IVEC2_KKNANAIFIOM_OFFSET UNITYSDK_OFFSET(0x1FE33910)
#define RPG_GAMECORE_IVEC2_EBLLCHBCJGG_OFFSET UNITYSDK_OFFSET(0x1FE33930)
#define RPG_GAMECORE_IVEC2_EBLLCHBCJGG_OFFSET_2 UNITYSDK_OFFSET(0x1FE33950)
#define RPG_GAMECORE_IVEC2_CJIGHOGJGHJ_OFFSET UNITYSDK_OFFSET(0x1FE33970)
#define RPG_GAMECORE_IVEC2_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1FE339A0)
#define RPG_GAMECORE_IVEC2_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1FE339B0)
#define RPG_GAMECORE_IVEC2_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1FE339C0)
#define RPG_GAMECORE_IVEC2_BBNJCKPKPDN_OFFSET_2 UNITYSDK_OFFSET(0x1FE339D0)
#define RPG_GAMECORE_IVEC2_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x1FE339F0)
#define RPG_GAMECORE_IVEC2_GET_ONE_OFFSET UNITYSDK_OFFSET(0x1FE33A00)
#define RPG_GAMECORE_IVEC2_GET_UP_OFFSET UNITYSDK_OFFSET(0x1FE33A10)
#define RPG_GAMECORE_IVEC2_GET_DOWN_OFFSET UNITYSDK_OFFSET(0x1FE33A20)
#define RPG_GAMECORE_IVEC2_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x1FE33A30)
#define RPG_GAMECORE_IVEC2_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x1FE33A40)

namespace RPG::GameCore {
namespace offsets {
struct IVec2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6569u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x4u;
    static constexpr ::std::uint32_t kStatic_zeroVector = 0x85F0u;
    static constexpr ::std::uint32_t kStatic_downVector = 0x85F8u;
    static constexpr ::std::uint32_t kStatic_rightVector = 0x8600u;
    static constexpr ::std::uint32_t kStatic_oneVector = 0x8608u;
    static constexpr ::std::uint32_t kStatic_upVector = 0x8610u;
    static constexpr ::std::uint32_t kStatic_leftVector = 0x8618u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE33A50u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x3EEAD20u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x3EEADA0u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EEAE20u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_BDJPPIMOJBH = 0x3EEAEC0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EEAF60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EEAF70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_EFNAJMADAHM = 0x1FE33820u;
    static constexpr ::std::uintptr_t kRva_NKAACMGNNPK = 0x1FE33860u;
    static constexpr ::std::uintptr_t kRva_LANBHJGNMFI = 0x1FE338A0u;
    static constexpr ::std::uintptr_t kRva_ALJJDGONFDD = 0x1FE338D0u;
    static constexpr ::std::uintptr_t kRva_GIAOOPPHODF = 0x1FE338F0u;
    static constexpr ::std::uintptr_t kRva_KKNANAIFIOM = 0x1FE33910u;
    static constexpr ::std::uintptr_t kRva_EBLLCHBCJGG = 0x1FE33930u;
    static constexpr ::std::uintptr_t kRva_EBLLCHBCJGG_2 = 0x1FE33950u;
    static constexpr ::std::uintptr_t kRva_CJIGHOGJGHJ = 0x1FE33970u;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1FE339A0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1FE339B0u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1FE339C0u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN_2 = 0x1FE339D0u;
    static constexpr ::std::uintptr_t kRva_get_zero = 0x1FE339F0u;
    static constexpr ::std::uintptr_t kRva_get_one = 0x1FE33A00u;
    static constexpr ::std::uintptr_t kRva_get_up = 0x1FE33A10u;
    static constexpr ::std::uintptr_t kRva_get_down = 0x1FE33A20u;
    static constexpr ::std::uintptr_t kRva_get_left = 0x1FE33A30u;
    static constexpr ::std::uintptr_t kRva_get_right = 0x1FE33A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVec2_TypeDefinitionIndex = 6569u;
#pragma pack(push, 1)
struct IVec2 {
    ::System::Int32 x; // 0x0
    ::System::Int32 y; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::IVec2* StaticGet_zeroVector() noexcept {
        return reinterpret_cast<::RPG::GameCore::IVec2*>(::Il2CppClass::GetStaticFieldFromIndex(IVec2_TypeDefinitionIndex, 0x85F0u));
    }
    [[nodiscard]] static ::RPG::GameCore::IVec2* StaticGet_downVector() noexcept {
        return reinterpret_cast<::RPG::GameCore::IVec2*>(::Il2CppClass::GetStaticFieldFromIndex(IVec2_TypeDefinitionIndex, 0x85F8u));
    }
    [[nodiscard]] static ::RPG::GameCore::IVec2* StaticGet_rightVector() noexcept {
        return reinterpret_cast<::RPG::GameCore::IVec2*>(::Il2CppClass::GetStaticFieldFromIndex(IVec2_TypeDefinitionIndex, 0x8600u));
    }
    [[nodiscard]] static ::RPG::GameCore::IVec2* StaticGet_oneVector() noexcept {
        return reinterpret_cast<::RPG::GameCore::IVec2*>(::Il2CppClass::GetStaticFieldFromIndex(IVec2_TypeDefinitionIndex, 0x8608u));
    }
    [[nodiscard]] static ::RPG::GameCore::IVec2* StaticGet_upVector() noexcept {
        return reinterpret_cast<::RPG::GameCore::IVec2*>(::Il2CppClass::GetStaticFieldFromIndex(IVec2_TypeDefinitionIndex, 0x8610u));
    }
    [[nodiscard]] static ::RPG::GameCore::IVec2* StaticGet_leftVector() noexcept {
        return reinterpret_cast<::RPG::GameCore::IVec2*>(::Il2CppClass::GetStaticFieldFromIndex(IVec2_TypeDefinitionIndex, 0x8618u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE33A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Item = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x3EEAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Int32 get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x3EEADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EEAE20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_BDJPPIMOJBH = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BDJPPIMOJBH { static constexpr ::std::uintptr_t rva = 0x3EEAEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDJPPIMOJBH"; using Fn = Fn_BDJPPIMOJBH; };
    ::System::String* BDJPPIMOJBH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_BDJPPIMOJBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_BDJPPIMOJBH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EEAF60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EEAF70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_EFNAJMADAHM = ::RPG::GameCore::IVec2 (*)(::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2, const ::MethodInfo*);
    struct Hook_EFNAJMADAHM { static constexpr ::std::uintptr_t rva = 0x1FE33820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFNAJMADAHM"; using Fn = Fn_EFNAJMADAHM; };
    static ::RPG::GameCore::IVec2 EFNAJMADAHM(::RPG::GameCore::IVec2 a1, ::RPG::GameCore::IVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_EFNAJMADAHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_EFNAJMADAHM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NKAACMGNNPK = ::RPG::GameCore::IVec2 (*)(::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2, const ::MethodInfo*);
    struct Hook_NKAACMGNNPK { static constexpr ::std::uintptr_t rva = 0x1FE33860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKAACMGNNPK"; using Fn = Fn_NKAACMGNNPK; };
    static ::RPG::GameCore::IVec2 NKAACMGNNPK(::RPG::GameCore::IVec2 a1, ::RPG::GameCore::IVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_NKAACMGNNPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_NKAACMGNNPK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LANBHJGNMFI = ::RPG::GameCore::IVec2 (*)(::RPG::GameCore::IVec2, const ::MethodInfo*);
    struct Hook_LANBHJGNMFI { static constexpr ::std::uintptr_t rva = 0x1FE338A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LANBHJGNMFI"; using Fn = Fn_LANBHJGNMFI; };
    static ::RPG::GameCore::IVec2 LANBHJGNMFI(::RPG::GameCore::IVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_LANBHJGNMFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(::RPG::GameCore::IVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_LANBHJGNMFI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ALJJDGONFDD = ::RPG::GameCore::IVec2 (*)(::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2, const ::MethodInfo*);
    struct Hook_ALJJDGONFDD { static constexpr ::std::uintptr_t rva = 0x1FE338D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJJDGONFDD"; using Fn = Fn_ALJJDGONFDD; };
    static ::RPG::GameCore::IVec2 ALJJDGONFDD(::RPG::GameCore::IVec2 a1, ::RPG::GameCore::IVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_ALJJDGONFDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_ALJJDGONFDD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GIAOOPPHODF = ::RPG::GameCore::IVec2 (*)(::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2, const ::MethodInfo*);
    struct Hook_GIAOOPPHODF { static constexpr ::std::uintptr_t rva = 0x1FE338F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIAOOPPHODF"; using Fn = Fn_GIAOOPPHODF; };
    static ::RPG::GameCore::IVec2 GIAOOPPHODF(::RPG::GameCore::IVec2 a1, ::RPG::GameCore::IVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_GIAOOPPHODF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_GIAOOPPHODF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KKNANAIFIOM = ::RPG::GameCore::IVec2 (*)(::RPG::GameCore::IVec2, const ::MethodInfo*);
    struct Hook_KKNANAIFIOM { static constexpr ::std::uintptr_t rva = 0x1FE33910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKNANAIFIOM"; using Fn = Fn_KKNANAIFIOM; };
    static ::RPG::GameCore::IVec2 KKNANAIFIOM(::RPG::GameCore::IVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_KKNANAIFIOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(::RPG::GameCore::IVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_KKNANAIFIOM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EBLLCHBCJGG = ::RPG::GameCore::IVec2 (*)(::RPG::GameCore::IVec2, ::System::Int32, const ::MethodInfo*);
    struct Hook_EBLLCHBCJGG { static constexpr ::std::uintptr_t rva = 0x1FE33930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLLCHBCJGG"; using Fn = Fn_EBLLCHBCJGG; };
    static ::RPG::GameCore::IVec2 EBLLCHBCJGG(::RPG::GameCore::IVec2 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_EBLLCHBCJGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(::RPG::GameCore::IVec2, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_EBLLCHBCJGG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EBLLCHBCJGG_2 = ::RPG::GameCore::IVec2 (*)(::System::Int32, ::RPG::GameCore::IVec2, const ::MethodInfo*);
    struct Hook_EBLLCHBCJGG_2 { static constexpr ::std::uintptr_t rva = 0x1FE33950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLLCHBCJGG"; using Fn = Fn_EBLLCHBCJGG_2; };
    static ::RPG::GameCore::IVec2 EBLLCHBCJGG_2(::System::Int32 a1, ::RPG::GameCore::IVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_EBLLCHBCJGG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(::System::Int32, ::RPG::GameCore::IVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_EBLLCHBCJGG_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CJIGHOGJGHJ = ::RPG::GameCore::IVec2 (*)(::RPG::GameCore::IVec2, ::System::Int32, const ::MethodInfo*);
    struct Hook_CJIGHOGJGHJ { static constexpr ::std::uintptr_t rva = 0x1FE33970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJIGHOGJGHJ"; using Fn = Fn_CJIGHOGJGHJ; };
    static ::RPG::GameCore::IVec2 CJIGHOGJGHJ(::RPG::GameCore::IVec2 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_CJIGHOGJGHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(::RPG::GameCore::IVec2, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_CJIGHOGJGHJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1FE339A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::RPG::GameCore::IVec2 a1, ::RPG::GameCore::IVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1FE339B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::RPG::GameCore::IVec2 a1, ::RPG::GameCore::IVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1FE339C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; };
    template <typename _SdkP0 = ::RPG::IVec3>
    static ::RPG::GameCore::IVec2 BBNJCKPKPDN(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(_SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_BBNJCKPKPDN_2 { static constexpr ::std::uintptr_t rva = 0x1FE339D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; };
    template <typename _SdkRet = ::RPG::MVector3>
    static _SdkRet BBNJCKPKPDN_2(::RPG::GameCore::IVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_BBNJCKPKPDN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::RPG::GameCore::IVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_BBNJCKPKPDN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_zero = ::RPG::GameCore::IVec2 (*)(const ::MethodInfo*);
    struct Hook_get_zero { static constexpr ::std::uintptr_t rva = 0x1FE339F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zero"; using Fn = Fn_get_zero; };
    static ::RPG::GameCore::IVec2 get_zero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_GET_ZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_GET_ZERO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_one = ::RPG::GameCore::IVec2 (*)(const ::MethodInfo*);
    struct Hook_get_one { static constexpr ::std::uintptr_t rva = 0x1FE33A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_one"; using Fn = Fn_get_one; };
    static ::RPG::GameCore::IVec2 get_one(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_GET_ONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_GET_ONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_up = ::RPG::GameCore::IVec2 (*)(const ::MethodInfo*);
    struct Hook_get_up { static constexpr ::std::uintptr_t rva = 0x1FE33A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_up"; using Fn = Fn_get_up; };
    static ::RPG::GameCore::IVec2 get_up(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_GET_UP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_GET_UP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_down = ::RPG::GameCore::IVec2 (*)(const ::MethodInfo*);
    struct Hook_get_down { static constexpr ::std::uintptr_t rva = 0x1FE33A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_down"; using Fn = Fn_get_down; };
    static ::RPG::GameCore::IVec2 get_down(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_GET_DOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_GET_DOWN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_left = ::RPG::GameCore::IVec2 (*)(const ::MethodInfo*);
    struct Hook_get_left { static constexpr ::std::uintptr_t rva = 0x1FE33A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_left"; using Fn = Fn_get_left; };
    static ::RPG::GameCore::IVec2 get_left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_GET_LEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_GET_LEFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_right = ::RPG::GameCore::IVec2 (*)(const ::MethodInfo*);
    struct Hook_get_right { static constexpr ::std::uintptr_t rva = 0x1FE33A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_right"; using Fn = Fn_get_right; };
    static ::RPG::GameCore::IVec2 get_right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IVEC2_GET_RIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IVEC2_GET_RIGHT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVec2) == 0x8, "IVec2 size mismatch");
static_assert(offsetof(IVec2, x) == 0x0, "IVec2.x offset mismatch");
static_assert(offsetof(IVec2, y) == 0x4, "IVec2.y offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
