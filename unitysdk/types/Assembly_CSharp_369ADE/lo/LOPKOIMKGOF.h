#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOPKOIMKGOF_CTOR_OFFSET UNITYSDK_OFFSET(0xC7E43B0)
#define LOPKOIMKGOF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7E28B0)
#define LOPKOIMKGOF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC7E29B0)
#define LOPKOIMKGOF_ALLCPAFCOLI_OFFSET UNITYSDK_OFFSET(0xC7E3800)
#define LOPKOIMKGOF_POJBDKANIHE_OFFSET UNITYSDK_OFFSET(0xC7E3840)
#define LOPKOIMKGOF_LLANCOOEKKJ_OFFSET UNITYSDK_OFFSET(0xC7E3980)
#define LOPKOIMKGOF_PEFCAOFOGIO_OFFSET UNITYSDK_OFFSET(0xC7E3A00)
#define LOPKOIMKGOF_IBGHDEFBLKG_OFFSET UNITYSDK_OFFSET(0xC7E3AF0)
#define LOPKOIMKGOF_KNCAEOGPAIA_OFFSET UNITYSDK_OFFSET(0xC7E3B70)
#define LOPKOIMKGOF_CLNPFDLLDBH_OFFSET UNITYSDK_OFFSET(0xC7E3E20)
#define LOPKOIMKGOF_LDEPCHKJGCA_OFFSET UNITYSDK_OFFSET(0xC7E3F70)
#define LOPKOIMKGOF_PNMGHOBKFMN_OFFSET UNITYSDK_OFFSET(0xC7E4220)
#define LOPKOIMKGOF_HIAFMADCMFO_OFFSET UNITYSDK_OFFSET(0xC7E3930)
#define LOPKOIMKGOF_JPFLCMFBLDM_OFFSET UNITYSDK_OFFSET(0xC7E4370)

