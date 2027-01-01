#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_CompilerFramework_12CC1F/DiagnosticSeverity.h"
#include "unitysdk/types/RPG_Client_CompilerFramework_12CC1F/MMDJEHCBONC.h"

#define MMDJEHCBONC_IJKCCPPANNI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4FF7B0)
#define MMDJEHCBONC_IJKCCPPANNI_LLMIFCGMJBK_OFFSET UNITYSDK_OFFSET(0x1E4FDD20)
#define MMDJEHCBONC_IJKCCPPANNI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E4FF630)
#define MMDJEHCBONC_IJKCCPPANNI_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E4FF1C0)
#define MMDJEHCBONC_IJKCCPPANNI_IGAKEJNBNPK_OFFSET UNITYSDK_OFFSET(0x1E4FF760)
#define MMDJEHCBONC_IJKCCPPANNI_EIOMMLPIAKP_OFFSET UNITYSDK_OFFSET(0x1E4FDFB0)
#define MMDJEHCBONC_IJKCCPPANNI_BPGGIGIEHBE_OFFSET UNITYSDK_OFFSET(0x1E4FF770)
#define MMDJEHCBONC_IJKCCPPANNI_DANJFOLEJAN_OFFSET UNITYSDK_OFFSET(0x1E4FF780)
#define MMDJEHCBONC_IJKCCPPANNI_DDNLOMLLDFH_OFFSET UNITYSDK_OFFSET(0x1E4FF790)
#define MMDJEHCBONC_IJKCCPPANNI_JJPAFAAGOND_OFFSET UNITYSDK_OFFSET(0x1E4FF7A0)

