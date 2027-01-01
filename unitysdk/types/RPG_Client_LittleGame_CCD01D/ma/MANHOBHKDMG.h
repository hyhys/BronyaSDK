#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MANHOBHKDMG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9369A0)
#define MANHOBHKDMG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E9353E0)
#define MANHOBHKDMG_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E9355C0)
#define MANHOBHKDMG_IBJEFGEPIJO_OFFSET UNITYSDK_OFFSET(0x1E9356D0)
#define MANHOBHKDMG_IIGCBFIALAP_OFFSET UNITYSDK_OFFSET(0x1E935EA0)
#define MANHOBHKDMG_JPJJIADOPAB_OFFSET UNITYSDK_OFFSET(0x1E935720)
#define MANHOBHKDMG_KLNHCGEBKGF_OFFSET UNITYSDK_OFFSET(0x1E9362F0)
#define MANHOBHKDMG_EDLAAGIFIEA_OFFSET UNITYSDK_OFFSET(0x1E936200)
#define MANHOBHKDMG_FMNOPFCHBAF_OFFSET UNITYSDK_OFFSET(0x1E936740)

namespace offsets {
struct MANHOBHKDMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44664u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEKBMEGIPJP = 0x10u;
    static constexpr ::std::size_t kField_HIJPJBGAADF = 0x18u;
    static constexpr ::std::size_t kField_KLEIMNLINEE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9369A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1E9353E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E9355C0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_IBJEFGEPIJO = 0x1E9356D0u;
    static constexpr ::std::uintptr_t kRva_IIGCBFIALAP = 0x1E935EA0u;
    static constexpr ::std::uintptr_t kRva_JPJJIADOPAB = 0x1E935720u;
    static constexpr ::std::uintptr_t kRva_KLNHCGEBKGF = 0x1E9362F0u;
    static constexpr ::std::uintptr_t kRva_EDLAAGIFIEA = 0x1E936200u;
    static constexpr ::std::uintptr_t kRva_FMNOPFCHBAF = 0x1E936740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MANHOBHKDMG_TypeDefinitionIndex = 44664u;
#pragma pack(push, 1)
class MANHOBHKDMG : public ::Il2CppObject {
public:
    using u_u_c = ::MANHOBHKDMG__u_u_c;
    ::Il2CppDictionary<::Il2CppObject*, ::MFPCEFGHPIN>* CEKBMEGIPJP; // 0x10
    ::Il2CppDictionary<::Il2CppObject*, ::CAKNHIMMBOM*>* HIJPJBGAADF; // 0x18
    ::Il2CppList<::Il2CppObject*>* KLEIMNLINEE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9369A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANHOBHKDMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANHOBHKDMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::Il2CppDictionary<::Il2CppObject*, ::CAKNHIMMBOM*>*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1E9353E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::Il2CppDictionary<::Il2CppObject*, ::CAKNHIMMBOM*>* a1, ::Il2CppList<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANHOBHKDMG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::Il2CppObject*, ::CAKNHIMMBOM*>*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANHOBHKDMG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E9355C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANHOBHKDMG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANHOBHKDMG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IBJEFGEPIJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBJEFGEPIJO { static constexpr ::std::uintptr_t rva = 0x1E9356D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBJEFGEPIJO"; using Fn = Fn_IBJEFGEPIJO; };
    ::System::Void IBJEFGEPIJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANHOBHKDMG_IBJEFGEPIJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANHOBHKDMG_IBJEFGEPIJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIGCBFIALAP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IIGCBFIALAP { static constexpr ::std::uintptr_t rva = 0x1E935EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIGCBFIALAP"; using Fn = Fn_IIGCBFIALAP; };
    ::Il2CppObject* IIGCBFIALAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANHOBHKDMG_IIGCBFIALAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANHOBHKDMG_IIGCBFIALAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JPJJIADOPAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPJJIADOPAB { static constexpr ::std::uintptr_t rva = 0x1E935720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPJJIADOPAB"; using Fn = Fn_JPJJIADOPAB; };
    ::System::Void JPJJIADOPAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANHOBHKDMG_JPJJIADOPAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANHOBHKDMG_JPJJIADOPAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLNHCGEBKGF = ::System::Boolean (*)(void*, ::KPCPIMINKPL*, const ::MethodInfo*);
    struct Hook_KLNHCGEBKGF { static constexpr ::std::uintptr_t rva = 0x1E9362F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLNHCGEBKGF"; using Fn = Fn_KLNHCGEBKGF; };
    ::System::Boolean KLNHCGEBKGF(::KPCPIMINKPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANHOBHKDMG_KLNHCGEBKGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KPCPIMINKPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANHOBHKDMG_KLNHCGEBKGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDLAAGIFIEA = ::System::Boolean (*)(void*, ::CAKNHIMMBOM*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EDLAAGIFIEA { static constexpr ::std::uintptr_t rva = 0x1E936200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDLAAGIFIEA"; using Fn = Fn_EDLAAGIFIEA; };
    ::System::Boolean EDLAAGIFIEA(::CAKNHIMMBOM* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANHOBHKDMG_EDLAAGIFIEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CAKNHIMMBOM*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANHOBHKDMG_EDLAAGIFIEA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FMNOPFCHBAF = ::System::Void (*)(void*, ::Il2CppDictionary<::Il2CppObject*, ::CAKNHIMMBOM*>*, ::CAKNHIMMBOM*, const ::MethodInfo*);
    struct Hook_FMNOPFCHBAF { static constexpr ::std::uintptr_t rva = 0x1E936740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMNOPFCHBAF"; using Fn = Fn_FMNOPFCHBAF; };
    ::System::Void FMNOPFCHBAF(::Il2CppDictionary<::Il2CppObject*, ::CAKNHIMMBOM*>* a1, ::CAKNHIMMBOM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANHOBHKDMG_FMNOPFCHBAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::Il2CppObject*, ::CAKNHIMMBOM*>*, ::CAKNHIMMBOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANHOBHKDMG_FMNOPFCHBAF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MANHOBHKDMG) == 0x28, "MANHOBHKDMG size mismatch");
static_assert(offsetof(MANHOBHKDMG, CEKBMEGIPJP) == 0x10, "MANHOBHKDMG.CEKBMEGIPJP offset mismatch");
static_assert(offsetof(MANHOBHKDMG, HIJPJBGAADF) == 0x18, "MANHOBHKDMG.HIJPJBGAADF offset mismatch");
static_assert(offsetof(MANHOBHKDMG, KLEIMNLINEE) == 0x20, "MANHOBHKDMG.KLEIMNLINEE offset mismatch");
UNITYSDK_DIAG_POP
