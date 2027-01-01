#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ck/CKFDNGOHNPC.h"

#define BOIEOAPGENC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E892150)
#define BOIEOAPGENC_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1E8921C0)
#define BOIEOAPGENC_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1E892530)
#define BOIEOAPGENC_DKGIMAKIGML_OFFSET UNITYSDK_OFFSET(0x1E892C90)

namespace offsets {
struct BOIEOAPGENC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43822u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGJDAFEGBIL = 0x18u;
    static constexpr ::std::size_t kField_GBOFILONLMO = 0x20u;
    static constexpr ::std::size_t kField_BJPJNEHNIML = 0x28u;
    static constexpr ::std::size_t kField_CPMLBDPGJAK = 0x2Cu;
    static constexpr ::std::size_t kField_INAKMLFKHAM = 0x30u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E892150u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1E8921C0u;
    static constexpr int kSlot_NPAFMEBNFOB = 6;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1E892530u;
    static constexpr int kSlot_PAGKOAEOLKA = 7;
    static constexpr ::std::uintptr_t kRva_DKGIMAKIGML = 0x1E892C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOIEOAPGENC_TypeDefinitionIndex = 43822u;
#pragma pack(push, 1)
class BOIEOAPGENC : public ::CKFDNGOHNPC {
public:
    ::Il2CppArray<::System::UInt32>* MGJDAFEGBIL; // 0x18
    ::Il2CppList<::System::UInt32>* GBOFILONLMO; // 0x20
    ::System::Int32 BJPJNEHNIML; // 0x28
    ::System::Single CPMLBDPGJAK; // 0x2C
    ::System::Int32 INAKMLFKHAM; // 0x30
    ::System::Single PGMIOKKLHIE; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E892150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOIEOAPGENC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOIEOAPGENC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1E8921C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOIEOAPGENC_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOIEOAPGENC_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1E892530u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOIEOAPGENC_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOIEOAPGENC_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_DKGIMAKIGML = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DKGIMAKIGML { static constexpr ::std::uintptr_t rva = 0x1E892C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKGIMAKIGML"; using Fn = Fn_DKGIMAKIGML; };
    ::System::Void DKGIMAKIGML(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOIEOAPGENC_DKGIMAKIGML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOIEOAPGENC_DKGIMAKIGML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOIEOAPGENC) == 0x38, "BOIEOAPGENC size mismatch");
static_assert(offsetof(BOIEOAPGENC, MGJDAFEGBIL) == 0x18, "BOIEOAPGENC.MGJDAFEGBIL offset mismatch");
static_assert(offsetof(BOIEOAPGENC, GBOFILONLMO) == 0x20, "BOIEOAPGENC.GBOFILONLMO offset mismatch");
static_assert(offsetof(BOIEOAPGENC, BJPJNEHNIML) == 0x28, "BOIEOAPGENC.BJPJNEHNIML offset mismatch");
static_assert(offsetof(BOIEOAPGENC, CPMLBDPGJAK) == 0x2C, "BOIEOAPGENC.CPMLBDPGJAK offset mismatch");
static_assert(offsetof(BOIEOAPGENC, INAKMLFKHAM) == 0x30, "BOIEOAPGENC.INAKMLFKHAM offset mismatch");
static_assert(offsetof(BOIEOAPGENC, PGMIOKKLHIE) == 0x34, "BOIEOAPGENC.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
