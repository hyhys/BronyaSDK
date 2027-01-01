#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"

#define DHBOGGBEMFF_PPPJKIKMJHC_CTOR_OFFSET UNITYSDK_OFFSET(0x10380340)
#define DHBOGGBEMFF_PPPJKIKMJHC_EQUALS_OFFSET UNITYSDK_OFFSET(0x1038E910)
#define DHBOGGBEMFF_PPPJKIKMJHC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1038EA00)
#define DHBOGGBEMFF_PPPJKIKMJHC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1038EB40)

namespace offsets {
struct DHBOGGBEMFF__PPPJKIKMJHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51058u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELFIBPKLELI = 0x10u;
    static constexpr ::std::size_t kField_ACDAFHAFPHI = 0x18u;
    static constexpr ::std::size_t kField_JFDEKLAJGNH = 0x20u;
    static constexpr ::std::size_t kField_KBKCIKHHFDL = 0x24u;
    static constexpr ::std::size_t kField_JHBAAEHHPDE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10380340u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1038E910u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1038EA00u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1038EB40u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHBOGGBEMFF__PPPJKIKMJHC_TypeDefinitionIndex = 51058u;
#pragma pack(push, 1)
class DHBOGGBEMFF__PPPJKIKMJHC : public ::Il2CppObject {
public:
    ::System::String* ELFIBPKLELI; // 0x10
    ::System::String* ACDAFHAFPHI; // 0x18
    ::RPG::CustomRP::CustomLightQualityFilter JFDEKLAJGNH; // 0x20
    ::System::Int32 KBKCIKHHFDL; // 0x24
    ::System::Int32 JHBAAEHHPDE; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::RPG::CustomRP::CustomLightQualityFilter, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10380340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::RPG::CustomRP::CustomLightQualityFilter a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHBOGGBEMFF_PPPJKIKMJHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::RPG::CustomRP::CustomLightQualityFilter, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHBOGGBEMFF_PPPJKIKMJHC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1038E910u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHBOGGBEMFF_PPPJKIKMJHC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHBOGGBEMFF_PPPJKIKMJHC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1038EA00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHBOGGBEMFF_PPPJKIKMJHC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHBOGGBEMFF_PPPJKIKMJHC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1038EB40u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHBOGGBEMFF_PPPJKIKMJHC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHBOGGBEMFF_PPPJKIKMJHC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHBOGGBEMFF__PPPJKIKMJHC) == 0x30, "DHBOGGBEMFF__PPPJKIKMJHC size mismatch");
static_assert(offsetof(DHBOGGBEMFF__PPPJKIKMJHC, ELFIBPKLELI) == 0x10, "DHBOGGBEMFF__PPPJKIKMJHC.ELFIBPKLELI offset mismatch");
static_assert(offsetof(DHBOGGBEMFF__PPPJKIKMJHC, ACDAFHAFPHI) == 0x18, "DHBOGGBEMFF__PPPJKIKMJHC.ACDAFHAFPHI offset mismatch");
static_assert(offsetof(DHBOGGBEMFF__PPPJKIKMJHC, JFDEKLAJGNH) == 0x20, "DHBOGGBEMFF__PPPJKIKMJHC.JFDEKLAJGNH offset mismatch");
static_assert(offsetof(DHBOGGBEMFF__PPPJKIKMJHC, KBKCIKHHFDL) == 0x24, "DHBOGGBEMFF__PPPJKIKMJHC.KBKCIKHHFDL offset mismatch");
static_assert(offsetof(DHBOGGBEMFF__PPPJKIKMJHC, JHBAAEHHPDE) == 0x28, "DHBOGGBEMFF__PPPJKIKMJHC.JHBAAEHHPDE offset mismatch");
UNITYSDK_DIAG_POP
