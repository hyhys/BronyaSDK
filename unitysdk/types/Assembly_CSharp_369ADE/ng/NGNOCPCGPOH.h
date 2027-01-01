#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gc/GCIBMBJGPKI.h"

#define NGNOCPCGPOH_CTOR_OFFSET UNITYSDK_OFFSET(0xCC37000)
#define NGNOCPCGPOH_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xCC37070)
#define NGNOCPCGPOH_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xCC37310)
#define NGNOCPCGPOH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCC37350)
#define NGNOCPCGPOH_JOCCIIBGIAM_OFFSET UNITYSDK_OFFSET(0xCC37550)
#define NGNOCPCGPOH_PGIHCFLHAPO_OFFSET UNITYSDK_OFFSET(0xCC370C0)

namespace offsets {
struct NGNOCPCGPOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82243u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC37000u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xCC37070u;
    static constexpr int kSlot_CLJEBKODGHK = 7;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xCC37310u;
    static constexpr int kSlot_AHEEAFKFALM = 9;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCC37350u;
    static constexpr int kSlot_JLANKNHFKCN = 8;
    static constexpr ::std::uintptr_t kRva_JOCCIIBGIAM = 0xCC37550u;
    static constexpr ::std::uintptr_t kRva_PGIHCFLHAPO = 0xCC370C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGNOCPCGPOH_TypeDefinitionIndex = 82243u;
#pragma pack(push, 1)
class NGNOCPCGPOH : public ::GCIBMBJGPKI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, ::ALMFLCJCHKP*, ::KBDKJPLJKHE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC37000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMNJCDDMLHI* a1, ::LMFOOOLDECA* a2, ::ALMFLCJCHKP* a3, ::KBDKJPLJKHE* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGNOCPCGPOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, ::ALMFLCJCHKP*, ::KBDKJPLJKHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGNOCPCGPOH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xCC37070u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGNOCPCGPOH_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGNOCPCGPOH_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xCC37310u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGNOCPCGPOH_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGNOCPCGPOH_AHEEAFKFALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCC37350u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGNOCPCGPOH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGNOCPCGPOH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_JOCCIIBGIAM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JOCCIIBGIAM { static constexpr ::std::uintptr_t rva = 0xCC37550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOCCIIBGIAM"; using Fn = Fn_JOCCIIBGIAM; };
    ::System::Void JOCCIIBGIAM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGNOCPCGPOH_JOCCIIBGIAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGNOCPCGPOH_JOCCIIBGIAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGIHCFLHAPO = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_PGIHCFLHAPO { static constexpr ::std::uintptr_t rva = 0xCC370C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGIHCFLHAPO"; using Fn = Fn_PGIHCFLHAPO; };
    ::System::Void PGIHCFLHAPO(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGNOCPCGPOH_PGIHCFLHAPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGNOCPCGPOH_PGIHCFLHAPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGNOCPCGPOH) == 0x58, "NGNOCPCGPOH size mismatch");
UNITYSDK_DIAG_POP
