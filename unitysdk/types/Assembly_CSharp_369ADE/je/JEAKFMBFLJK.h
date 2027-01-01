#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEAKFMBFLJK_CTOR_OFFSET UNITYSDK_OFFSET(0xC03D650)
#define JEAKFMBFLJK_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0xC03D660)
#define JEAKFMBFLJK_GET_LHS_OFFSET UNITYSDK_OFFSET(0xC03D990)
#define JEAKFMBFLJK_GET_RHS_OFFSET UNITYSDK_OFFSET(0xC03D9A0)

namespace offsets {
struct JEAKFMBFLJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88394u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_Lhs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_u_u_Rhs_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC03D650u;
    static constexpr int kSlot_KFGJEKJHIMB = 4;
    static constexpr ::std::uintptr_t kRva_GIGJMNCIFMJ = 0xC03D660u;
    static constexpr int kSlot_GIGJMNCIFMJ = 5;
    static constexpr ::std::uintptr_t kRva_get_u_Lhs = 0xC03D990u;
    static constexpr ::std::uintptr_t kRva_get_u_Rhs = 0xC03D9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEAKFMBFLJK_TypeDefinitionIndex = 88394u;
#pragma pack(push, 1)
class JEAKFMBFLJK : public ::Il2CppObject {
public:
    ::MCDOIAPPMBF* u_u_Lhs_k_u_BackingField; // 0x10
    ::MCDOIAPPMBF* u_u_Rhs_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MCDOIAPPMBF*, ::MCDOIAPPMBF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC03D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MCDOIAPPMBF* a1, ::MCDOIAPPMBF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEAKFMBFLJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCDOIAPPMBF*, ::MCDOIAPPMBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEAKFMBFLJK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Double CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GIGJMNCIFMJ = ::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*);
    struct Hook_GIGJMNCIFMJ { static constexpr ::std::uintptr_t rva = 0xC03D660u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GIGJMNCIFMJ"; using Fn = Fn_GIGJMNCIFMJ; };
    ::System::Void GIGJMNCIFMJ(::KPMHFPMPBBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEAKFMBFLJK_GIGJMNCIFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEAKFMBFLJK_GIGJMNCIFMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GIGJMNCIFMJ(::KPMHFPMPBBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_u_Lhs = ::MCDOIAPPMBF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Lhs { static constexpr ::std::uintptr_t rva = 0xC03D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Lhs"; using Fn = Fn_get_u_Lhs; };
    ::MCDOIAPPMBF* get_u_Lhs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEAKFMBFLJK_GET_LHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCDOIAPPMBF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEAKFMBFLJK_GET_LHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Rhs = ::MCDOIAPPMBF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Rhs { static constexpr ::std::uintptr_t rva = 0xC03D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Rhs"; using Fn = Fn_get_u_Rhs; };
    ::MCDOIAPPMBF* get_u_Rhs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEAKFMBFLJK_GET_RHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCDOIAPPMBF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEAKFMBFLJK_GET_RHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEAKFMBFLJK) == 0x20, "JEAKFMBFLJK size mismatch");
static_assert(offsetof(JEAKFMBFLJK, u_u_Lhs_k_u_BackingField) == 0x10, "JEAKFMBFLJK.u_u_Lhs_k_u_BackingField offset mismatch");
static_assert(offsetof(JEAKFMBFLJK, u_u_Rhs_k_u_BackingField) == 0x18, "JEAKFMBFLJK.u_u_Rhs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