namespace offsets {
struct MMDJEHCBONC__IJKCCPPANNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43229u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKJCMGLIGCC = 0x10u;
    static constexpr ::std::size_t kField_ILKDLOKCKMK = 0x18u;
    static constexpr ::std::size_t kField_DFKDLADMCEG = 0x20u;
    static constexpr ::std::size_t kField_GMKAIEDIPHM = 0x28u;
    static constexpr ::std::size_t kField_HKMKDCPGEMP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4FF7B0u;
    static constexpr ::std::uintptr_t kRva_LLMIFCGMJBK = 0x1E4FDD20u;
    static constexpr int kSlot_LLMIFCGMJBK = 6;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E4FF630u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E4FF1C0u;
    static constexpr int kSlot_Equals = 7;
    static constexpr ::std::uintptr_t kRva_IGAKEJNBNPK = 0x1E4FF760u;
    static constexpr int kSlot_IGAKEJNBNPK = 8;
    static constexpr ::std::uintptr_t kRva_EIOMMLPIAKP = 0x1E4FDFB0u;
    static constexpr int kSlot_EIOMMLPIAKP = 9;
    static constexpr ::std::uintptr_t kRva_BPGGIGIEHBE = 0x1E4FF770u;
    static constexpr int kSlot_BPGGIGIEHBE = 12;
    static constexpr ::std::uintptr_t kRva_DANJFOLEJAN = 0x1E4FF780u;
    static constexpr int kSlot_DANJFOLEJAN = 14;
    static constexpr ::std::uintptr_t kRva_DDNLOMLLDFH = 0x1E4FF790u;
    static constexpr int kSlot_DDNLOMLLDFH = 15;
    static constexpr ::std::uintptr_t kRva_JJPAFAAGOND = 0x1E4FF7A0u;
    static constexpr int kSlot_JJPAFAAGOND = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMDJEHCBONC__IJKCCPPANNI_TypeDefinitionIndex = 43229u;
#pragma pack(push, 1)
class MMDJEHCBONC__IJKCCPPANNI : public ::MMDJEHCBONC {
public:
    ::Il2CppArray<::Il2CppObject*>* CKJCMGLIGCC; // 0x10
    ::Il2CppObject* ILKDLOKCKMK; // 0x18
    ::HHPILEGPJKC* DFKDLADMCEG; // 0x20
    ::IPADOJLOLPH* GMKAIEDIPHM; // 0x28
    ::RPG::Client::CompilerFramework::DiagnosticSeverity HKMKDCPGEMP; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4FF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMDJEHCBONC_IJKCCPPANNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMDJEHCBONC_IJKCCPPANNI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLMIFCGMJBK = ::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_LLMIFCGMJBK { static constexpr ::std::uintptr_t rva = 0x1E4FDD20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LLMIFCGMJBK"; using Fn = Fn_LLMIFCGMJBK; };
    ::System::String* LLMIFCGMJBK(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMDJEHCBONC_IJKCCPPANNI_LLMIFCGMJBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMDJEHCBONC_IJKCCPPANNI_LLMIFCGMJBK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_LLMIFCGMJBK(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E4FF630u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMDJEHCBONC_IJKCCPPANNI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMDJEHCBONC_IJKCCPPANNI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::MMDJEHCBONC*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E4FF1C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::MMDJEHCBONC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMDJEHCBONC_IJKCCPPANNI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MMDJEHCBONC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMDJEHCBONC_IJKCCPPANNI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::MMDJEHCBONC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_IGAKEJNBNPK = ::HHPILEGPJKC* (*)(void*, const ::MethodInfo*);
    struct Hook_IGAKEJNBNPK { static constexpr ::std::uintptr_t rva = 0x1E4FF760u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IGAKEJNBNPK"; using Fn = Fn_IGAKEJNBNPK; };
    ::HHPILEGPJKC* IGAKEJNBNPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMDJEHCBONC_IJKCCPPANNI_IGAKEJNBNPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHPILEGPJKC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMDJEHCBONC_IJKCCPPANNI_IGAKEJNBNPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HHPILEGPJKC* CallVirtual_IGAKEJNBNPK() {
        return ::unitysdk::invoke_virtual<::HHPILEGPJKC*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EIOMMLPIAKP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EIOMMLPIAKP { static constexpr ::std::uintptr_t rva = 0x1E4FDFB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EIOMMLPIAKP"; using Fn = Fn_EIOMMLPIAKP; };
    ::System::String* EIOMMLPIAKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMDJEHCBONC_IJKCCPPANNI_EIOMMLPIAKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMDJEHCBONC_IJKCCPPANNI_EIOMMLPIAKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_EIOMMLPIAKP() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BPGGIGIEHBE = ::RPG::Client::CompilerFramework::DiagnosticSeverity (*)(void*, const ::MethodInfo*);
    struct Hook_BPGGIGIEHBE { static constexpr ::std::uintptr_t rva = 0x1E4FF770u; static constexpr int slot = 12; static constexpr ::std::string_view name = "BPGGIGIEHBE"; using Fn = Fn_BPGGIGIEHBE; };
    ::RPG::Client::CompilerFramework::DiagnosticSeverity BPGGIGIEHBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMDJEHCBONC_IJKCCPPANNI_BPGGIGIEHBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CompilerFramework::DiagnosticSeverity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMDJEHCBONC_IJKCCPPANNI_BPGGIGIEHBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CompilerFramework::DiagnosticSeverity CallVirtual_BPGGIGIEHBE() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CompilerFramework::DiagnosticSeverity>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_DANJFOLEJAN = ::IPADOJLOLPH* (*)(void*, const ::MethodInfo*);
    struct Hook_DANJFOLEJAN { static constexpr ::std::uintptr_t rva = 0x1E4FF780u; static constexpr int slot = 14; static constexpr ::std::string_view name = "DANJFOLEJAN"; using Fn = Fn_DANJFOLEJAN; };
    ::IPADOJLOLPH* DANJFOLEJAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMDJEHCBONC_IJKCCPPANNI_DANJFOLEJAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPADOJLOLPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMDJEHCBONC_IJKCCPPANNI_DANJFOLEJAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IPADOJLOLPH* CallVirtual_DANJFOLEJAN() {
        return ::unitysdk::invoke_virtual<::IPADOJLOLPH*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_DDNLOMLLDFH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DDNLOMLLDFH { static constexpr ::std::uintptr_t rva = 0x1E4FF790u; static constexpr int slot = 15; static constexpr ::std::string_view name = "DDNLOMLLDFH"; using Fn = Fn_DDNLOMLLDFH; };
    ::Il2CppObject* DDNLOMLLDFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMDJEHCBONC_IJKCCPPANNI_DDNLOMLLDFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMDJEHCBONC_IJKCCPPANNI_DDNLOMLLDFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DDNLOMLLDFH() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_JJPAFAAGOND = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JJPAFAAGOND { static constexpr ::std::uintptr_t rva = 0x1E4FF7A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "JJPAFAAGOND"; using Fn = Fn_JJPAFAAGOND; };
    ::Il2CppObject* JJPAFAAGOND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMDJEHCBONC_IJKCCPPANNI_JJPAFAAGOND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMDJEHCBONC_IJKCCPPANNI_JJPAFAAGOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_JJPAFAAGOND() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMDJEHCBONC__IJKCCPPANNI) == 0x38, "MMDJEHCBONC__IJKCCPPANNI size mismatch");
static_assert(offsetof(MMDJEHCBONC__IJKCCPPANNI, CKJCMGLIGCC) == 0x10, "MMDJEHCBONC__IJKCCPPANNI.CKJCMGLIGCC offset mismatch");
static_assert(offsetof(MMDJEHCBONC__IJKCCPPANNI, ILKDLOKCKMK) == 0x18, "MMDJEHCBONC__IJKCCPPANNI.ILKDLOKCKMK offset mismatch");
static_assert(offsetof(MMDJEHCBONC__IJKCCPPANNI, DFKDLADMCEG) == 0x20, "MMDJEHCBONC__IJKCCPPANNI.DFKDLADMCEG offset mismatch");
static_assert(offsetof(MMDJEHCBONC__IJKCCPPANNI, GMKAIEDIPHM) == 0x28, "MMDJEHCBONC__IJKCCPPANNI.GMKAIEDIPHM offset mismatch");
static_assert(offsetof(MMDJEHCBONC__IJKCCPPANNI, HKMKDCPGEMP) == 0x30, "MMDJEHCBONC__IJKCCPPANNI.HKMKDCPGEMP offset mismatch");
UNITYSDK_DIAG_POP
