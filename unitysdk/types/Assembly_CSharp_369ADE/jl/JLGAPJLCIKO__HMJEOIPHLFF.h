#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JLGAPJLCIKO_HMJEOIPHLFF_EQUALS_OFFSET UNITYSDK_OFFSET(0x17D20)
#define JLGAPJLCIKO_HMJEOIPHLFF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x17D30)

namespace offsets {
struct JLGAPJLCIKO__HMJEOIPHLFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73874u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELBDFOOMPON = 0x0u;
    static constexpr ::std::size_t kField_DHGKOHEFAID = 0x4u;
    static constexpr ::std::size_t kField_NPHAFNPMMDF = 0x8u;
    static constexpr ::std::size_t kField_HMAGPLNGNMP = 0x14u;
    static constexpr ::std::size_t kField_NDFPBNPAHNA = 0x1Cu;
    static constexpr ::std::size_t kField_FOMNGCINLNE = 0x28u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x17D20u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x17D30u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLGAPJLCIKO__HMJEOIPHLFF_TypeDefinitionIndex = 73874u;
#pragma pack(push, 1)
struct JLGAPJLCIKO__HMJEOIPHLFF {
    ::System::Int32 ELBDFOOMPON; // 0x0
    ::System::Int32 DHGKOHEFAID; // 0x4
    ::UnityEngine::Vector3 NPHAFNPMMDF; // 0x8
    ::UnityEngine::Vector2 HMAGPLNGNMP; // 0x14
    ::UnityEngine::Vector3 NDFPBNPAHNA; // 0x1C
    ::Il2CppArray<::System::Int32>* FOMNGCINLNE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x17D20u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGAPJLCIKO_HMJEOIPHLFF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGAPJLCIKO_HMJEOIPHLFF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x17D30u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGAPJLCIKO_HMJEOIPHLFF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGAPJLCIKO_HMJEOIPHLFF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLGAPJLCIKO__HMJEOIPHLFF) == 0x30, "JLGAPJLCIKO__HMJEOIPHLFF size mismatch");
static_assert(offsetof(JLGAPJLCIKO__HMJEOIPHLFF, ELBDFOOMPON) == 0x0, "JLGAPJLCIKO__HMJEOIPHLFF.ELBDFOOMPON offset mismatch");
static_assert(offsetof(JLGAPJLCIKO__HMJEOIPHLFF, DHGKOHEFAID) == 0x4, "JLGAPJLCIKO__HMJEOIPHLFF.DHGKOHEFAID offset mismatch");
static_assert(offsetof(JLGAPJLCIKO__HMJEOIPHLFF, NPHAFNPMMDF) == 0x8, "JLGAPJLCIKO__HMJEOIPHLFF.NPHAFNPMMDF offset mismatch");
static_assert(offsetof(JLGAPJLCIKO__HMJEOIPHLFF, HMAGPLNGNMP) == 0x14, "JLGAPJLCIKO__HMJEOIPHLFF.HMAGPLNGNMP offset mismatch");
static_assert(offsetof(JLGAPJLCIKO__HMJEOIPHLFF, NDFPBNPAHNA) == 0x1C, "JLGAPJLCIKO__HMJEOIPHLFF.NDFPBNPAHNA offset mismatch");
static_assert(offsetof(JLGAPJLCIKO__HMJEOIPHLFF, FOMNGCINLNE) == 0x28, "JLGAPJLCIKO__HMJEOIPHLFF.FOMNGCINLNE offset mismatch");
UNITYSDK_DIAG_POP
