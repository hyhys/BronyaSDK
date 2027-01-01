#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFFPHMCGEOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC9297B0)
#define MFFPHMCGEOJ_JFPLCOMCDBN_OFFSET UNITYSDK_OFFSET(0xC929830)
#define MFFPHMCGEOJ_DHOFLOEPGHH_OFFSET UNITYSDK_OFFSET(0xC929D70)
#define MFFPHMCGEOJ_JINOCNPJLFC_OFFSET UNITYSDK_OFFSET(0xC92A280)
#define MFFPHMCGEOJ_ECJKNEACBBC_OFFSET UNITYSDK_OFFSET(0xC92A500)

namespace offsets {
struct MFFPHMCGEOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84931u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x10u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x18u;
    static constexpr ::std::size_t kField_CEADMKKNLDH = 0x20u;
    static constexpr ::std::size_t kField_DOIMIHLLDGH = 0x28u;
    static constexpr ::std::size_t kField_PCGJCDBJIKP = 0x30u;
    static constexpr ::std::size_t kField_MOOEPGBJJAF = 0x38u;
    static constexpr ::std::size_t kField_GKPHGLBPCKD = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9297B0u;
    static constexpr ::std::uintptr_t kRva_JFPLCOMCDBN = 0xC929830u;
    static constexpr int kSlot_JFPLCOMCDBN = 4;
    static constexpr ::std::uintptr_t kRva_DHOFLOEPGHH = 0xC929D70u;
    static constexpr ::std::uintptr_t kRva_JINOCNPJLFC = 0xC92A280u;
    static constexpr ::std::uintptr_t kRva_ECJKNEACBBC = 0xC92A500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFFPHMCGEOJ_TypeDefinitionIndex = 84931u;
#pragma pack(push, 1)
class MFFPHMCGEOJ : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass8_0 = ::MFFPHMCGEOJ__u_u_c_u_DisplayClass8_0;
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x10
    ::GAGKMDGBGFL* MJHHLOPFDNK; // 0x18
    ::FHHJMJFKIIH* CEADMKKNLDH; // 0x20
    ::GHGAFIIFPEC* DOIMIHLLDGH; // 0x28
    ::Il2CppList<::System::UInt32>* PCGJCDBJIKP; // 0x30
    ::MPEOLIBNMGE* MOOEPGBJJAF; // 0x38
    ::FJFNJCPHFDM* GKPHGLBPCKD; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, ::GAGKMDGBGFL*, ::FHHJMJFKIIH*, ::FJFNJCPHFDM*, ::MPEOLIBNMGE*, ::GHGAFIIFPEC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9297B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, ::GAGKMDGBGFL* a2, ::FHHJMJFKIIH* a3, ::FJFNJCPHFDM* a4, ::MPEOLIBNMGE* a5, ::GHGAFIIFPEC* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFPHMCGEOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, ::GAGKMDGBGFL*, ::FHHJMJFKIIH*, ::FJFNJCPHFDM*, ::MPEOLIBNMGE*, ::GHGAFIIFPEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFPHMCGEOJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_JFPLCOMCDBN = ::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::AKMFECNJFBG*, const ::MethodInfo*);
    struct Hook_JFPLCOMCDBN { static constexpr ::std::uintptr_t rva = 0xC929830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JFPLCOMCDBN"; using Fn = Fn_JFPLCOMCDBN; };
    ::Il2CppObject* JFPLCOMCDBN(::System::UInt32 a1, ::Il2CppObject* a2, ::AKMFECNJFBG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFPHMCGEOJ_JFPLCOMCDBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::AKMFECNJFBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFPHMCGEOJ_JFPLCOMCDBN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_JFPLCOMCDBN(::System::UInt32 a1, ::Il2CppObject* a2, ::AKMFECNJFBG* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_DHOFLOEPGHH = ::System::Void (*)(void*, ::EOKPKNLFICD*, const ::MethodInfo*);
    struct Hook_DHOFLOEPGHH { static constexpr ::std::uintptr_t rva = 0xC929D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHOFLOEPGHH"; using Fn = Fn_DHOFLOEPGHH; };
    ::System::Void DHOFLOEPGHH(::EOKPKNLFICD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFPHMCGEOJ_DHOFLOEPGHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOKPKNLFICD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFPHMCGEOJ_DHOFLOEPGHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JINOCNPJLFC = ::Il2CppObject* (*)(void*, ::System::UInt32, ::AFKFJCPELEM*, ::AKMFECNJFBG*, const ::MethodInfo*);
    struct Hook_JINOCNPJLFC { static constexpr ::std::uintptr_t rva = 0xC92A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JINOCNPJLFC"; using Fn = Fn_JINOCNPJLFC; };
    ::Il2CppObject* JINOCNPJLFC(::System::UInt32 a1, ::AFKFJCPELEM* a2, ::AKMFECNJFBG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFPHMCGEOJ_JINOCNPJLFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::AFKFJCPELEM*, ::AKMFECNJFBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFPHMCGEOJ_JINOCNPJLFC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ECJKNEACBBC = ::ECJGCFIJJKD* (*)(void*, ::System::UInt32, ::AKMFECNJFBG*, const ::MethodInfo*);
    struct Hook_ECJKNEACBBC { static constexpr ::std::uintptr_t rva = 0xC92A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECJKNEACBBC"; using Fn = Fn_ECJKNEACBBC; };
    ::ECJGCFIJJKD* ECJKNEACBBC(::System::UInt32 a1, ::AKMFECNJFBG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFPHMCGEOJ_ECJKNEACBBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECJGCFIJJKD* (*)(void*, ::System::UInt32, ::AKMFECNJFBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFPHMCGEOJ_ECJKNEACBBC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFFPHMCGEOJ) == 0x48, "MFFPHMCGEOJ size mismatch");
static_assert(offsetof(MFFPHMCGEOJ, GJALMBBNNOF) == 0x10, "MFFPHMCGEOJ.GJALMBBNNOF offset mismatch");
static_assert(offsetof(MFFPHMCGEOJ, MJHHLOPFDNK) == 0x18, "MFFPHMCGEOJ.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(MFFPHMCGEOJ, CEADMKKNLDH) == 0x20, "MFFPHMCGEOJ.CEADMKKNLDH offset mismatch");
static_assert(offsetof(MFFPHMCGEOJ, DOIMIHLLDGH) == 0x28, "MFFPHMCGEOJ.DOIMIHLLDGH offset mismatch");
static_assert(offsetof(MFFPHMCGEOJ, PCGJCDBJIKP) == 0x30, "MFFPHMCGEOJ.PCGJCDBJIKP offset mismatch");
static_assert(offsetof(MFFPHMCGEOJ, MOOEPGBJJAF) == 0x38, "MFFPHMCGEOJ.MOOEPGBJJAF offset mismatch");
static_assert(offsetof(MFFPHMCGEOJ, GKPHGLBPCKD) == 0x40, "MFFPHMCGEOJ.GKPHGLBPCKD offset mismatch");
UNITYSDK_DIAG_POP
