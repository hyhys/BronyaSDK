#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAJHHDCPLHD_CTOR_OFFSET UNITYSDK_OFFSET(0x170700C0)
#define FAJHHDCPLHD_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0x170700D0)
#define FAJHHDCPLHD_GET_OPERAND_OFFSET UNITYSDK_OFFSET(0x17070300)

namespace offsets {
struct FAJHHDCPLHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88396u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_Operand_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170700C0u;
    static constexpr int kSlot_KFGJEKJHIMB = 4;
    static constexpr ::std::uintptr_t kRva_GIGJMNCIFMJ = 0x170700D0u;
    static constexpr int kSlot_GIGJMNCIFMJ = 5;
    static constexpr ::std::uintptr_t kRva_get_u_Operand = 0x17070300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAJHHDCPLHD_TypeDefinitionIndex = 88396u;
#pragma pack(push, 1)
class FAJHHDCPLHD : public ::Il2CppObject {
public:
    ::MCDOIAPPMBF* u_u_Operand_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MCDOIAPPMBF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170700C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MCDOIAPPMBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJHHDCPLHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCDOIAPPMBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJHHDCPLHD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Double CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GIGJMNCIFMJ = ::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*);
    struct Hook_GIGJMNCIFMJ { static constexpr ::std::uintptr_t rva = 0x170700D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GIGJMNCIFMJ"; using Fn = Fn_GIGJMNCIFMJ; };
    ::System::Void GIGJMNCIFMJ(::KPMHFPMPBBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJHHDCPLHD_GIGJMNCIFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJHHDCPLHD_GIGJMNCIFMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GIGJMNCIFMJ(::KPMHFPMPBBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_u_Operand = ::MCDOIAPPMBF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Operand { static constexpr ::std::uintptr_t rva = 0x17070300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Operand"; using Fn = Fn_get_u_Operand; };
    ::MCDOIAPPMBF* get_u_Operand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJHHDCPLHD_GET_OPERAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCDOIAPPMBF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJHHDCPLHD_GET_OPERAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAJHHDCPLHD) == 0x18, "FAJHHDCPLHD size mismatch");
static_assert(offsetof(FAJHHDCPLHD, u_u_Operand_k_u_BackingField) == 0x10, "FAJHHDCPLHD.u_u_Operand_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
