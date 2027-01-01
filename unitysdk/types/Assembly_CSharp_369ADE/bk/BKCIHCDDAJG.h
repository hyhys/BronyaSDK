#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKCIHCDDAJG_CTOR_OFFSET UNITYSDK_OFFSET(0xC8147A0)
#define BKCIHCDDAJG_CMICFEJGGAN_OFFSET UNITYSDK_OFFSET(0xC814D20)
#define BKCIHCDDAJG_JEKDFLAMJON_OFFSET UNITYSDK_OFFSET(0xC814DD0)
#define BKCIHCDDAJG_PIMCHDILMMJ_OFFSET UNITYSDK_OFFSET(0xC814C70)

namespace offsets {
struct BKCIHCDDAJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85488u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOJNHBFJNNH = 0x10u;
    static constexpr ::std::size_t kField_GFIMIKPFFLC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8147A0u;
    static constexpr ::std::uintptr_t kRva_CMICFEJGGAN = 0xC814D20u;
    static constexpr int kSlot_CMICFEJGGAN = 4;
    static constexpr ::std::uintptr_t kRva_JEKDFLAMJON = 0xC814DD0u;
    static constexpr int kSlot_JEKDFLAMJON = 5;
    static constexpr ::std::uintptr_t kRva_PIMCHDILMMJ = 0xC814C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKCIHCDDAJG_TypeDefinitionIndex = 85488u;
#pragma pack(push, 1)
class BKCIHCDDAJG : public ::Il2CppObject {
public:
    using u_u_c = ::BKCIHCDDAJG__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::HCLLCONFADM*>* JOJNHBFJNNH; // 0x10
    ::Il2CppList<::HCLLCONFADM*>* GFIMIKPFFLC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8147A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKCIHCDDAJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKCIHCDDAJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMICFEJGGAN = ::HCLLCONFADM* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CMICFEJGGAN { static constexpr ::std::uintptr_t rva = 0xC814D20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CMICFEJGGAN"; using Fn = Fn_CMICFEJGGAN; };
    ::HCLLCONFADM* CMICFEJGGAN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKCIHCDDAJG_CMICFEJGGAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCLLCONFADM* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKCIHCDDAJG_CMICFEJGGAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HCLLCONFADM* CallVirtual_CMICFEJGGAN(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::HCLLCONFADM*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JEKDFLAMJON = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JEKDFLAMJON { static constexpr ::std::uintptr_t rva = 0xC814DD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JEKDFLAMJON"; using Fn = Fn_JEKDFLAMJON; };
    ::Il2CppObject* JEKDFLAMJON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKCIHCDDAJG_JEKDFLAMJON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKCIHCDDAJG_JEKDFLAMJON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_JEKDFLAMJON() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PIMCHDILMMJ = ::HCLLCONFADM* (*)(::JCAOAPBEMJD*, const ::MethodInfo*);
    struct Hook_PIMCHDILMMJ { static constexpr ::std::uintptr_t rva = 0xC814C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIMCHDILMMJ"; using Fn = Fn_PIMCHDILMMJ; };
    static ::HCLLCONFADM* PIMCHDILMMJ(::JCAOAPBEMJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKCIHCDDAJG_PIMCHDILMMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCLLCONFADM* (*)(::JCAOAPBEMJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKCIHCDDAJG_PIMCHDILMMJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKCIHCDDAJG) == 0x20, "BKCIHCDDAJG size mismatch");
static_assert(offsetof(BKCIHCDDAJG, JOJNHBFJNNH) == 0x10, "BKCIHCDDAJG.JOJNHBFJNNH offset mismatch");
static_assert(offsetof(BKCIHCDDAJG, GFIMIKPFFLC) == 0x18, "BKCIHCDDAJG.GFIMIKPFFLC offset mismatch");
UNITYSDK_DIAG_POP
