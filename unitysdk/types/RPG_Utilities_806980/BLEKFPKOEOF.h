#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLEKFPKOEOF_CTOR_OFFSET UNITYSDK_OFFSET(0x20D74A60)
#define BLEKFPKOEOF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x20D74F40)
#define BLEKFPKOEOF_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x20D75080)
#define BLEKFPKOEOF_LJJBPKAMKHA_OFFSET UNITYSDK_OFFSET(0x20D751F0)
#define BLEKFPKOEOF_BCHEMANKAFP_OFFSET UNITYSDK_OFFSET(0x20D75200)
#define BLEKFPKOEOF_BFGJIANIBJB_OFFSET UNITYSDK_OFFSET(0x20D756C0)
#define BLEKFPKOEOF_KHFHNDEBGDH_OFFSET UNITYSDK_OFFSET(0x20D75840)

namespace offsets {
struct BLEKFPKOEOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36957u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPKKOJMEDLF = 0x10u;
    static constexpr ::std::size_t kField_EBCHMKHAOOJ = 0x18u;
    static constexpr ::std::size_t kField_BPLDPPGMHHA = 0x20u;
    static constexpr ::std::size_t kField_HDENIHCMNHA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D74A60u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x20D74F40u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x20D75080u;
    static constexpr ::std::uintptr_t kRva_LJJBPKAMKHA = 0x20D751F0u;
    static constexpr ::std::uintptr_t kRva_BCHEMANKAFP = 0x20D75200u;
    static constexpr ::std::uintptr_t kRva_BFGJIANIBJB = 0x20D756C0u;
    static constexpr ::std::uintptr_t kRva_KHFHNDEBGDH = 0x20D75840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLEKFPKOEOF_TypeDefinitionIndex = 36957u;
#pragma pack(push, 1)
class BLEKFPKOEOF : public ::Il2CppObject {
public:
    ::BPDGNJCCOFO* GPKKOJMEDLF; // 0x10
    ::Il2CppList<::System::String*>* EBCHMKHAOOJ; // 0x18
    ::Il2CppObject* BPLDPPGMHHA; // 0x20
    ::Il2CppList<::System::String*>* HDENIHCMNHA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D74A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLEKFPKOEOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLEKFPKOEOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x20D74F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLEKFPKOEOF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLEKFPKOEOF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x20D75080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLEKFPKOEOF_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLEKFPKOEOF_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJJBPKAMKHA = ::BPDGNJCCOFO* (*)(void*, const ::MethodInfo*);
    struct Hook_LJJBPKAMKHA { static constexpr ::std::uintptr_t rva = 0x20D751F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJJBPKAMKHA"; using Fn = Fn_LJJBPKAMKHA; };
    ::BPDGNJCCOFO* LJJBPKAMKHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLEKFPKOEOF_LJJBPKAMKHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BPDGNJCCOFO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLEKFPKOEOF_LJJBPKAMKHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCHEMANKAFP = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BCHEMANKAFP { static constexpr ::std::uintptr_t rva = 0x20D75200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCHEMANKAFP"; using Fn = Fn_BCHEMANKAFP; };
    ::System::Void BCHEMANKAFP(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLEKFPKOEOF_BCHEMANKAFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLEKFPKOEOF_BCHEMANKAFP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BFGJIANIBJB = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BFGJIANIBJB { static constexpr ::std::uintptr_t rva = 0x20D756C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFGJIANIBJB"; using Fn = Fn_BFGJIANIBJB; };
    ::System::Void BFGJIANIBJB(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLEKFPKOEOF_BFGJIANIBJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLEKFPKOEOF_BFGJIANIBJB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KHFHNDEBGDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHFHNDEBGDH { static constexpr ::std::uintptr_t rva = 0x20D75840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHFHNDEBGDH"; using Fn = Fn_KHFHNDEBGDH; };
    ::System::Void KHFHNDEBGDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLEKFPKOEOF_KHFHNDEBGDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLEKFPKOEOF_KHFHNDEBGDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLEKFPKOEOF) == 0x30, "BLEKFPKOEOF size mismatch");
static_assert(offsetof(BLEKFPKOEOF, GPKKOJMEDLF) == 0x10, "BLEKFPKOEOF.GPKKOJMEDLF offset mismatch");
static_assert(offsetof(BLEKFPKOEOF, EBCHMKHAOOJ) == 0x18, "BLEKFPKOEOF.EBCHMKHAOOJ offset mismatch");
static_assert(offsetof(BLEKFPKOEOF, BPLDPPGMHHA) == 0x20, "BLEKFPKOEOF.BPLDPPGMHHA offset mismatch");
static_assert(offsetof(BLEKFPKOEOF, HDENIHCMNHA) == 0x28, "BLEKFPKOEOF.HDENIHCMNHA offset mismatch");
UNITYSDK_DIAG_POP
