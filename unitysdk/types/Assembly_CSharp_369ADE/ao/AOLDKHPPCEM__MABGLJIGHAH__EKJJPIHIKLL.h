#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3077240)
#define AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_EQUALS_OFFSET UNITYSDK_OFFSET(0x3077250)
#define AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3077310)

namespace offsets {
struct AOLDKHPPCEM__MABGLJIGHAH__EKJJPIHIKLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72370u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPOJHKBPMHB = 0x0u;
    static constexpr ::std::size_t kField_APEBFNLKOCN = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3077240u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3077250u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3077310u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOLDKHPPCEM__MABGLJIGHAH__EKJJPIHIKLL_TypeDefinitionIndex = 72370u;
#pragma pack(push, 1)
struct AOLDKHPPCEM__MABGLJIGHAH__EKJJPIHIKLL {
    ::System::String* OPOJHKBPMHB; // 0x0
    ::System::String* APEBFNLKOCN; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3077240u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::AOLDKHPPCEM__MABGLJIGHAH__EKJJPIHIKLL, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3077250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::AOLDKHPPCEM__MABGLJIGHAH__EKJJPIHIKLL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOLDKHPPCEM__MABGLJIGHAH__EKJJPIHIKLL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::AOLDKHPPCEM__MABGLJIGHAH__EKJJPIHIKLL a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3077310u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOLDKHPPCEM__MABGLJIGHAH__EKJJPIHIKLL) == 0x10, "AOLDKHPPCEM__MABGLJIGHAH__EKJJPIHIKLL size mismatch");
static_assert(offsetof(AOLDKHPPCEM__MABGLJIGHAH__EKJJPIHIKLL, OPOJHKBPMHB) == 0x0, "AOLDKHPPCEM__MABGLJIGHAH__EKJJPIHIKLL.OPOJHKBPMHB offset mismatch");
static_assert(offsetof(AOLDKHPPCEM__MABGLJIGHAH__EKJJPIHIKLL, APEBFNLKOCN) == 0x8, "AOLDKHPPCEM__MABGLJIGHAH__EKJJPIHIKLL.APEBFNLKOCN offset mismatch");
UNITYSDK_DIAG_POP
