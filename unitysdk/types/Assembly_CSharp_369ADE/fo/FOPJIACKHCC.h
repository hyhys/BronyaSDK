#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define FOPJIACKHCC_CTOR_OFFSET UNITYSDK_OFFSET(0x173349A0)
#define FOPJIACKHCC_EQUALS_OFFSET UNITYSDK_OFFSET(0x173345C0)
#define FOPJIACKHCC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x173346A0)
#define FOPJIACKHCC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x17334730)
#define FOPJIACKHCC_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x173347E0)
#define FOPJIACKHCC_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x173348C0)

namespace offsets {
struct FOPJIACKHCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74739u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_JFAGECNFHJL = 0x18u;
    static constexpr ::std::size_t kField_JILEMDKEOKL = 0x20u;
    static constexpr ::std::size_t kField_CPFEDPAGDFF = 0x21u;
    static constexpr ::std::size_t kField_BPEKOACCGHK = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173349A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x173345C0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x173346A0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x17334730u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x173347E0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x173348C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOPJIACKHCC_TypeDefinitionIndex = 74739u;
#pragma pack(push, 1)
class FOPJIACKHCC : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* MCLLALGABAB; // 0x10
    ::UnityEngine::Vector2 JFAGECNFHJL; // 0x18
    ::System::Boolean JILEMDKEOKL; // 0x20
    ::System::Boolean CPFEDPAGDFF; // 0x21
    ::System::Boolean BPEKOACCGHK; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173349A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOPJIACKHCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOPJIACKHCC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::FOPJIACKHCC*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x173345C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::FOPJIACKHCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOPJIACKHCC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FOPJIACKHCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOPJIACKHCC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::FOPJIACKHCC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x173346A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOPJIACKHCC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOPJIACKHCC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x17334730u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOPJIACKHCC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOPJIACKHCC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::FOPJIACKHCC*, ::FOPJIACKHCC*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x173347E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::FOPJIACKHCC* a1, ::FOPJIACKHCC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOPJIACKHCC_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FOPJIACKHCC*, ::FOPJIACKHCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOPJIACKHCC_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::FOPJIACKHCC*, ::FOPJIACKHCC*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x173348C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::FOPJIACKHCC* a1, ::FOPJIACKHCC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOPJIACKHCC_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FOPJIACKHCC*, ::FOPJIACKHCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOPJIACKHCC_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOPJIACKHCC) == 0x28, "FOPJIACKHCC size mismatch");
static_assert(offsetof(FOPJIACKHCC, MCLLALGABAB) == 0x10, "FOPJIACKHCC.MCLLALGABAB offset mismatch");
static_assert(offsetof(FOPJIACKHCC, JFAGECNFHJL) == 0x18, "FOPJIACKHCC.JFAGECNFHJL offset mismatch");
static_assert(offsetof(FOPJIACKHCC, JILEMDKEOKL) == 0x20, "FOPJIACKHCC.JILEMDKEOKL offset mismatch");
static_assert(offsetof(FOPJIACKHCC, CPFEDPAGDFF) == 0x21, "FOPJIACKHCC.CPFEDPAGDFF offset mismatch");
static_assert(offsetof(FOPJIACKHCC, BPEKOACCGHK) == 0x22, "FOPJIACKHCC.BPEKOACCGHK offset mismatch");
UNITYSDK_DIAG_POP
