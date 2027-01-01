#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEEFEIADCOE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ECC970)
#define MEEFEIADCOE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3ECC9B0)
#define MEEFEIADCOE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3ECCA80)
#define MEEFEIADCOE_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1E9370D0)
#define MEEFEIADCOE_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1E937190)

namespace offsets {
struct MEEFEIADCOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43639u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCNJOLIFEEF = 0x0u;
    static constexpr ::std::size_t kField_LJPDMIJFEFM = 0x4u;
    static constexpr ::std::size_t kField_KJGAONILDMA = 0x5u;
    static constexpr ::std::size_t kField_DHMDAEKJENF = 0x8u;
    static constexpr ::std::size_t kField_DFEJABODPGM = 0x10u;
    static constexpr ::std::size_t kField_IMDLGFPMPEK = 0x18u;
    static constexpr ::std::size_t kField_LMOBGIANDOO = 0x20u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ECC970u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3ECC9B0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3ECCA80u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1E9370D0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1E937190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEEFEIADCOE_TypeDefinitionIndex = 43639u;
#pragma pack(push, 1)
struct MEEFEIADCOE {
    ::System::Int32 BCNJOLIFEEF; // 0x0
    ::System::Boolean LJPDMIJFEFM; // 0x4
    ::System::Boolean KJGAONILDMA; // 0x5
    ::std::uint8_t _pad_0x6[0x2];
    ::System::String* DHMDAEKJENF; // 0x8
    ::System::UInt32 DFEJABODPGM; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::Action* IMDLGFPMPEK; // 0x18
    ::Il2CppObject* LMOBGIANDOO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::MEEFEIADCOE, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ECC970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::MEEFEIADCOE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEFEIADCOE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MEEFEIADCOE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEFEIADCOE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::MEEFEIADCOE a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3ECC9B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEFEIADCOE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEFEIADCOE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3ECCA80u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEFEIADCOE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEFEIADCOE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::MEEFEIADCOE, ::MEEFEIADCOE, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1E9370D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::MEEFEIADCOE a1, ::MEEFEIADCOE a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEFEIADCOE_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MEEFEIADCOE, ::MEEFEIADCOE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEFEIADCOE_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::MEEFEIADCOE, ::MEEFEIADCOE, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1E937190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::MEEFEIADCOE a1, ::MEEFEIADCOE a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEFEIADCOE_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MEEFEIADCOE, ::MEEFEIADCOE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEFEIADCOE_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEEFEIADCOE) == 0x28, "MEEFEIADCOE size mismatch");
static_assert(offsetof(MEEFEIADCOE, BCNJOLIFEEF) == 0x0, "MEEFEIADCOE.BCNJOLIFEEF offset mismatch");
static_assert(offsetof(MEEFEIADCOE, LJPDMIJFEFM) == 0x4, "MEEFEIADCOE.LJPDMIJFEFM offset mismatch");
static_assert(offsetof(MEEFEIADCOE, KJGAONILDMA) == 0x5, "MEEFEIADCOE.KJGAONILDMA offset mismatch");
static_assert(offsetof(MEEFEIADCOE, DHMDAEKJENF) == 0x8, "MEEFEIADCOE.DHMDAEKJENF offset mismatch");
static_assert(offsetof(MEEFEIADCOE, DFEJABODPGM) == 0x10, "MEEFEIADCOE.DFEJABODPGM offset mismatch");
static_assert(offsetof(MEEFEIADCOE, IMDLGFPMPEK) == 0x18, "MEEFEIADCOE.IMDLGFPMPEK offset mismatch");
static_assert(offsetof(MEEFEIADCOE, LMOBGIANDOO) == 0x20, "MEEFEIADCOE.LMOBGIANDOO offset mismatch");
UNITYSDK_DIAG_POP
