#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_IVEC3_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define RPG_IVEC3_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EEB0B0)
#define RPG_IVEC3_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE36230)
#define RPG_IVEC3_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EEAFA0)
#define RPG_IVEC3_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EEB020)
#define RPG_IVEC3_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0x19340)
#define RPG_IVEC3_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EEB0C0)
#define RPG_IVEC3_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EEB0E0)
#define RPG_IVEC3_EFNAJMADAHM_OFFSET UNITYSDK_OFFSET(0x1FE35DD0)
#define RPG_IVEC3_NKAACMGNNPK_OFFSET UNITYSDK_OFFSET(0x1FE35E10)
#define RPG_IVEC3_LANBHJGNMFI_OFFSET UNITYSDK_OFFSET(0x1FE35E50)
#define RPG_IVEC3_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x1FE35E80)
#define RPG_IVEC3_GET_ONE_OFFSET UNITYSDK_OFFSET(0x1FE35EA0)
#define RPG_IVEC3_GET_FORWARD_OFFSET UNITYSDK_OFFSET(0x1FE35EC0)
#define RPG_IVEC3_GET_BACK_OFFSET UNITYSDK_OFFSET(0x1FE35EE0)
#define RPG_IVEC3_GET_UP_OFFSET UNITYSDK_OFFSET(0x1FE35F00)
#define RPG_IVEC3_GET_DOWN_OFFSET UNITYSDK_OFFSET(0x1FE35F20)
#define RPG_IVEC3_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x1FE35F40)
#define RPG_IVEC3_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x1FE35F60)
#define RPG_IVEC3_ALJJDGONFDD_OFFSET UNITYSDK_OFFSET(0x1FE35F80)
#define RPG_IVEC3_GIAOOPPHODF_OFFSET UNITYSDK_OFFSET(0x1FE35FA0)
#define RPG_IVEC3_KKNANAIFIOM_OFFSET UNITYSDK_OFFSET(0x1FE35FC0)
#define RPG_IVEC3_EBLLCHBCJGG_OFFSET UNITYSDK_OFFSET(0x1FE35FE0)
#define RPG_IVEC3_EBLLCHBCJGG_OFFSET_2 UNITYSDK_OFFSET(0x1FE36010)
#define RPG_IVEC3_CJIGHOGJGHJ_OFFSET UNITYSDK_OFFSET(0x1FE36030)
#define RPG_IVEC3_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1FE36060)
#define RPG_IVEC3_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1FE36080)
#define RPG_IVEC3_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EEB110)
#define RPG_IVEC3_BDJPPIMOJBH_OFFSET UNITYSDK_OFFSET(0x3EEB120)