namespace offsets {
struct LOPKOIMKGOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83427u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBMEHBKMAIL = 0x10u;
    static constexpr ::std::size_t kField_CNNEDDJLHHF = 0x18u;
    static constexpr ::std::size_t kField_LELCKNAIGAP = 0x20u;
    static constexpr ::std::size_t kField_OCFGGPCIPLL = 0x28u;
    static constexpr ::std::size_t kField_OLLCNEODNDE = 0x30u;
    static constexpr ::std::uint32_t kStatic_AIINOKOMLMD = 0x160D0u;
    static constexpr ::std::uint32_t kStatic_AAFKKGHFMAA = 0x160DCu;
    static constexpr ::std::uint32_t kStatic_EMIOBNKHPEH = 0x160E8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7E43B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7E28B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC7E29B0u;
    static constexpr ::std::uintptr_t kRva_ALLCPAFCOLI = 0xC7E3800u;
    static constexpr ::std::uintptr_t kRva_POJBDKANIHE = 0xC7E3840u;
    static constexpr ::std::uintptr_t kRva_LLANCOOEKKJ = 0xC7E3980u;
    static constexpr ::std::uintptr_t kRva_PEFCAOFOGIO = 0xC7E3A00u;
    static constexpr ::std::uintptr_t kRva_IBGHDEFBLKG = 0xC7E3AF0u;
    static constexpr ::std::uintptr_t kRva_KNCAEOGPAIA = 0xC7E3B70u;
    static constexpr ::std::uintptr_t kRva_CLNPFDLLDBH = 0xC7E3E20u;
    static constexpr ::std::uintptr_t kRva_LDEPCHKJGCA = 0xC7E3F70u;
    static constexpr ::std::uintptr_t kRva_PNMGHOBKFMN = 0xC7E4220u;
    static constexpr ::std::uintptr_t kRva_HIAFMADCMFO = 0xC7E3930u;
    static constexpr ::std::uintptr_t kRva_JPFLCMFBLDM = 0xC7E4370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOPKOIMKGOF_TypeDefinitionIndex = 83427u;
#pragma pack(push, 1)
class LOPKOIMKGOF : public ::Il2CppObject {
public:
    using IEGHMINKHBL = ::LOPKOIMKGOF__IEGHMINKHBL;
    ::Il2CppDictionary<::System::Int32, ::LOPKOIMKGOF__IEGHMINKHBL*>* LBMEHBKMAIL; // 0x10
    ::Il2CppDictionary<::System::String*, ::Il2CppDictionary<::System::Int32, ::System::Action*>*>* CNNEDDJLHHF; // 0x18
    ::Il2CppDictionary<::System::String*, ::Il2CppDictionary<::System::Int32, ::System::Action*>*>* LELCKNAIGAP; // 0x20
    ::Il2CppDictionary<::System::Int32, ::System::Action*>* OCFGGPCIPLL; // 0x28
    ::System::Int32 OLLCNEODNDE; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_AIINOKOMLMD() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(LOPKOIMKGOF_TypeDefinitionIndex, 0x160D0u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_AAFKKGHFMAA() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(LOPKOIMKGOF_TypeDefinitionIndex, 0x160DCu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EMIOBNKHPEH() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(LOPKOIMKGOF_TypeDefinitionIndex, 0x160E8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7E43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOPKOIMKGOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOPKOIMKGOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7E28B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOPKOIMKGOF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOPKOIMKGOF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC7E29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOPKOIMKGOF_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOPKOIMKGOF_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALLCPAFCOLI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ALLCPAFCOLI { static constexpr ::std::uintptr_t rva = 0xC7E3800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALLCPAFCOLI"; using Fn = Fn_ALLCPAFCOLI; };
    ::System::Boolean ALLCPAFCOLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOPKOIMKGOF_ALLCPAFCOLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOPKOIMKGOF_ALLCPAFCOLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_POJBDKANIHE = ::System::Int32 (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_POJBDKANIHE { static constexpr ::std::uintptr_t rva = 0xC7E3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POJBDKANIHE"; using Fn = Fn_POJBDKANIHE; };
    ::System::Int32 POJBDKANIHE(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOPKOIMKGOF_POJBDKANIHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOPKOIMKGOF_POJBDKANIHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLANCOOEKKJ = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LLANCOOEKKJ { static constexpr ::std::uintptr_t rva = 0xC7E3980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLANCOOEKKJ"; using Fn = Fn_LLANCOOEKKJ; };
    ::System::Void LLANCOOEKKJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOPKOIMKGOF_LLANCOOEKKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOPKOIMKGOF_LLANCOOEKKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEFCAOFOGIO = ::System::Int32 (*)(void*, ::LOPKOIMKGOF__IEGHMINKHBL*, const ::MethodInfo*);
    struct Hook_PEFCAOFOGIO { static constexpr ::std::uintptr_t rva = 0xC7E3A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFCAOFOGIO"; using Fn = Fn_PEFCAOFOGIO; };
    ::System::Int32 PEFCAOFOGIO(::LOPKOIMKGOF__IEGHMINKHBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOPKOIMKGOF_PEFCAOFOGIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::LOPKOIMKGOF__IEGHMINKHBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOPKOIMKGOF_PEFCAOFOGIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBGHDEFBLKG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IBGHDEFBLKG { static constexpr ::std::uintptr_t rva = 0xC7E3AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBGHDEFBLKG"; using Fn = Fn_IBGHDEFBLKG; };
    ::System::Void IBGHDEFBLKG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOPKOIMKGOF_IBGHDEFBLKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOPKOIMKGOF_IBGHDEFBLKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNCAEOGPAIA = ::System::Int32 (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_KNCAEOGPAIA { static constexpr ::std::uintptr_t rva = 0xC7E3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNCAEOGPAIA"; using Fn = Fn_KNCAEOGPAIA; };
    ::System::Int32 KNCAEOGPAIA(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOPKOIMKGOF_KNCAEOGPAIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOPKOIMKGOF_KNCAEOGPAIA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CLNPFDLLDBH = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CLNPFDLLDBH { static constexpr ::std::uintptr_t rva = 0xC7E3E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLNPFDLLDBH"; using Fn = Fn_CLNPFDLLDBH; };
    ::System::Void CLNPFDLLDBH(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOPKOIMKGOF_CLNPFDLLDBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOPKOIMKGOF_CLNPFDLLDBH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDEPCHKJGCA = ::System::Int32 (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_LDEPCHKJGCA { static constexpr ::std::uintptr_t rva = 0xC7E3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDEPCHKJGCA"; using Fn = Fn_LDEPCHKJGCA; };
    ::System::Int32 LDEPCHKJGCA(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOPKOIMKGOF_LDEPCHKJGCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOPKOIMKGOF_LDEPCHKJGCA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PNMGHOBKFMN = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PNMGHOBKFMN { static constexpr ::std::uintptr_t rva = 0xC7E4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNMGHOBKFMN"; using Fn = Fn_PNMGHOBKFMN; };
    ::System::Void PNMGHOBKFMN(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOPKOIMKGOF_PNMGHOBKFMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOPKOIMKGOF_PNMGHOBKFMN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HIAFMADCMFO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIAFMADCMFO { static constexpr ::std::uintptr_t rva = 0xC7E3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIAFMADCMFO"; using Fn = Fn_HIAFMADCMFO; };
    ::System::Int32 HIAFMADCMFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOPKOIMKGOF_HIAFMADCMFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOPKOIMKGOF_HIAFMADCMFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JPFLCMFBLDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPFLCMFBLDM { static constexpr ::std::uintptr_t rva = 0xC7E4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPFLCMFBLDM"; using Fn = Fn_JPFLCMFBLDM; };
    ::System::Void JPFLCMFBLDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOPKOIMKGOF_JPFLCMFBLDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOPKOIMKGOF_JPFLCMFBLDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOPKOIMKGOF) == 0x38, "LOPKOIMKGOF size mismatch");
static_assert(offsetof(LOPKOIMKGOF, LBMEHBKMAIL) == 0x10, "LOPKOIMKGOF.LBMEHBKMAIL offset mismatch");
static_assert(offsetof(LOPKOIMKGOF, CNNEDDJLHHF) == 0x18, "LOPKOIMKGOF.CNNEDDJLHHF offset mismatch");
static_assert(offsetof(LOPKOIMKGOF, LELCKNAIGAP) == 0x20, "LOPKOIMKGOF.LELCKNAIGAP offset mismatch");
static_assert(offsetof(LOPKOIMKGOF, OCFGGPCIPLL) == 0x28, "LOPKOIMKGOF.OCFGGPCIPLL offset mismatch");
static_assert(offsetof(LOPKOIMKGOF, OLLCNEODNDE) == 0x30, "LOPKOIMKGOF.OLLCNEODNDE offset mismatch");
UNITYSDK_DIAG_POP
