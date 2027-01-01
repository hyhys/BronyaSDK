#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gp/GPPAJJILOHB__EBIACCNIJBO__ShowMatState.h"

#define GPPAJJILOHB_EBIACCNIJBO_CTOR_OFFSET UNITYSDK_OFFSET(0x17615DA0)
#define GPPAJJILOHB_EBIACCNIJBO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17615940)
#define GPPAJJILOHB_EBIACCNIJBO_CCTOR_OFFSET UNITYSDK_OFFSET(0x17616790)
#define GPPAJJILOHB_EBIACCNIJBO_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x17615E50)
#define GPPAJJILOHB_EBIACCNIJBO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17614BA0)
#define GPPAJJILOHB_EBIACCNIJBO_NOFHFKNDBAO_OFFSET UNITYSDK_OFFSET(0x17615730)
#define GPPAJJILOHB_EBIACCNIJBO_LNGDBLEKGHG_OFFSET UNITYSDK_OFFSET(0x176156D0)
#define GPPAJJILOHB_EBIACCNIJBO_OOBNBAKOAAA_OFFSET UNITYSDK_OFFSET(0x176159A0)
#define GPPAJJILOHB_EBIACCNIJBO_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x17615450)

namespace offsets {
struct GPPAJJILOHB__EBIACCNIJBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63381u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ABAJIOEFDFB = 0x10u;
    static constexpr ::std::size_t kField_DFNKOLPGMFI = 0x18u;
    static constexpr ::std::size_t kField_LNOPCAPDCKM = 0x20u;
    static constexpr ::std::size_t kField_MODIMDALIKJ = 0x28u;
    static constexpr ::std::size_t kField_KDFJODAIIBB = 0x2Cu;
    static constexpr ::std::size_t kField_IOLLMKEKMOK = 0x30u;
    static constexpr ::std::size_t kField_FLMBFHONNIM = 0x34u;
    static constexpr ::std::size_t kField_PBADKCDFOMM = 0x38u;
    static constexpr ::std::size_t kField_LLEAJIENJKP = 0x3Cu;
    static constexpr ::std::uint32_t kStatic_DPOBOPKPMHI = 0x76380u;
    static constexpr ::std::uint32_t kStatic_NIBJBLMPNDF = 0x15F70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17615DA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17615940u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17616790u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x17615E50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17614BA0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_NOFHFKNDBAO = 0x17615730u;
    static constexpr ::std::uintptr_t kRva_LNGDBLEKGHG = 0x176156D0u;
    static constexpr ::std::uintptr_t kRva_OOBNBAKOAAA = 0x176159A0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x17615450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPPAJJILOHB__EBIACCNIJBO_TypeDefinitionIndex = 63381u;
#pragma pack(push, 1)
class GPPAJJILOHB__EBIACCNIJBO : public ::Il2CppObject {
public:
    using ShowMatState = ::GPPAJJILOHB__EBIACCNIJBO__ShowMatState;
    ::Il2CppList<::UnityEngine::Material*>* ABAJIOEFDFB; // 0x10
    ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect* DFNKOLPGMFI; // 0x18
    ::UnityEngine::GameObject* LNOPCAPDCKM; // 0x20
    ::System::Single MODIMDALIKJ; // 0x28
    ::GPPAJJILOHB__EBIACCNIJBO__ShowMatState KDFJODAIIBB; // 0x2C
    ::System::Single IOLLMKEKMOK; // 0x30
    ::System::Single FLMBFHONNIM; // 0x34
    ::System::Single PBADKCDFOMM; // 0x38
    ::System::Single LLEAJIENJKP; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_DPOBOPKPMHI() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(GPPAJJILOHB__EBIACCNIJBO_TypeDefinitionIndex, 0x76380u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NIBJBLMPNDF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GPPAJJILOHB__EBIACCNIJBO_TypeDefinitionIndex, 0x15F70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Material*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17615DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::UnityEngine::Material* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPAJJILOHB_EBIACCNIJBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Material*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPAJJILOHB_EBIACCNIJBO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Material*, ::GPPAJJILOHB__MGMFIHKACAJ*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17615940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Transform* a1, ::UnityEngine::Material* a2, ::GPPAJJILOHB__MGMFIHKACAJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPAJJILOHB_EBIACCNIJBO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Material*, ::GPPAJJILOHB__MGMFIHKACAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPAJJILOHB_EBIACCNIJBO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17616790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPAJJILOHB_EBIACCNIJBO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPAJJILOHB_EBIACCNIJBO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Material*, ::GPPAJJILOHB__MGMFIHKACAJ*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x17615E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(::UnityEngine::Transform* a1, ::UnityEngine::Material* a2, ::GPPAJJILOHB__MGMFIHKACAJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPAJJILOHB_EBIACCNIJBO_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Material*, ::GPPAJJILOHB__MGMFIHKACAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPAJJILOHB_EBIACCNIJBO_DIOEAJEHHND_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17614BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPAJJILOHB_EBIACCNIJBO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPAJJILOHB_EBIACCNIJBO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NOFHFKNDBAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOFHFKNDBAO { static constexpr ::std::uintptr_t rva = 0x17615730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOFHFKNDBAO"; using Fn = Fn_NOFHFKNDBAO; };
    ::System::Void NOFHFKNDBAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPAJJILOHB_EBIACCNIJBO_NOFHFKNDBAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPAJJILOHB_EBIACCNIJBO_NOFHFKNDBAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNGDBLEKGHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNGDBLEKGHG { static constexpr ::std::uintptr_t rva = 0x176156D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNGDBLEKGHG"; using Fn = Fn_LNGDBLEKGHG; };
    ::System::Void LNGDBLEKGHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPAJJILOHB_EBIACCNIJBO_LNGDBLEKGHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPAJJILOHB_EBIACCNIJBO_LNGDBLEKGHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOBNBAKOAAA = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OOBNBAKOAAA { static constexpr ::std::uintptr_t rva = 0x176159A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOBNBAKOAAA"; using Fn = Fn_OOBNBAKOAAA; };
    ::System::Void OOBNBAKOAAA(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPAJJILOHB_EBIACCNIJBO_OOBNBAKOAAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPAJJILOHB_EBIACCNIJBO_OOBNBAKOAAA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x17615450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPAJJILOHB_EBIACCNIJBO_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPAJJILOHB_EBIACCNIJBO_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPPAJJILOHB__EBIACCNIJBO) == 0x40, "GPPAJJILOHB__EBIACCNIJBO size mismatch");
static_assert(offsetof(GPPAJJILOHB__EBIACCNIJBO, ABAJIOEFDFB) == 0x10, "GPPAJJILOHB__EBIACCNIJBO.ABAJIOEFDFB offset mismatch");
static_assert(offsetof(GPPAJJILOHB__EBIACCNIJBO, DFNKOLPGMFI) == 0x18, "GPPAJJILOHB__EBIACCNIJBO.DFNKOLPGMFI offset mismatch");
static_assert(offsetof(GPPAJJILOHB__EBIACCNIJBO, LNOPCAPDCKM) == 0x20, "GPPAJJILOHB__EBIACCNIJBO.LNOPCAPDCKM offset mismatch");
static_assert(offsetof(GPPAJJILOHB__EBIACCNIJBO, MODIMDALIKJ) == 0x28, "GPPAJJILOHB__EBIACCNIJBO.MODIMDALIKJ offset mismatch");
static_assert(offsetof(GPPAJJILOHB__EBIACCNIJBO, KDFJODAIIBB) == 0x2C, "GPPAJJILOHB__EBIACCNIJBO.KDFJODAIIBB offset mismatch");
static_assert(offsetof(GPPAJJILOHB__EBIACCNIJBO, IOLLMKEKMOK) == 0x30, "GPPAJJILOHB__EBIACCNIJBO.IOLLMKEKMOK offset mismatch");
static_assert(offsetof(GPPAJJILOHB__EBIACCNIJBO, FLMBFHONNIM) == 0x34, "GPPAJJILOHB__EBIACCNIJBO.FLMBFHONNIM offset mismatch");
static_assert(offsetof(GPPAJJILOHB__EBIACCNIJBO, PBADKCDFOMM) == 0x38, "GPPAJJILOHB__EBIACCNIJBO.PBADKCDFOMM offset mismatch");
static_assert(offsetof(GPPAJJILOHB__EBIACCNIJBO, LLEAJIENJKP) == 0x3C, "GPPAJJILOHB__EBIACCNIJBO.LLEAJIENJKP offset mismatch");
UNITYSDK_DIAG_POP
