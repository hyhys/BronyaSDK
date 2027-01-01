#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CMEEKJAKLIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xED71BB0)
#define CMEEKJAKLIJ_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0xED71A50)
#define CMEEKJAKLIJ_CLEAR_OFFSET UNITYSDK_OFFSET(0xED71AD0)
#define CMEEKJAKLIJ_ICIFMFBBKPK_OFFSET UNITYSDK_OFFSET(0xED71B20)
#define CMEEKJAKLIJ_MFAKHNJGMGF_OFFSET UNITYSDK_OFFSET(0xED71B70)

namespace offsets {
struct CMEEKJAKLIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70325u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOELAECGNPD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED71BB0u;
    static constexpr ::std::uintptr_t kRva_GetContext = 0xED71A50u;
    static constexpr int kSlot_GetContext = 4;
    static constexpr ::std::uintptr_t kRva_Clear = 0xED71AD0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_ICIFMFBBKPK = 0xED71B20u;
    static constexpr ::std::uintptr_t kRva_MFAKHNJGMGF = 0xED71B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMEEKJAKLIJ_TypeDefinitionIndex = 70325u;
#pragma pack(push, 1)
class CMEEKJAKLIJ : public ::Il2CppObject {
public:
    ::PNDNFPHFBMK* KOELAECGNPD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED71BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEEKJAKLIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEEKJAKLIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContext = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetContext { static constexpr ::std::uintptr_t rva = 0xED71A50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetContext"; using Fn = Fn_GetContext; };
    ::Il2CppObject* GetContext(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEEKJAKLIJ_GETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEEKJAKLIJ_GETCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetContext(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xED71AD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEEKJAKLIJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEEKJAKLIJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ICIFMFBBKPK = ::System::Void (*)(void*, ::PNDNFPHFBMK*, const ::MethodInfo*);
    struct Hook_ICIFMFBBKPK { static constexpr ::std::uintptr_t rva = 0xED71B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICIFMFBBKPK"; using Fn = Fn_ICIFMFBBKPK; };
    ::System::Void ICIFMFBBKPK(::PNDNFPHFBMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEEKJAKLIJ_ICIFMFBBKPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNDNFPHFBMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEEKJAKLIJ_ICIFMFBBKPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFAKHNJGMGF = ::PNDNFPHFBMK* (*)(void*, const ::MethodInfo*);
    struct Hook_MFAKHNJGMGF { static constexpr ::std::uintptr_t rva = 0xED71B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFAKHNJGMGF"; using Fn = Fn_MFAKHNJGMGF; };
    ::PNDNFPHFBMK* MFAKHNJGMGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEEKJAKLIJ_MFAKHNJGMGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNDNFPHFBMK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEEKJAKLIJ_MFAKHNJGMGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMEEKJAKLIJ) == 0x18, "CMEEKJAKLIJ size mismatch");
static_assert(offsetof(CMEEKJAKLIJ, KOELAECGNPD) == 0x10, "CMEEKJAKLIJ.KOELAECGNPD offset mismatch");
UNITYSDK_DIAG_POP
