#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDCOFDFFPBD_CTOR_OFFSET UNITYSDK_OFFSET(0xC5FE630)
#define LDCOFDFFPBD_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xC5FDBC0)
#define LDCOFDFFPBD_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xC5FE280)
#define LDCOFDFFPBD_EDBDAAKMDFI_OFFSET UNITYSDK_OFFSET(0xC5FE4F0)
#define LDCOFDFFPBD_MPCLAJJLKKK_OFFSET UNITYSDK_OFFSET(0xC5FDE30)

namespace offsets {
struct LDCOFDFFPBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81762u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5FE630u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xC5FDBC0u;
    static constexpr int kSlot_PKADDEPKJFN = 6;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xC5FE280u;
    static constexpr int kSlot_AALCFBOGFKP = 7;
    static constexpr ::std::uintptr_t kRva_EDBDAAKMDFI = 0xC5FE4F0u;
    static constexpr int kSlot_EDBDAAKMDFI = 9;
    static constexpr ::std::uintptr_t kRva_MPCLAJJLKKK = 0xC5FDE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDCOFDFFPBD_TypeDefinitionIndex = 81762u;
#pragma pack(push, 1)
class LDCOFDFFPBD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5FE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCOFDFFPBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCOFDFFPBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::DFDIEEHGJED* (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xC5FDBC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::DFDIEEHGJED* PKADDEPKJFN(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCOFDFFPBD_PKADDEPKJFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFDIEEHGJED* (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCOFDFFPBD_PKADDEPKJFN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::DFDIEEHGJED* CallVirtual_PKADDEPKJFN(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3) {
        return ::unitysdk::invoke_virtual<::DFDIEEHGJED*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_AALCFBOGFKP = ::DFDIEEHGJED* (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xC5FE280u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::DFDIEEHGJED* AALCFBOGFKP(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCOFDFFPBD_AALCFBOGFKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFDIEEHGJED* (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCOFDFFPBD_AALCFBOGFKP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::DFDIEEHGJED* CallVirtual_AALCFBOGFKP(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3) {
        return ::unitysdk::invoke_virtual<::DFDIEEHGJED*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_EDBDAAKMDFI = ::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, ::DFDIEEHGJED**, const ::MethodInfo*);
    struct Hook_EDBDAAKMDFI { static constexpr ::std::uintptr_t rva = 0xC5FE4F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EDBDAAKMDFI"; using Fn = Fn_EDBDAAKMDFI; };
    ::System::Boolean EDBDAAKMDFI(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3, ::DFDIEEHGJED** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCOFDFFPBD_EDBDAAKMDFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, ::DFDIEEHGJED**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCOFDFFPBD_EDBDAAKMDFI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EDBDAAKMDFI(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3, ::DFDIEEHGJED** a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
    using Fn_MPCLAJJLKKK = ::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, const ::MethodInfo*);
    struct Hook_MPCLAJJLKKK { static constexpr ::std::uintptr_t rva = 0xC5FDE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPCLAJJLKKK"; using Fn = Fn_MPCLAJJLKKK; };
    ::System::Boolean MPCLAJJLKKK(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCOFDFFPBD_MPCLAJJLKKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCOFDFFPBD_MPCLAJJLKKK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDCOFDFFPBD) == 0x10, "LDCOFDFFPBD size mismatch");
UNITYSDK_DIAG_POP
