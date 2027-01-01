#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCJJEJFDBIF_EDGACLJIKBK_CTOR_OFFSET UNITYSDK_OFFSET(0xDAC64B0)
#define CCJJEJFDBIF_EDGACLJIKBK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDACA7A0)
#define CCJJEJFDBIF_EDGACLJIKBK_NECEALBHFAB_OFFSET UNITYSDK_OFFSET(0xDACA820)
#define CCJJEJFDBIF_EDGACLJIKBK_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xDAC7370)
#define CCJJEJFDBIF_EDGACLJIKBK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xDACA830)

namespace offsets {
struct CCJJEJFDBIF__EDGACLJIKBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62738u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCJINNEANCH = 0x10u;
    static constexpr ::std::size_t kField_IMOHCDHKBAJ = 0x18u;
    static constexpr ::std::size_t kField_DIMECBLLOGB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAC64B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDACA7A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_NECEALBHFAB = 0xDACA820u;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0xDAC7370u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xDACA830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCJJEJFDBIF__EDGACLJIKBK_TypeDefinitionIndex = 62738u;
#pragma pack(push, 1)
class CCJJEJFDBIF__EDGACLJIKBK : public ::Il2CppObject {
public:
    ::GPPAJJILOHB__EBIACCNIJBO* GCJINNEANCH; // 0x10
    ::UnityEngine::Material* IMOHCDHKBAJ; // 0x18
    ::System::Boolean DIMECBLLOGB; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAC64B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJJEJFDBIF_EDGACLJIKBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJJEJFDBIF_EDGACLJIKBK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDACA7A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJJEJFDBIF_EDGACLJIKBK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJJEJFDBIF_EDGACLJIKBK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NECEALBHFAB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NECEALBHFAB { static constexpr ::std::uintptr_t rva = 0xDACA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NECEALBHFAB"; using Fn = Fn_NECEALBHFAB; };
    ::System::Boolean NECEALBHFAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJJEJFDBIF_EDGACLJIKBK_NECEALBHFAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJJEJFDBIF_EDGACLJIKBK_NECEALBHFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0xDAC7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJJEJFDBIF_EDGACLJIKBK_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJJEJFDBIF_EDGACLJIKBK_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xDACA830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJJEJFDBIF_EDGACLJIKBK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJJEJFDBIF_EDGACLJIKBK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCJJEJFDBIF__EDGACLJIKBK) == 0x28, "CCJJEJFDBIF__EDGACLJIKBK size mismatch");
static_assert(offsetof(CCJJEJFDBIF__EDGACLJIKBK, GCJINNEANCH) == 0x10, "CCJJEJFDBIF__EDGACLJIKBK.GCJINNEANCH offset mismatch");
static_assert(offsetof(CCJJEJFDBIF__EDGACLJIKBK, IMOHCDHKBAJ) == 0x18, "CCJJEJFDBIF__EDGACLJIKBK.IMOHCDHKBAJ offset mismatch");
static_assert(offsetof(CCJJEJFDBIF__EDGACLJIKBK, DIMECBLLOGB) == 0x20, "CCJJEJFDBIF__EDGACLJIKBK.DIMECBLLOGB offset mismatch");
UNITYSDK_DIAG_POP
