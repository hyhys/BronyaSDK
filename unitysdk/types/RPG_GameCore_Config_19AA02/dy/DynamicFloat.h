#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define RPG_GAMECORE_DYNAMICFLOAT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6FA7E0)
#define RPG_GAMECORE_DYNAMICFLOAT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F6FB730)
#define RPG_GAMECORE_DYNAMICFLOAT_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1F6E0EC0)
#define RPG_GAMECORE_DYNAMICFLOAT_BBNJCKPKPDN_OFFSET_2 UNITYSDK_OFFSET(0x1F6FA4C0)
#define RPG_GAMECORE_DYNAMICFLOAT_BBNJCKPKPDN_OFFSET_3 UNITYSDK_OFFSET(0x1F6FA570)
#define RPG_GAMECORE_DYNAMICFLOAT_BIIMDAFMJNF_OFFSET UNITYSDK_OFFSET(0x1F6FA610)
#define RPG_GAMECORE_DYNAMICFLOAT_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1F6FA760)
#define RPG_GAMECORE_DYNAMICFLOAT_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1F6FA790)
#define RPG_GAMECORE_DYNAMICFLOAT_PFJHPMGIAOH_OFFSET UNITYSDK_OFFSET(0x1F6FA440)
#define RPG_GAMECORE_DYNAMICFLOAT_JEBMBDHBFHK_OFFSET UNITYSDK_OFFSET(0x1F6FA7F0)
#define RPG_GAMECORE_DYNAMICFLOAT_LMCBMPMLKNG_OFFSET UNITYSDK_OFFSET(0x1F6FA890)
#define RPG_GAMECORE_DYNAMICFLOAT_ADCALIBAAIJ_OFFSET UNITYSDK_OFFSET(0x1F6FAB70)
#define RPG_GAMECORE_DYNAMICFLOAT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1F6FB200)
#define RPG_GAMECORE_DYNAMICFLOAT_GFLDBPJEKND_OFFSET UNITYSDK_OFFSET(0x1F6FB2F0)
#define RPG_GAMECORE_DYNAMICFLOAT_GET_ISDYNAMIC_OFFSET UNITYSDK_OFFSET(0x1F6FA780)