namespace RPG {
namespace offsets {
struct IVec3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6403u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x4u;
    static constexpr ::std::size_t kField_z = 0x8u;
    static constexpr ::std::uint32_t kStatic_zeroVector = 0x8830u;
    static constexpr ::std::uint32_t kStatic_backVector = 0x883Cu;
    static constexpr ::std::uint32_t kStatic_forwardVector = 0x8848u;
    static constexpr ::std::uint32_t kStatic_leftVector = 0x8854u;
    static constexpr ::std::uint32_t kStatic_downVector = 0x8860u;
    static constexpr ::std::uint32_t kStatic_rightVector = 0x886Cu;
    static constexpr ::std::uint32_t kStatic_oneVector = 0x8878u;
    static constexpr ::std::uint32_t kStatic_upVector = 0x8884u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EEB0B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE36230u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x3EEAFA0u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x3EEB020u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0x19340u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EEB0C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EEB0E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_EFNAJMADAHM = 0x1FE35DD0u;
    static constexpr ::std::uintptr_t kRva_NKAACMGNNPK = 0x1FE35E10u;
    static constexpr ::std::uintptr_t kRva_LANBHJGNMFI = 0x1FE35E50u;
    static constexpr ::std::uintptr_t kRva_get_zero = 0x1FE35E80u;
    static constexpr ::std::uintptr_t kRva_get_one = 0x1FE35EA0u;
    static constexpr ::std::uintptr_t kRva_get_forward = 0x1FE35EC0u;
    static constexpr ::std::uintptr_t kRva_get_back = 0x1FE35EE0u;
    static constexpr ::std::uintptr_t kRva_get_up = 0x1FE35F00u;
    static constexpr ::std::uintptr_t kRva_get_down = 0x1FE35F20u;
    static constexpr ::std::uintptr_t kRva_get_left = 0x1FE35F40u;
    static constexpr ::std::uintptr_t kRva_get_right = 0x1FE35F60u;
    static constexpr ::std::uintptr_t kRva_ALJJDGONFDD = 0x1FE35F80u;
    static constexpr ::std::uintptr_t kRva_GIAOOPPHODF = 0x1FE35FA0u;
    static constexpr ::std::uintptr_t kRva_KKNANAIFIOM = 0x1FE35FC0u;
    static constexpr ::std::uintptr_t kRva_EBLLCHBCJGG = 0x1FE35FE0u;
    static constexpr ::std::uintptr_t kRva_EBLLCHBCJGG_2 = 0x1FE36010u;
    static constexpr ::std::uintptr_t kRva_CJIGHOGJGHJ = 0x1FE36030u;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1FE36060u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1FE36080u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EEB110u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_BDJPPIMOJBH = 0x3EEB120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVec3_TypeDefinitionIndex = 6403u;
#pragma pack(push, 1)
struct IVec3 {
    ::System::Int32 x; // 0x0
    ::System::Int32 y; // 0x4
    ::System::Int32 z; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::IVec3* StaticGet_zeroVector() noexcept {
        return reinterpret_cast<::RPG::IVec3*>(::Il2CppClass::GetStaticFieldFromIndex(IVec3_TypeDefinitionIndex, 0x8830u));
    }
    [[nodiscard]] static ::RPG::IVec3* StaticGet_backVector() noexcept {
        return reinterpret_cast<::RPG::IVec3*>(::Il2CppClass::GetStaticFieldFromIndex(IVec3_TypeDefinitionIndex, 0x883Cu));
    }
    [[nodiscard]] static ::RPG::IVec3* StaticGet_forwardVector() noexcept {
        return reinterpret_cast<::RPG::IVec3*>(::Il2CppClass::GetStaticFieldFromIndex(IVec3_TypeDefinitionIndex, 0x8848u));
    }
    [[nodiscard]] static ::RPG::IVec3* StaticGet_leftVector() noexcept {
        return reinterpret_cast<::RPG::IVec3*>(::Il2CppClass::GetStaticFieldFromIndex(IVec3_TypeDefinitionIndex, 0x8854u));
    }
    [[nodiscard]] static ::RPG::IVec3* StaticGet_downVector() noexcept {
        return reinterpret_cast<::RPG::IVec3*>(::Il2CppClass::GetStaticFieldFromIndex(IVec3_TypeDefinitionIndex, 0x8860u));
    }
    [[nodiscard]] static ::RPG::IVec3* StaticGet_rightVector() noexcept {
        return reinterpret_cast<::RPG::IVec3*>(::Il2CppClass::GetStaticFieldFromIndex(IVec3_TypeDefinitionIndex, 0x886Cu));
    }
    [[nodiscard]] static ::RPG::IVec3* StaticGet_oneVector() noexcept {
        return reinterpret_cast<::RPG::IVec3*>(::Il2CppClass::GetStaticFieldFromIndex(IVec3_TypeDefinitionIndex, 0x8878u));
    }
    [[nodiscard]] static ::RPG::IVec3* StaticGet_upVector() noexcept {
        return reinterpret_cast<::RPG::IVec3*>(::Il2CppClass::GetStaticFieldFromIndex(IVec3_TypeDefinitionIndex, 0x8884u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EEB0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE36230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Item = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x3EEAFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Int32 get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x3EEB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EEB0C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EEB0E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_EFNAJMADAHM = ::RPG::IVec3 (*)(::RPG::IVec3, ::RPG::IVec3, const ::MethodInfo*);
    struct Hook_EFNAJMADAHM { static constexpr ::std::uintptr_t rva = 0x1FE35DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFNAJMADAHM"; using Fn = Fn_EFNAJMADAHM; };
    static ::RPG::IVec3 EFNAJMADAHM(::RPG::IVec3 a1, ::RPG::IVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_EFNAJMADAHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::IVec3 (*)(::RPG::IVec3, ::RPG::IVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_EFNAJMADAHM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NKAACMGNNPK = ::RPG::IVec3 (*)(::RPG::IVec3, ::RPG::IVec3, const ::MethodInfo*);
    struct Hook_NKAACMGNNPK { static constexpr ::std::uintptr_t rva = 0x1FE35E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKAACMGNNPK"; using Fn = Fn_NKAACMGNNPK; };
    static ::RPG::IVec3 NKAACMGNNPK(::RPG::IVec3 a1, ::RPG::IVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_NKAACMGNNPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::IVec3 (*)(::RPG::IVec3, ::RPG::IVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_NKAACMGNNPK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LANBHJGNMFI = ::RPG::IVec3 (*)(::RPG::IVec3, const ::MethodInfo*);
    struct Hook_LANBHJGNMFI { static constexpr ::std::uintptr_t rva = 0x1FE35E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LANBHJGNMFI"; using Fn = Fn_LANBHJGNMFI; };
    static ::RPG::IVec3 LANBHJGNMFI(::RPG::IVec3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_LANBHJGNMFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::IVec3 (*)(::RPG::IVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_LANBHJGNMFI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_zero = ::RPG::IVec3 (*)(const ::MethodInfo*);
    struct Hook_get_zero { static constexpr ::std::uintptr_t rva = 0x1FE35E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zero"; using Fn = Fn_get_zero; };
    static ::RPG::IVec3 get_zero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_GET_ZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::IVec3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_GET_ZERO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_one = ::RPG::IVec3 (*)(const ::MethodInfo*);
    struct Hook_get_one { static constexpr ::std::uintptr_t rva = 0x1FE35EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_one"; using Fn = Fn_get_one; };
    static ::RPG::IVec3 get_one(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_GET_ONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::IVec3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_GET_ONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_forward = ::RPG::IVec3 (*)(const ::MethodInfo*);
    struct Hook_get_forward { static constexpr ::std::uintptr_t rva = 0x1FE35EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_forward"; using Fn = Fn_get_forward; };
    static ::RPG::IVec3 get_forward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_GET_FORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::IVec3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_GET_FORWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_back = ::RPG::IVec3 (*)(const ::MethodInfo*);
    struct Hook_get_back { static constexpr ::std::uintptr_t rva = 0x1FE35EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_back"; using Fn = Fn_get_back; };
    static ::RPG::IVec3 get_back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_GET_BACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::IVec3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_GET_BACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_up = ::RPG::IVec3 (*)(const ::MethodInfo*);
    struct Hook_get_up { static constexpr ::std::uintptr_t rva = 0x1FE35F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_up"; using Fn = Fn_get_up; };
    static ::RPG::IVec3 get_up(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_GET_UP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::IVec3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_GET_UP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_down = ::RPG::IVec3 (*)(const ::MethodInfo*);
    struct Hook_get_down { static constexpr ::std::uintptr_t rva = 0x1FE35F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_down"; using Fn = Fn_get_down; };
    static ::RPG::IVec3 get_down(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_GET_DOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::IVec3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_GET_DOWN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_left = ::RPG::IVec3 (*)(const ::MethodInfo*);
    struct Hook_get_left { static constexpr ::std::uintptr_t rva = 0x1FE35F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_left"; using Fn = Fn_get_left; };
    static ::RPG::IVec3 get_left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_GET_LEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::IVec3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_GET_LEFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_right = ::RPG::IVec3 (*)(const ::MethodInfo*);
    struct Hook_get_right { static constexpr ::std::uintptr_t rva = 0x1FE35F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_right"; using Fn = Fn_get_right; };
    static ::RPG::IVec3 get_right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_GET_RIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::IVec3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_GET_RIGHT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ALJJDGONFDD = ::RPG::IVec3 (*)(::RPG::IVec3, ::RPG::IVec3, const ::MethodInfo*);
    struct Hook_ALJJDGONFDD { static constexpr ::std::uintptr_t rva = 0x1FE35F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJJDGONFDD"; using Fn = Fn_ALJJDGONFDD; };
    static ::RPG::IVec3 ALJJDGONFDD(::RPG::IVec3 a1, ::RPG::IVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_ALJJDGONFDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::IVec3 (*)(::RPG::IVec3, ::RPG::IVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_ALJJDGONFDD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GIAOOPPHODF = ::RPG::IVec3 (*)(::RPG::IVec3, ::RPG::IVec3, const ::MethodInfo*);
    struct Hook_GIAOOPPHODF { static constexpr ::std::uintptr_t rva = 0x1FE35FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIAOOPPHODF"; using Fn = Fn_GIAOOPPHODF; };
    static ::RPG::IVec3 GIAOOPPHODF(::RPG::IVec3 a1, ::RPG::IVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_GIAOOPPHODF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::IVec3 (*)(::RPG::IVec3, ::RPG::IVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_GIAOOPPHODF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KKNANAIFIOM = ::RPG::IVec3 (*)(::RPG::IVec3, const ::MethodInfo*);
    struct Hook_KKNANAIFIOM { static constexpr ::std::uintptr_t rva = 0x1FE35FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKNANAIFIOM"; using Fn = Fn_KKNANAIFIOM; };
    static ::RPG::IVec3 KKNANAIFIOM(::RPG::IVec3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_KKNANAIFIOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::IVec3 (*)(::RPG::IVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_KKNANAIFIOM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EBLLCHBCJGG = ::RPG::IVec3 (*)(::RPG::IVec3, ::System::Int32, const ::MethodInfo*);
    struct Hook_EBLLCHBCJGG { static constexpr ::std::uintptr_t rva = 0x1FE35FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLLCHBCJGG"; using Fn = Fn_EBLLCHBCJGG; };
    static ::RPG::IVec3 EBLLCHBCJGG(::RPG::IVec3 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_EBLLCHBCJGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::IVec3 (*)(::RPG::IVec3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_EBLLCHBCJGG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EBLLCHBCJGG_2 = ::RPG::IVec3 (*)(::System::Int32, ::RPG::IVec3, const ::MethodInfo*);
    struct Hook_EBLLCHBCJGG_2 { static constexpr ::std::uintptr_t rva = 0x1FE36010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLLCHBCJGG"; using Fn = Fn_EBLLCHBCJGG_2; };
    static ::RPG::IVec3 EBLLCHBCJGG_2(::System::Int32 a1, ::RPG::IVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_EBLLCHBCJGG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::IVec3 (*)(::System::Int32, ::RPG::IVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_EBLLCHBCJGG_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CJIGHOGJGHJ = ::RPG::IVec3 (*)(::RPG::IVec3, ::System::Int32, const ::MethodInfo*);
    struct Hook_CJIGHOGJGHJ { static constexpr ::std::uintptr_t rva = 0x1FE36030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJIGHOGJGHJ"; using Fn = Fn_CJIGHOGJGHJ; };
    static ::RPG::IVec3 CJIGHOGJGHJ(::RPG::IVec3 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_CJIGHOGJGHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::IVec3 (*)(::RPG::IVec3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_CJIGHOGJGHJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::RPG::IVec3, ::RPG::IVec3, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1FE36060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::RPG::IVec3 a1, ::RPG::IVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::IVec3, ::RPG::IVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::RPG::IVec3, ::RPG::IVec3, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1FE36080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::RPG::IVec3 a1, ::RPG::IVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::IVec3, ::RPG::IVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EEB110u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_BDJPPIMOJBH = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BDJPPIMOJBH { static constexpr ::std::uintptr_t rva = 0x3EEB120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDJPPIMOJBH"; using Fn = Fn_BDJPPIMOJBH; };
    ::System::String* BDJPPIMOJBH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_IVEC3_BDJPPIMOJBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_IVEC3_BDJPPIMOJBH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVec3) == 0xC, "IVec3 size mismatch");
static_assert(offsetof(IVec3, x) == 0x0, "IVec3.x offset mismatch");
static_assert(offsetof(IVec3, y) == 0x4, "IVec3.y offset mismatch");
static_assert(offsetof(IVec3, z) == 0x8, "IVec3.z offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
