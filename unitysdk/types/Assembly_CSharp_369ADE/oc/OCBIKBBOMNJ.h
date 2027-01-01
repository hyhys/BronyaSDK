#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCBIKBBOMNJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCE74A40)
#define OCBIKBBOMNJ_CDLKCAFJPAL_OFFSET UNITYSDK_OFFSET(0xCE74A90)
#define OCBIKBBOMNJ_ICJLBAKFJBN_OFFSET UNITYSDK_OFFSET(0xCE74B00)
#define OCBIKBBOMNJ_AGCANBOIIBN_OFFSET UNITYSDK_OFFSET(0xCE74B50)
#define OCBIKBBOMNJ_AEPOELAPIEJ_OFFSET UNITYSDK_OFFSET(0xCE751F0)
#define OCBIKBBOMNJ_AAFLLIKAIJK_OFFSET UNITYSDK_OFFSET(0xCE75270)
#define OCBIKBBOMNJ_OJLEEIGBCDK_OFFSET UNITYSDK_OFFSET(0xCE752E0)
#define OCBIKBBOMNJ_GANAAJJNFHC_OFFSET UNITYSDK_OFFSET(0xCE75590)

namespace offsets {
struct OCBIKBBOMNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87907u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE74A40u;
    static constexpr ::std::uintptr_t kRva_CDLKCAFJPAL = 0xCE74A90u;
    static constexpr int kSlot_CDLKCAFJPAL = 5;
    static constexpr ::std::uintptr_t kRva_ICJLBAKFJBN = 0xCE74B00u;
    static constexpr int kSlot_ICJLBAKFJBN = 6;
    static constexpr ::std::uintptr_t kRva_AGCANBOIIBN = 0xCE74B50u;
    static constexpr int kSlot_AGCANBOIIBN = 4;
    static constexpr ::std::uintptr_t kRva_AEPOELAPIEJ = 0xCE751F0u;
    static constexpr int kSlot_AEPOELAPIEJ = 7;
    static constexpr ::std::uintptr_t kRva_AAFLLIKAIJK = 0xCE75270u;
    static constexpr int kSlot_AAFLLIKAIJK = 8;
    static constexpr ::std::uintptr_t kRva_OJLEEIGBCDK = 0xCE752E0u;
    static constexpr int kSlot_OJLEEIGBCDK = 9;
    static constexpr ::std::uintptr_t kRva_GANAAJJNFHC = 0xCE75590u;
    static constexpr int kSlot_GANAAJJNFHC = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCBIKBBOMNJ_TypeDefinitionIndex = 87907u;
#pragma pack(push, 1)
class OCBIKBBOMNJ : public ::Il2CppObject {
public:
    using u_u_O = ::OCBIKBBOMNJ__u_u_O;
    ::HNFFEOKBPKH* LBNAGLIGKIO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HNFFEOKBPKH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE74A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HNFFEOKBPKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBIKBBOMNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNFFEOKBPKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBIKBBOMNJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDLKCAFJPAL = ::System::Boolean (*)(void*, ::System::UInt32, ::MIAELNEJDNJ**, const ::MethodInfo*);
    struct Hook_CDLKCAFJPAL { static constexpr ::std::uintptr_t rva = 0xCE74A90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CDLKCAFJPAL"; using Fn = Fn_CDLKCAFJPAL; };
    ::System::Boolean CDLKCAFJPAL(::System::UInt32 a1, ::MIAELNEJDNJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBIKBBOMNJ_CDLKCAFJPAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::MIAELNEJDNJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBIKBBOMNJ_CDLKCAFJPAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CDLKCAFJPAL(::System::UInt32 a1, ::MIAELNEJDNJ** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_ICJLBAKFJBN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ICJLBAKFJBN { static constexpr ::std::uintptr_t rva = 0xCE74B00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ICJLBAKFJBN"; using Fn = Fn_ICJLBAKFJBN; };
    ::Il2CppObject* ICJLBAKFJBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBIKBBOMNJ_ICJLBAKFJBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBIKBBOMNJ_ICJLBAKFJBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ICJLBAKFJBN() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AGCANBOIIBN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AGCANBOIIBN { static constexpr ::std::uintptr_t rva = 0xCE74B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AGCANBOIIBN"; using Fn = Fn_AGCANBOIIBN; };
    ::Il2CppObject* AGCANBOIIBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBIKBBOMNJ_AGCANBOIIBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBIKBBOMNJ_AGCANBOIIBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AGCANBOIIBN() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AEPOELAPIEJ = ::System::Boolean (*)(void*, ::System::UInt32, ::LBMMLEBACJL**, const ::MethodInfo*);
    struct Hook_AEPOELAPIEJ { static constexpr ::std::uintptr_t rva = 0xCE751F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AEPOELAPIEJ"; using Fn = Fn_AEPOELAPIEJ; };
    ::System::Boolean AEPOELAPIEJ(::System::UInt32 a1, ::LBMMLEBACJL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBIKBBOMNJ_AEPOELAPIEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::LBMMLEBACJL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBIKBBOMNJ_AEPOELAPIEJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AEPOELAPIEJ(::System::UInt32 a1, ::LBMMLEBACJL** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_AAFLLIKAIJK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AAFLLIKAIJK { static constexpr ::std::uintptr_t rva = 0xCE75270u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AAFLLIKAIJK"; using Fn = Fn_AAFLLIKAIJK; };
    ::Il2CppObject* AAFLLIKAIJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBIKBBOMNJ_AAFLLIKAIJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBIKBBOMNJ_AAFLLIKAIJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AAFLLIKAIJK() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OJLEEIGBCDK = ::System::Boolean (*)(void*, ::LBMMLEBACJL*, ::System::UInt32, ::PHEKFIHCFHE**, const ::MethodInfo*);
    struct Hook_OJLEEIGBCDK { static constexpr ::std::uintptr_t rva = 0xCE752E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OJLEEIGBCDK"; using Fn = Fn_OJLEEIGBCDK; };
    ::System::Boolean OJLEEIGBCDK(::LBMMLEBACJL* a1, ::System::UInt32 a2, ::PHEKFIHCFHE** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBIKBBOMNJ_OJLEEIGBCDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LBMMLEBACJL*, ::System::UInt32, ::PHEKFIHCFHE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBIKBBOMNJ_OJLEEIGBCDK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OJLEEIGBCDK(::LBMMLEBACJL* a1, ::System::UInt32 a2, ::PHEKFIHCFHE** a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_GANAAJJNFHC = ::System::Boolean (*)(void*, ::System::UInt32, ::FLJGOMIEFDG**, const ::MethodInfo*);
    struct Hook_GANAAJJNFHC { static constexpr ::std::uintptr_t rva = 0xCE75590u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GANAAJJNFHC"; using Fn = Fn_GANAAJJNFHC; };
    ::System::Boolean GANAAJJNFHC(::System::UInt32 a1, ::FLJGOMIEFDG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBIKBBOMNJ_GANAAJJNFHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::FLJGOMIEFDG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBIKBBOMNJ_GANAAJJNFHC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GANAAJJNFHC(::System::UInt32 a1, ::FLJGOMIEFDG** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCBIKBBOMNJ) == 0x18, "OCBIKBBOMNJ size mismatch");
static_assert(offsetof(OCBIKBBOMNJ, LBNAGLIGKIO) == 0x10, "OCBIKBBOMNJ.LBNAGLIGKIO offset mismatch");
UNITYSDK_DIAG_POP
