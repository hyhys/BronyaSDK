#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAAADOEIMIB_CTOR_OFFSET UNITYSDK_OFFSET(0x17046FF0)
#define FAAADOEIMIB_CCTOR_OFFSET UNITYSDK_OFFSET(0x17047090)
#define FAAADOEIMIB_NDPNAEDIBOC_OFFSET UNITYSDK_OFFSET(0x17046590)
#define FAAADOEIMIB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x170465D0)
#define FAAADOEIMIB_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x17046750)
#define FAAADOEIMIB_KHBMJJKJLGO_OFFSET UNITYSDK_OFFSET(0x17046830)
#define FAAADOEIMIB_FCDOGEAHNFM_OFFSET UNITYSDK_OFFSET(0x17046E70)
#define FAAADOEIMIB_HBDDPBAJJJI_OFFSET UNITYSDK_OFFSET(0x17046F70)

namespace offsets {
struct FAAADOEIMIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51473u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLMJIPHFFJG = 0x10u;
    static constexpr ::std::size_t kField_LBGOPGBNMEO = 0x18u;
    static constexpr ::std::size_t kField_OJMJMDKEAAI = 0x20u;
    static constexpr ::std::size_t kField_PKKKBFMCDBG = 0x28u;
    static constexpr ::std::size_t kField_PPLKDEIGAGM = 0x30u;
    static constexpr ::std::size_t kField_BONGHKFGFLN = 0x34u;
    static constexpr ::std::size_t kField_BBJHDLLJBIL = 0x38u;
    static constexpr ::std::size_t kField_GIPHDPLKAIM = 0x39u;
    static constexpr ::std::uint32_t kStatic_HPCGFLCLAPC = 0x65F0u;
    static constexpr ::std::uint32_t kStatic_CMOGMGOPHJA = 0x65F4u;
    static constexpr ::std::uint32_t kStatic_MBMENEBJBOI = 0x65F8u;
    static constexpr ::std::uint32_t kStatic_FBAAJMMGCPK = 0x65FCu;
    static constexpr ::std::uint32_t kStatic_PJIFBJPFLEE = 0x6600u;
    static constexpr ::std::uint32_t kStatic_JCHFCNFHCMM = 0x6604u;
    static constexpr ::std::uint32_t kStatic_CEMHPKPOOGB = 0x6608u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17046FF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17047090u;
    static constexpr ::std::uintptr_t kRva_NDPNAEDIBOC = 0x17046590u;
    static constexpr int kSlot_NDPNAEDIBOC = 9;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x170465D0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x17046750u;
    static constexpr int kSlot_ABKBOGIGAEH = 5;
    static constexpr ::std::uintptr_t kRva_KHBMJJKJLGO = 0x17046830u;
    static constexpr int kSlot_KHBMJJKJLGO = 6;
    static constexpr ::std::uintptr_t kRva_FCDOGEAHNFM = 0x17046E70u;
    static constexpr int kSlot_FCDOGEAHNFM = 7;
    static constexpr ::std::uintptr_t kRva_HBDDPBAJJJI = 0x17046F70u;
    static constexpr int kSlot_HBDDPBAJJJI = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAAADOEIMIB_TypeDefinitionIndex = 51473u;
#pragma pack(push, 1)
class FAAADOEIMIB : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Vector4>* OLMJIPHFFJG; // 0x10
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::Vector4>* LBGOPGBNMEO; // 0x18
    ::UnityEngine::ComputeBuffer* OJMJMDKEAAI; // 0x20
    ::DHCAOJAKHIG* PKKKBFMCDBG; // 0x28
    ::System::Int32 PPLKDEIGAGM; // 0x30
    ::System::Int32 BONGHKFGFLN; // 0x34
    ::System::Boolean BBJHDLLJBIL; // 0x38
    ::System::Boolean GIPHDPLKAIM; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_HPCGFLCLAPC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FAAADOEIMIB_TypeDefinitionIndex, 0x65F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CMOGMGOPHJA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FAAADOEIMIB_TypeDefinitionIndex, 0x65F4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MBMENEBJBOI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FAAADOEIMIB_TypeDefinitionIndex, 0x65F8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FBAAJMMGCPK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FAAADOEIMIB_TypeDefinitionIndex, 0x65FCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PJIFBJPFLEE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FAAADOEIMIB_TypeDefinitionIndex, 0x6600u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JCHFCNFHCMM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FAAADOEIMIB_TypeDefinitionIndex, 0x6604u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CEMHPKPOOGB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FAAADOEIMIB_TypeDefinitionIndex, 0x6608u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17046FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAADOEIMIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAADOEIMIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17047090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAADOEIMIB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAADOEIMIB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NDPNAEDIBOC = ::GNFIJNAMOHD* (*)(void*, const ::MethodInfo*);
    struct Hook_NDPNAEDIBOC { static constexpr ::std::uintptr_t rva = 0x17046590u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NDPNAEDIBOC"; using Fn = Fn_NDPNAEDIBOC; };
    ::GNFIJNAMOHD* NDPNAEDIBOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAADOEIMIB_NDPNAEDIBOC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNFIJNAMOHD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAADOEIMIB_NDPNAEDIBOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GNFIJNAMOHD* CallVirtual_NDPNAEDIBOC() {
        return ::unitysdk::invoke_virtual<::GNFIJNAMOHD*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x170465D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAADOEIMIB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAADOEIMIB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x17046750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAADOEIMIB_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAADOEIMIB_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KHBMJJKJLGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHBMJJKJLGO { static constexpr ::std::uintptr_t rva = 0x17046830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KHBMJJKJLGO"; using Fn = Fn_KHBMJJKJLGO; };
    ::System::Void KHBMJJKJLGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAADOEIMIB_KHBMJJKJLGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAADOEIMIB_KHBMJJKJLGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHBMJJKJLGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FCDOGEAHNFM = ::System::Void (*)(void*, ::System::Int32, ::GGJFAFONDHN*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FCDOGEAHNFM { static constexpr ::std::uintptr_t rva = 0x17046E70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FCDOGEAHNFM"; using Fn = Fn_FCDOGEAHNFM; };
    ::System::Void FCDOGEAHNFM(::System::Int32 a1, ::GGJFAFONDHN* a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAADOEIMIB_FCDOGEAHNFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::GGJFAFONDHN*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAADOEIMIB_FCDOGEAHNFM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Void CallVirtual_FCDOGEAHNFM(::System::Int32 a1, ::GGJFAFONDHN* a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4, a5, a6);
    }
    using Fn_HBDDPBAJJJI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HBDDPBAJJJI { static constexpr ::std::uintptr_t rva = 0x17046F70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HBDDPBAJJJI"; using Fn = Fn_HBDDPBAJJJI; };
    ::System::Void HBDDPBAJJJI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAADOEIMIB_HBDDPBAJJJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAADOEIMIB_HBDDPBAJJJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HBDDPBAJJJI(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAAADOEIMIB) == 0x40, "FAAADOEIMIB size mismatch");
static_assert(offsetof(FAAADOEIMIB, OLMJIPHFFJG) == 0x10, "FAAADOEIMIB.OLMJIPHFFJG offset mismatch");
static_assert(offsetof(FAAADOEIMIB, LBGOPGBNMEO) == 0x18, "FAAADOEIMIB.LBGOPGBNMEO offset mismatch");
static_assert(offsetof(FAAADOEIMIB, OJMJMDKEAAI) == 0x20, "FAAADOEIMIB.OJMJMDKEAAI offset mismatch");
static_assert(offsetof(FAAADOEIMIB, PKKKBFMCDBG) == 0x28, "FAAADOEIMIB.PKKKBFMCDBG offset mismatch");
static_assert(offsetof(FAAADOEIMIB, PPLKDEIGAGM) == 0x30, "FAAADOEIMIB.PPLKDEIGAGM offset mismatch");
static_assert(offsetof(FAAADOEIMIB, BONGHKFGFLN) == 0x34, "FAAADOEIMIB.BONGHKFGFLN offset mismatch");
static_assert(offsetof(FAAADOEIMIB, BBJHDLLJBIL) == 0x38, "FAAADOEIMIB.BBJHDLLJBIL offset mismatch");
static_assert(offsetof(FAAADOEIMIB, GIPHDPLKAIM) == 0x39, "FAAADOEIMIB.GIPHDPLKAIM offset mismatch");
UNITYSDK_DIAG_POP
