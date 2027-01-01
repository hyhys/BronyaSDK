#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BILEBDDBEOK_CTOR_OFFSET UNITYSDK_OFFSET(0xC55F6C0)
#define BILEBDDBEOK_CCTOR_OFFSET UNITYSDK_OFFSET(0xC55FB50)
#define BILEBDDBEOK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC55F590)
#define BILEBDDBEOK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC55F6D0)
#define BILEBDDBEOK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC55F720)
#define BILEBDDBEOK_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0xC55FA00)

namespace offsets {
struct BILEBDDBEOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59760u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x10u;
    static constexpr ::std::size_t kField_EOELDCMAMHD = 0x18u;
    static constexpr ::std::size_t kField_BFHMIPCLJOB = 0x19u;
    static constexpr ::std::size_t kField_HODIMDPEHIL = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_KAMCGDKHALB = 0x137E0u;
    static constexpr ::std::uint32_t kStatic_NNBBEIBIKLJ = 0x137E4u;
    static constexpr ::std::uint32_t kStatic_BEILIKPDFFG = 0x137E8u;
    static constexpr ::std::uint32_t kStatic_KGNMCNMGCND = 0x137ECu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC55F6C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC55FB50u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC55F590u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC55F6D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC55F720u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0xC55FA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BILEBDDBEOK_TypeDefinitionIndex = 59760u;
#pragma pack(push, 1)
class BILEBDDBEOK : public ::Il2CppObject {
public:
    ::AHMEMALAOCA* FLMODBLFAGD; // 0x10
    ::System::Boolean EOELDCMAMHD; // 0x18
    ::System::Boolean BFHMIPCLJOB; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Single HODIMDPEHIL; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_KAMCGDKHALB() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(BILEBDDBEOK_TypeDefinitionIndex, 0x137E0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_NNBBEIBIKLJ() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(BILEBDDBEOK_TypeDefinitionIndex, 0x137E4u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_BEILIKPDFFG() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(BILEBDDBEOK_TypeDefinitionIndex, 0x137E8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_KGNMCNMGCND() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(BILEBDDBEOK_TypeDefinitionIndex, 0x137ECu));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::AHMEMALAOCA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC55F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AHMEMALAOCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILEBDDBEOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHMEMALAOCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILEBDDBEOK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC55FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILEBDDBEOK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILEBDDBEOK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BILEBDDBEOK* (*)(::AHMEMALAOCA*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC55F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BILEBDDBEOK* BPLPBPMEODA(::AHMEMALAOCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILEBDDBEOK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BILEBDDBEOK* (*)(::AHMEMALAOCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILEBDDBEOK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC55F6D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILEBDDBEOK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILEBDDBEOK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC55F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILEBDDBEOK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILEBDDBEOK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::System::Boolean (*)(void*, ::EIHGCJMMHCL*, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0xC55FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    ::System::Boolean LMBKNCAIDLC(::EIHGCJMMHCL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILEBDDBEOK_LMBKNCAIDLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EIHGCJMMHCL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILEBDDBEOK_LMBKNCAIDLC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BILEBDDBEOK) == 0x20, "BILEBDDBEOK size mismatch");
static_assert(offsetof(BILEBDDBEOK, FLMODBLFAGD) == 0x10, "BILEBDDBEOK.FLMODBLFAGD offset mismatch");
static_assert(offsetof(BILEBDDBEOK, EOELDCMAMHD) == 0x18, "BILEBDDBEOK.EOELDCMAMHD offset mismatch");
static_assert(offsetof(BILEBDDBEOK, BFHMIPCLJOB) == 0x19, "BILEBDDBEOK.BFHMIPCLJOB offset mismatch");
static_assert(offsetof(BILEBDDBEOK, HODIMDPEHIL) == 0x1C, "BILEBDDBEOK.HODIMDPEHIL offset mismatch");
UNITYSDK_DIAG_POP
