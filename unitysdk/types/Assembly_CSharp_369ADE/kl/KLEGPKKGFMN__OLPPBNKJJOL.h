#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLEGPKKGFMN_OLPPBNKJJOL_CTOR_OFFSET UNITYSDK_OFFSET(0xC472FB0)
#define KLEGPKKGFMN_OLPPBNKJJOL_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xC4737A0)
#define KLEGPKKGFMN_OLPPBNKJJOL_FHAPPCADGCE_OFFSET UNITYSDK_OFFSET(0xC4737F0)
#define KLEGPKKGFMN_OLPPBNKJJOL_PPCHOKBEHJJ_OFFSET UNITYSDK_OFFSET(0xC473850)
#define KLEGPKKGFMN_OLPPBNKJJOL_HICFBGJFAFH_OFFSET UNITYSDK_OFFSET(0xC473560)
#define KLEGPKKGFMN_OLPPBNKJJOL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4738A0)

namespace offsets {
struct KLEGPKKGFMN__OLPPBNKJJOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63680u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC472FB0u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0xC4737A0u;
    static constexpr int kSlot_MNGGAOFNGIP = 4;
    static constexpr ::std::uintptr_t kRva_FHAPPCADGCE = 0xC4737F0u;
    static constexpr int kSlot_FHAPPCADGCE = 5;
    static constexpr ::std::uintptr_t kRva_PPCHOKBEHJJ = 0xC473850u;
    static constexpr int kSlot_PPCHOKBEHJJ = 6;
    static constexpr ::std::uintptr_t kRva_HICFBGJFAFH = 0xC473560u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC4738A0u;
    static constexpr int kSlot_Dispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLEGPKKGFMN__OLPPBNKJJOL_TypeDefinitionIndex = 63680u;
#pragma pack(push, 1)
class KLEGPKKGFMN__OLPPBNKJJOL : public ::Il2CppObject {
public:
    ::Il2CppObject* AIKAPJELHNK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC472FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEGPKKGFMN_OLPPBNKJJOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEGPKKGFMN_OLPPBNKJJOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::Il2CppObject* (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0xC4737A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::Il2CppObject* MNGGAOFNGIP(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEGPKKGFMN_OLPPBNKJJOL_MNGGAOFNGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEGPKKGFMN_OLPPBNKJJOL_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MNGGAOFNGIP(::LBJLBMOOJGM* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FHAPPCADGCE = ::System::Void (*)(void*, ::Il2CppObject*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_FHAPPCADGCE { static constexpr ::std::uintptr_t rva = 0xC4737F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FHAPPCADGCE"; using Fn = Fn_FHAPPCADGCE; };
    ::System::Void FHAPPCADGCE(::Il2CppObject* a1, ::LBJLBMOOJGM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEGPKKGFMN_OLPPBNKJJOL_FHAPPCADGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEGPKKGFMN_OLPPBNKJJOL_FHAPPCADGCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FHAPPCADGCE(::Il2CppObject* a1, ::LBJLBMOOJGM* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_PPCHOKBEHJJ = ::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_PPCHOKBEHJJ { static constexpr ::std::uintptr_t rva = 0xC473850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PPCHOKBEHJJ"; using Fn = Fn_PPCHOKBEHJJ; };
    ::System::Void PPCHOKBEHJJ(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEGPKKGFMN_OLPPBNKJJOL_PPCHOKBEHJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEGPKKGFMN_OLPPBNKJJOL_PPCHOKBEHJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PPCHOKBEHJJ(::LBJLBMOOJGM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_HICFBGJFAFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HICFBGJFAFH { static constexpr ::std::uintptr_t rva = 0xC473560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HICFBGJFAFH"; using Fn = Fn_HICFBGJFAFH; };
    ::System::Void HICFBGJFAFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEGPKKGFMN_OLPPBNKJJOL_HICFBGJFAFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEGPKKGFMN_OLPPBNKJJOL_HICFBGJFAFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC4738A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEGPKKGFMN_OLPPBNKJJOL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEGPKKGFMN_OLPPBNKJJOL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLEGPKKGFMN__OLPPBNKJJOL) == 0x18, "KLEGPKKGFMN__OLPPBNKJJOL size mismatch");
static_assert(offsetof(KLEGPKKGFMN__OLPPBNKJJOL, AIKAPJELHNK) == 0x10, "KLEGPKKGFMN__OLPPBNKJJOL.AIKAPJELHNK offset mismatch");
UNITYSDK_DIAG_POP
