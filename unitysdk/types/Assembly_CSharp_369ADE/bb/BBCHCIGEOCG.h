#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBCHCIGEOCG_CTOR_OFFSET UNITYSDK_OFFSET(0x17965110)
#define BBCHCIGEOCG_GET_TARGETELEMENTID_OFFSET UNITYSDK_OFFSET(0x17964F20)
#define BBCHCIGEOCG_SET_TARGETELEMENTID_OFFSET UNITYSDK_OFFSET(0x17964F30)
#define BBCHCIGEOCG_LNGKNPJIOML_OFFSET UNITYSDK_OFFSET(0x17964F40)
#define BBCHCIGEOCG_ABPMPOIPPOD_OFFSET UNITYSDK_OFFSET(0x179650C0)

namespace offsets {
struct BBCHCIGEOCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75727u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNOEGILFEMD = 0x10u;
    static constexpr ::std::size_t kField_m_TargetElementID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17965110u;
    static constexpr ::std::uintptr_t kRva_get_TargetElementID = 0x17964F20u;
    static constexpr ::std::uintptr_t kRva_set_TargetElementID = 0x17964F30u;
    static constexpr ::std::uintptr_t kRva_LNGKNPJIOML = 0x17964F40u;
    static constexpr int kSlot_LNGKNPJIOML = 4;
    static constexpr ::std::uintptr_t kRva_ABPMPOIPPOD = 0x179650C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBCHCIGEOCG_TypeDefinitionIndex = 75727u;
#pragma pack(push, 1)
class BBCHCIGEOCG : public ::Il2CppObject {
public:
    ::DMDPOFBLBIE* GNOEGILFEMD; // 0x10
    ::System::UInt32 m_TargetElementID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17965110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBCHCIGEOCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBCHCIGEOCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetElementID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetElementID { static constexpr ::std::uintptr_t rva = 0x17964F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetElementID"; using Fn = Fn_get_TargetElementID; };
    ::System::UInt32 get_TargetElementID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBCHCIGEOCG_GET_TARGETELEMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBCHCIGEOCG_GET_TARGETELEMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetElementID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetElementID { static constexpr ::std::uintptr_t rva = 0x17964F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetElementID"; using Fn = Fn_set_TargetElementID; };
    ::System::Void set_TargetElementID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBCHCIGEOCG_SET_TARGETELEMENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBCHCIGEOCG_SET_TARGETELEMENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNGKNPJIOML = ::System::Void (*)(void*, ::DMDPOFBLBIE*, const ::MethodInfo*);
    struct Hook_LNGKNPJIOML { static constexpr ::std::uintptr_t rva = 0x17964F40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LNGKNPJIOML"; using Fn = Fn_LNGKNPJIOML; };
    ::System::Void LNGKNPJIOML(::DMDPOFBLBIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBCHCIGEOCG_LNGKNPJIOML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMDPOFBLBIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBCHCIGEOCG_LNGKNPJIOML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LNGKNPJIOML(::DMDPOFBLBIE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ABPMPOIPPOD = ::DMDPOFBLBIE* (*)(void*, const ::MethodInfo*);
    struct Hook_ABPMPOIPPOD { static constexpr ::std::uintptr_t rva = 0x179650C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABPMPOIPPOD"; using Fn = Fn_ABPMPOIPPOD; };
    ::DMDPOFBLBIE* ABPMPOIPPOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBCHCIGEOCG_ABPMPOIPPOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMDPOFBLBIE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBCHCIGEOCG_ABPMPOIPPOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBCHCIGEOCG) == 0x20, "BBCHCIGEOCG size mismatch");
static_assert(offsetof(BBCHCIGEOCG, GNOEGILFEMD) == 0x10, "BBCHCIGEOCG.GNOEGILFEMD offset mismatch");
static_assert(offsetof(BBCHCIGEOCG, m_TargetElementID_k_u_BackingField) == 0x18, "BBCHCIGEOCG.m_TargetElementID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