namespace RPG::GameCore {
namespace offsets {
struct DynamicFloat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11142u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fixedValue = 0x10u;
    static constexpr ::std::size_t kField_postfixExpr = 0x18u;
    static constexpr ::std::uint32_t kStatic_ONEHUNDRED = 0xE6E0u;
    static constexpr ::std::uint32_t kStatic_THREESIXZERO = 0xE6E8u;
    static constexpr ::std::uint32_t kStatic_ZERO = 0xE6F0u;
    static constexpr ::std::uint32_t kStatic_ONE = 0xE6F8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6FA7E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F6FB730u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1F6E0EC0u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN_2 = 0x1F6FA4C0u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN_3 = 0x1F6FA570u;
    static constexpr ::std::uintptr_t kRva_BIIMDAFMJNF = 0x1F6FA610u;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1F6FA760u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1F6FA790u;
    static constexpr ::std::uintptr_t kRva_PFJHPMGIAOH = 0x1F6FA440u;
    static constexpr ::std::uintptr_t kRva_JEBMBDHBFHK = 0x1F6FA7F0u;
    static constexpr ::std::uintptr_t kRva_LMCBMPMLKNG = 0x1F6FA890u;
    static constexpr ::std::uintptr_t kRva_ADCALIBAAIJ = 0x1F6FAB70u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1F6FB200u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND = 0x1F6FB2F0u;
    static constexpr ::std::uintptr_t kRva_get_IsDynamic = 0x1F6FA780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicFloat_TypeDefinitionIndex = 11142u;
#pragma pack(push, 1)
class DynamicFloat : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint fixedValue; // 0x10
    ::std::uint8_t postfixExpr[0x18]; // 0x18 (opaque: JJAABNBJMEH)
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::DynamicFloat** StaticGet_ONEHUNDRED() noexcept {
        return reinterpret_cast<::RPG::GameCore::DynamicFloat**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicFloat_TypeDefinitionIndex, 0xE6E0u));
    }
    [[nodiscard]] static ::RPG::GameCore::DynamicFloat** StaticGet_THREESIXZERO() noexcept {
        return reinterpret_cast<::RPG::GameCore::DynamicFloat**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicFloat_TypeDefinitionIndex, 0xE6E8u));
    }
    [[nodiscard]] static ::RPG::GameCore::DynamicFloat** StaticGet_ZERO() noexcept {
        return reinterpret_cast<::RPG::GameCore::DynamicFloat**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicFloat_TypeDefinitionIndex, 0xE6F0u));
    }
    [[nodiscard]] static ::RPG::GameCore::DynamicFloat** StaticGet_ONE() noexcept {
        return reinterpret_cast<::RPG::GameCore::DynamicFloat**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicFloat_TypeDefinitionIndex, 0xE6F8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6FA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICFLOAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICFLOAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F6FB730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICFLOAT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICFLOAT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BBNJCKPKPDN = ::RPG::GameCore::DynamicFloat* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1F6E0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::RPG::GameCore::DynamicFloat* BBNJCKPKPDN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICFLOAT_BBNJCKPKPDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicFloat* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICFLOAT_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN_2 = ::RPG::GameCore::DynamicFloat* (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN_2 { static constexpr ::std::uintptr_t rva = 0x1F6FA4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN_2; };
    static ::RPG::GameCore::DynamicFloat* BBNJCKPKPDN_2(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICFLOAT_BBNJCKPKPDN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicFloat* (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICFLOAT_BBNJCKPKPDN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN_3 = ::RPG::GameCore::DynamicFloat* (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN_3 { static constexpr ::std::uintptr_t rva = 0x1F6FA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN_3; };
    static ::RPG::GameCore::DynamicFloat* BBNJCKPKPDN_3(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICFLOAT_BBNJCKPKPDN_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicFloat* (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICFLOAT_BBNJCKPKPDN_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BIIMDAFMJNF = ::RPG::GameCore::DynamicFloat* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_BIIMDAFMJNF { static constexpr ::std::uintptr_t rva = 0x1F6FA610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIIMDAFMJNF"; using Fn = Fn_BIIMDAFMJNF; };
    static ::RPG::GameCore::DynamicFloat* BIIMDAFMJNF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICFLOAT_BIIMDAFMJNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicFloat* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICFLOAT_BIIMDAFMJNF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::RPG::GameCore::DynamicFloat*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1F6FA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::RPG::GameCore::DynamicFloat* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICFLOAT_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::DynamicFloat*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICFLOAT_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::RPG::GameCore::DynamicFloat*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1F6FA790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::RPG::GameCore::DynamicFloat* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICFLOAT_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::DynamicFloat*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICFLOAT_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PFJHPMGIAOH = ::RPG::GameCore::DynamicFloat* (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_PFJHPMGIAOH { static constexpr ::std::uintptr_t rva = 0x1F6FA440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFJHPMGIAOH"; using Fn = Fn_PFJHPMGIAOH; };
    static ::RPG::GameCore::DynamicFloat* PFJHPMGIAOH(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICFLOAT_PFJHPMGIAOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicFloat* (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICFLOAT_PFJHPMGIAOH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JEBMBDHBFHK = ::RPG::GameCore::DynamicFloat* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_JEBMBDHBFHK { static constexpr ::std::uintptr_t rva = 0x1F6FA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEBMBDHBFHK"; using Fn = Fn_JEBMBDHBFHK; };
    static ::RPG::GameCore::DynamicFloat* JEBMBDHBFHK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICFLOAT_JEBMBDHBFHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicFloat* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICFLOAT_JEBMBDHBFHK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LMCBMPMLKNG = ::RPG::GameCore::DynamicFloat* (*)(::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_LMCBMPMLKNG { static constexpr ::std::uintptr_t rva = 0x1F6FA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCBMPMLKNG"; using Fn = Fn_LMCBMPMLKNG; };
    static ::RPG::GameCore::DynamicFloat* LMCBMPMLKNG(::SimpleJSON::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICFLOAT_LMCBMPMLKNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicFloat* (*)(::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICFLOAT_LMCBMPMLKNG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ADCALIBAAIJ = ::RPG::GameCore::DynamicFloat* (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_ADCALIBAAIJ { static constexpr ::std::uintptr_t rva = 0x1F6FAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADCALIBAAIJ"; using Fn = Fn_ADCALIBAAIJ; };
    static ::RPG::GameCore::DynamicFloat* ADCALIBAAIJ(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICFLOAT_ADCALIBAAIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicFloat* (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICFLOAT_ADCALIBAAIJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1F6FB200u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICFLOAT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICFLOAT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GFLDBPJEKND = ::System::Void (*)(void*, ::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND { static constexpr ::std::uintptr_t rva = 0x1F6FB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND; };
    ::System::Void GFLDBPJEKND(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICFLOAT_GFLDBPJEKND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICFLOAT_GFLDBPJEKND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDynamic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDynamic { static constexpr ::std::uintptr_t rva = 0x1F6FA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDynamic"; using Fn = Fn_get_IsDynamic; };
    ::System::Boolean get_IsDynamic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICFLOAT_GET_ISDYNAMIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICFLOAT_GET_ISDYNAMIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicFloat) == 0x30, "DynamicFloat size mismatch");
static_assert(offsetof(DynamicFloat, fixedValue) == 0x10, "DynamicFloat.fixedValue offset mismatch");
static_assert(offsetof(DynamicFloat, postfixExpr) == 0x18, "DynamicFloat.postfixExpr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
