#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/op/OperationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnState.h"

#define INGNCPPMOFG_NIIEBMAPPCA_OFFSET UNITYSDK_OFFSET(0x2070)
#define INGNCPPMOFG_GNBDDBPJFEI_OFFSET UNITYSDK_OFFSET(0x125C0)
#define INGNCPPMOFG_GET_EXTRAPARAMOBJ_OFFSET UNITYSDK_OFFSET(0xB300)
#define INGNCPPMOFG_SET_EXTRAPARAMOBJ_OFFSET UNITYSDK_OFFSET(0xB310)
#define INGNCPPMOFG_HKHLKJKGHPH_OFFSET UNITYSDK_OFFSET(0x12640)
#define INGNCPPMOFG_EFCCJOCAFEI_OFFSET UNITYSDK_OFFSET(0x12690)
#define INGNCPPMOFG_GBFLGCLCOFG_OFFSET UNITYSDK_OFFSET(0x126E0)
#define INGNCPPMOFG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x126F0)
#define INGNCPPMOFG_ENABHOADDBM_OFFSET UNITYSDK_OFFSET(0xBEA87F0)

namespace offsets {
struct INGNCPPMOFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61414u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFCHJFPOCIA = 0x0u;
    static constexpr ::std::size_t kField_FGIGJGGFIOP = 0x4u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x8u;
    static constexpr ::std::size_t kField_FIFCCHKEHBB = 0xCu;
    static constexpr ::std::size_t kField_OCOGFJKLICJ = 0x10u;
    static constexpr ::std::size_t kField_IEBGNBBLFMD = 0x14u;
    static constexpr ::std::size_t kField_IAIGJBJCFJO = 0x18u;
    static constexpr ::std::size_t kField_KBAPBCNJHDB = 0x1Cu;
    static constexpr ::std::size_t kField_m_ExtraParamObj_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_PLPLGNDLIPM = 0x28u;
    static constexpr ::std::uintptr_t kRva_NIIEBMAPPCA = 0x2070u;
    static constexpr ::std::uintptr_t kRva_GNBDDBPJFEI = 0x125C0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraParamObj = 0xB300u;
    static constexpr ::std::uintptr_t kRva_set_ExtraParamObj = 0xB310u;
    static constexpr ::std::uintptr_t kRva_HKHLKJKGHPH = 0x12640u;
    static constexpr ::std::uintptr_t kRva_EFCCJOCAFEI = 0x12690u;
    static constexpr ::std::uintptr_t kRva_GBFLGCLCOFG = 0x126E0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x126F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ENABHOADDBM = 0xBEA87F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INGNCPPMOFG_TypeDefinitionIndex = 61414u;
#pragma pack(push, 1)
struct INGNCPPMOFG {
    ::System::Single MFCHJFPOCIA; // 0x0
    ::System::UInt32 FGIGJGGFIOP; // 0x4
    ::RPG::GameCore::TurnState MEPFOEEGBEA; // 0x8
    ::System::UInt32 FIFCCHKEHBB; // 0xC
    ::System::UInt32 OCOGFJKLICJ; // 0x10
    ::System::UInt32 IEBGNBBLFMD; // 0x14
    ::RPG::GameCore::OperationType IAIGJBJCFJO; // 0x18
    ::System::Int32 KBAPBCNJHDB; // 0x1C
    ::Il2CppObject* m_ExtraParamObj_k_u_BackingField; // 0x20
    ::System::String* PLPLGNDLIPM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NIIEBMAPPCA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NIIEBMAPPCA { static constexpr ::std::uintptr_t rva = 0x2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIIEBMAPPCA"; using Fn = Fn_NIIEBMAPPCA; };
    ::System::String* NIIEBMAPPCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INGNCPPMOFG_NIIEBMAPPCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INGNCPPMOFG_NIIEBMAPPCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNBDDBPJFEI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GNBDDBPJFEI { static constexpr ::std::uintptr_t rva = 0x125C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNBDDBPJFEI"; using Fn = Fn_GNBDDBPJFEI; };
    ::System::Void GNBDDBPJFEI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INGNCPPMOFG_GNBDDBPJFEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INGNCPPMOFG_GNBDDBPJFEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraParamObj = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraParamObj { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraParamObj"; using Fn = Fn_get_ExtraParamObj; };
    ::Il2CppObject* get_ExtraParamObj(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INGNCPPMOFG_GET_EXTRAPARAMOBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INGNCPPMOFG_GET_EXTRAPARAMOBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraParamObj = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ExtraParamObj { static constexpr ::std::uintptr_t rva = 0xB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraParamObj"; using Fn = Fn_set_ExtraParamObj; };
    ::System::Void set_ExtraParamObj(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INGNCPPMOFG_SET_EXTRAPARAMOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INGNCPPMOFG_SET_EXTRAPARAMOBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKHLKJKGHPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HKHLKJKGHPH { static constexpr ::std::uintptr_t rva = 0x12640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKHLKJKGHPH"; using Fn = Fn_HKHLKJKGHPH; };
    ::System::Boolean HKHLKJKGHPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INGNCPPMOFG_HKHLKJKGHPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INGNCPPMOFG_HKHLKJKGHPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EFCCJOCAFEI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EFCCJOCAFEI { static constexpr ::std::uintptr_t rva = 0x12690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFCCJOCAFEI"; using Fn = Fn_EFCCJOCAFEI; };
    ::System::Boolean EFCCJOCAFEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INGNCPPMOFG_EFCCJOCAFEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INGNCPPMOFG_EFCCJOCAFEI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBFLGCLCOFG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GBFLGCLCOFG { static constexpr ::std::uintptr_t rva = 0x126E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBFLGCLCOFG"; using Fn = Fn_GBFLGCLCOFG; };
    ::System::Boolean GBFLGCLCOFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INGNCPPMOFG_GBFLGCLCOFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INGNCPPMOFG_GBFLGCLCOFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x126F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INGNCPPMOFG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INGNCPPMOFG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ENABHOADDBM = ::INGNCPPMOFG (*)(::RPG::GameCore::RecordOperation*, const ::MethodInfo*);
    struct Hook_ENABHOADDBM { static constexpr ::std::uintptr_t rva = 0xBEA87F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENABHOADDBM"; using Fn = Fn_ENABHOADDBM; };
    static ::INGNCPPMOFG ENABHOADDBM(::RPG::GameCore::RecordOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INGNCPPMOFG_ENABHOADDBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::INGNCPPMOFG (*)(::RPG::GameCore::RecordOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INGNCPPMOFG_ENABHOADDBM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INGNCPPMOFG) == 0x30, "INGNCPPMOFG size mismatch");
static_assert(offsetof(INGNCPPMOFG, MFCHJFPOCIA) == 0x0, "INGNCPPMOFG.MFCHJFPOCIA offset mismatch");
static_assert(offsetof(INGNCPPMOFG, FGIGJGGFIOP) == 0x4, "INGNCPPMOFG.FGIGJGGFIOP offset mismatch");
static_assert(offsetof(INGNCPPMOFG, MEPFOEEGBEA) == 0x8, "INGNCPPMOFG.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(INGNCPPMOFG, FIFCCHKEHBB) == 0xC, "INGNCPPMOFG.FIFCCHKEHBB offset mismatch");
static_assert(offsetof(INGNCPPMOFG, OCOGFJKLICJ) == 0x10, "INGNCPPMOFG.OCOGFJKLICJ offset mismatch");
static_assert(offsetof(INGNCPPMOFG, IEBGNBBLFMD) == 0x14, "INGNCPPMOFG.IEBGNBBLFMD offset mismatch");
static_assert(offsetof(INGNCPPMOFG, IAIGJBJCFJO) == 0x18, "INGNCPPMOFG.IAIGJBJCFJO offset mismatch");
static_assert(offsetof(INGNCPPMOFG, KBAPBCNJHDB) == 0x1C, "INGNCPPMOFG.KBAPBCNJHDB offset mismatch");
static_assert(offsetof(INGNCPPMOFG, m_ExtraParamObj_k_u_BackingField) == 0x20, "INGNCPPMOFG.m_ExtraParamObj_k_u_BackingField offset mismatch");
static_assert(offsetof(INGNCPPMOFG, PLPLGNDLIPM) == 0x28, "INGNCPPMOFG.PLPLGNDLIPM offset mismatch");
UNITYSDK_DIAG_POP
