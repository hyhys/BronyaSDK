#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHDCFBBIJIM_CTOR_OFFSET UNITYSDK_OFFSET(0x16E932E0)
#define EHDCFBBIJIM_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x16E92DE0)
#define EHDCFBBIJIM_GAGLFGLKEOJ_OFFSET UNITYSDK_OFFSET(0x16E92E40)
#define EHDCFBBIJIM_LFOODCDGFKH_OFFSET UNITYSDK_OFFSET(0x16E92F40)
#define EHDCFBBIJIM_GIEKCGIINAG_OFFSET UNITYSDK_OFFSET(0x16E93040)
#define EHDCFBBIJIM_PMAPIEMDKKA_OFFSET UNITYSDK_OFFSET(0x16E93120)
#define EHDCFBBIJIM_AALNKDACBBA_OFFSET UNITYSDK_OFFSET(0x16E93200)

namespace offsets {
struct EHDCFBBIJIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81871u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E932E0u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x16E92DE0u;
    static constexpr ::std::uintptr_t kRva_GAGLFGLKEOJ = 0x16E92E40u;
    static constexpr int kSlot_GAGLFGLKEOJ = 4;
    static constexpr ::std::uintptr_t kRva_LFOODCDGFKH = 0x16E92F40u;
    static constexpr ::std::uintptr_t kRva_GIEKCGIINAG = 0x16E93040u;
    static constexpr ::std::uintptr_t kRva_PMAPIEMDKKA = 0x16E93120u;
    static constexpr ::std::uintptr_t kRva_AALNKDACBBA = 0x16E93200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHDCFBBIJIM_TypeDefinitionIndex = 81871u;
#pragma pack(push, 1)
class EHDCFBBIJIM : public ::Il2CppObject {
public:
    ::DJOJEMIICEF* EEFMDEHLLFI; // 0x10
    ::ONNDEAJCFFF* IGHAHBNLIJA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E932E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDCFBBIJIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDCFBBIJIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::DJOJEMIICEF*, ::ONNDEAJCFFF*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x16E92DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::DJOJEMIICEF* a1, ::ONNDEAJCFFF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDCFBBIJIM_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJOJEMIICEF*, ::ONNDEAJCFFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDCFBBIJIM_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GAGLFGLKEOJ = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GAGLFGLKEOJ { static constexpr ::std::uintptr_t rva = 0x16E92E40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GAGLFGLKEOJ"; using Fn = Fn_GAGLFGLKEOJ; };
    ::System::String* GAGLFGLKEOJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDCFBBIJIM_GAGLFGLKEOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDCFBBIJIM_GAGLFGLKEOJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GAGLFGLKEOJ(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LFOODCDGFKH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LFOODCDGFKH { static constexpr ::std::uintptr_t rva = 0x16E92F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFOODCDGFKH"; using Fn = Fn_LFOODCDGFKH; };
    ::System::Void LFOODCDGFKH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDCFBBIJIM_LFOODCDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDCFBBIJIM_LFOODCDGFKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIEKCGIINAG = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GIEKCGIINAG { static constexpr ::std::uintptr_t rva = 0x16E93040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIEKCGIINAG"; using Fn = Fn_GIEKCGIINAG; };
    ::System::Void GIEKCGIINAG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDCFBBIJIM_GIEKCGIINAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDCFBBIJIM_GIEKCGIINAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMAPIEMDKKA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PMAPIEMDKKA { static constexpr ::std::uintptr_t rva = 0x16E93120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMAPIEMDKKA"; using Fn = Fn_PMAPIEMDKKA; };
    ::System::Void PMAPIEMDKKA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDCFBBIJIM_PMAPIEMDKKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDCFBBIJIM_PMAPIEMDKKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALNKDACBBA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AALNKDACBBA { static constexpr ::std::uintptr_t rva = 0x16E93200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALNKDACBBA"; using Fn = Fn_AALNKDACBBA; };
    ::System::Void AALNKDACBBA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDCFBBIJIM_AALNKDACBBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDCFBBIJIM_AALNKDACBBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHDCFBBIJIM) == 0x20, "EHDCFBBIJIM size mismatch");
static_assert(offsetof(EHDCFBBIJIM, EEFMDEHLLFI) == 0x10, "EHDCFBBIJIM.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(EHDCFBBIJIM, IGHAHBNLIJA) == 0x18, "EHDCFBBIJIM.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
