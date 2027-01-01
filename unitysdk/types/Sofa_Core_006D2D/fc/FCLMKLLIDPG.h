#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCLMKLLIDPG_CTOR_OFFSET UNITYSDK_OFFSET(0x20E00370)
#define FCLMKLLIDPG_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x20DFFFC0)
#define FCLMKLLIDPG_FHAPPCADGCE_OFFSET UNITYSDK_OFFSET(0x20E00010)
#define FCLMKLLIDPG_PPCHOKBEHJJ_OFFSET UNITYSDK_OFFSET(0x20E00070)
#define FCLMKLLIDPG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E00320)
#define FCLMKLLIDPG_LJPMCEFBPBC_OFFSET UNITYSDK_OFFSET(0x20E000C0)

namespace offsets {
struct FCLMKLLIDPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46208u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADJNOFMEIKM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E00370u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0x20DFFFC0u;
    static constexpr int kSlot_MNGGAOFNGIP = 4;
    static constexpr ::std::uintptr_t kRva_FHAPPCADGCE = 0x20E00010u;
    static constexpr int kSlot_FHAPPCADGCE = 5;
    static constexpr ::std::uintptr_t kRva_PPCHOKBEHJJ = 0x20E00070u;
    static constexpr int kSlot_PPCHOKBEHJJ = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20E00320u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_LJPMCEFBPBC = 0x20E000C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCLMKLLIDPG_TypeDefinitionIndex = 46208u;
#pragma pack(push, 1)
class FCLMKLLIDPG : public ::Il2CppObject {
public:
    ::Il2CppObject* ADJNOFMEIKM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E00370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLMKLLIDPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLMKLLIDPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::Il2CppObject* (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0x20DFFFC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::Il2CppObject* MNGGAOFNGIP(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLMKLLIDPG_MNGGAOFNGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLMKLLIDPG_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MNGGAOFNGIP(::LBJLBMOOJGM* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FHAPPCADGCE = ::System::Void (*)(void*, ::Il2CppObject*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_FHAPPCADGCE { static constexpr ::std::uintptr_t rva = 0x20E00010u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FHAPPCADGCE"; using Fn = Fn_FHAPPCADGCE; };
    ::System::Void FHAPPCADGCE(::Il2CppObject* a1, ::LBJLBMOOJGM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLMKLLIDPG_FHAPPCADGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLMKLLIDPG_FHAPPCADGCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FHAPPCADGCE(::Il2CppObject* a1, ::LBJLBMOOJGM* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_PPCHOKBEHJJ = ::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_PPCHOKBEHJJ { static constexpr ::std::uintptr_t rva = 0x20E00070u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PPCHOKBEHJJ"; using Fn = Fn_PPCHOKBEHJJ; };
    ::System::Void PPCHOKBEHJJ(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLMKLLIDPG_PPCHOKBEHJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLMKLLIDPG_PPCHOKBEHJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PPCHOKBEHJJ(::LBJLBMOOJGM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20E00320u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLMKLLIDPG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLMKLLIDPG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LJPMCEFBPBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJPMCEFBPBC { static constexpr ::std::uintptr_t rva = 0x20E000C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJPMCEFBPBC"; using Fn = Fn_LJPMCEFBPBC; };
    ::System::Void LJPMCEFBPBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLMKLLIDPG_LJPMCEFBPBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLMKLLIDPG_LJPMCEFBPBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCLMKLLIDPG) == 0x18, "FCLMKLLIDPG size mismatch");
static_assert(offsetof(FCLMKLLIDPG, ADJNOFMEIKM) == 0x10, "FCLMKLLIDPG.ADJNOFMEIKM offset mismatch");
UNITYSDK_DIAG_POP
