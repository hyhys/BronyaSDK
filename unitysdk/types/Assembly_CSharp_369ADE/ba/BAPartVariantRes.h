#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BAPartVariantRes__LoadState.h"

#define RPG_CLIENT_BAPARTVARIANTRES_CTOR_OFFSET UNITYSDK_OFFSET(0xD9D3D90)
#define RPG_CLIENT_BAPARTVARIANTRES_CCTOR_OFFSET UNITYSDK_OFFSET(0xD9D3E10)
#define RPG_CLIENT_BAPARTVARIANTRES_RESET_OFFSET UNITYSDK_OFFSET(0xD9D2AD0)
#define RPG_CLIENT_BAPARTVARIANTRES_CABHEAGLNDD_OFFSET UNITYSDK_OFFSET(0xD9D2BD0)
#define RPG_CLIENT_BAPARTVARIANTRES_LCBBNHFKBAD_OFFSET UNITYSDK_OFFSET(0xD9D2C60)
#define RPG_CLIENT_BAPARTVARIANTRES_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xD9D2CB0)
#define RPG_CLIENT_BAPARTVARIANTRES_LFOFKBGMKBH_OFFSET UNITYSDK_OFFSET(0xD9D2D00)
#define RPG_CLIENT_BAPARTVARIANTRES_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD9D2D50)
#define RPG_CLIENT_BAPARTVARIANTRES_GGIJLOAIFHK_OFFSET UNITYSDK_OFFSET(0xD9D3CB0)
#define RPG_CLIENT_BAPARTVARIANTRES_LNGDBLEKGHG_OFFSET UNITYSDK_OFFSET(0xD9D3D20)
#define RPG_CLIENT_BAPARTVARIANTRES_NOFHFKNDBAO_OFFSET UNITYSDK_OFFSET(0xD9D37E0)
#define RPG_CLIENT_BAPARTVARIANTRES_ACOEGFPLPCJ_OFFSET UNITYSDK_OFFSET(0xD9D3870)
#define RPG_CLIENT_BAPARTVARIANTRES_FHMALMGDJJM_OFFSET UNITYSDK_OFFSET(0xD9D35D0)
#define RPG_CLIENT_BAPARTVARIANTRES_HEHBAIALFHE_OFFSET UNITYSDK_OFFSET(0xD9D3660)
#define RPG_CLIENT_BAPARTVARIANTRES_PIDMPPLLAHC_OFFSET UNITYSDK_OFFSET(0xD9D3550)

namespace RPG::Client {
namespace offsets {
struct BAPartVariantRes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72686u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_instance = 0x10u;
    static constexpr ::std::size_t kField_loadCb = 0x18u;
    static constexpr ::std::size_t kField_resLods = 0x20u;
    static constexpr ::std::size_t kField_fadeTime = 0x28u;
    static constexpr ::std::size_t kField__loadedRes = 0x30u;
    static constexpr ::std::size_t kField__currentLod = 0x38u;
    static constexpr ::std::size_t kField__changeLodMask = 0x3Cu;
    static constexpr ::std::size_t kField__needReleaseRes = 0x40u;
    static constexpr ::std::size_t kField__loadState = 0x44u;
    static constexpr ::std::size_t kField__fadeProgress = 0x48u;
    static constexpr ::std::size_t kField__isFirstFrame = 0x4Cu;
    static constexpr ::std::size_t kField__dithermpb = 0x50u;
    static constexpr ::std::uint32_t kStatic_m_UsingDitherAlpha = 0x14630u;
    static constexpr ::std::uint32_t kStatic_CommonPartCount = 0x14634u;
    static constexpr ::std::uint32_t kStatic_m_DitherAlpha = 0x14638u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9D3D90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD9D3E10u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD9D2AD0u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_CABHEAGLNDD = 0xD9D2BD0u;
    static constexpr ::std::uintptr_t kRva_LCBBNHFKBAD = 0xD9D2C60u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xD9D2CB0u;
    static constexpr ::std::uintptr_t kRva_LFOFKBGMKBH = 0xD9D2D00u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD9D2D50u;
    static constexpr ::std::uintptr_t kRva_GGIJLOAIFHK = 0xD9D3CB0u;
    static constexpr ::std::uintptr_t kRva_LNGDBLEKGHG = 0xD9D3D20u;
    static constexpr ::std::uintptr_t kRva_NOFHFKNDBAO = 0xD9D37E0u;
    static constexpr ::std::uintptr_t kRva_ACOEGFPLPCJ = 0xD9D3870u;
    static constexpr ::std::uintptr_t kRva_FHMALMGDJJM = 0xD9D35D0u;
    static constexpr ::std::uintptr_t kRva_HEHBAIALFHE = 0xD9D3660u;
    static constexpr ::std::uintptr_t kRva_PIDMPPLLAHC = 0xD9D3550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAPartVariantRes_TypeDefinitionIndex = 72686u;
#pragma pack(push, 1)
class BAPartVariantRes : public ::Il2CppObject {
public:
    using LoadState = ::RPG::Client::BAPartVariantRes__LoadState;
    ::UnityEngine::Rendering::BatchAnimationInstance* instance; // 0x10
    ::KLDLJMJNFHJ* loadCb; // 0x18
    ::Il2CppArray<::CFCBPHCGEJI*>* resLods; // 0x20
    ::System::Single fadeTime; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::RPG::Client::BAPartVariantRef*>* _loadedRes; // 0x30
    ::System::Int32 _currentLod; // 0x38
    ::System::Int32 _changeLodMask; // 0x3C
    ::System::Boolean _needReleaseRes; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::RPG::Client::BAPartVariantRes__LoadState _loadState; // 0x44
    ::System::Single _fadeProgress; // 0x48
    ::System::Boolean _isFirstFrame; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::UnityEngine::MaterialPropertyBlock* _dithermpb; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_UsingDitherAlpha() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BAPartVariantRes_TypeDefinitionIndex, 0x14630u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CommonPartCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BAPartVariantRes_TypeDefinitionIndex, 0x14634u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DitherAlpha() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BAPartVariantRes_TypeDefinitionIndex, 0x14638u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9D3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAPARTVARIANTRES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAPARTVARIANTRES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD9D3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAPARTVARIANTRES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAPARTVARIANTRES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD9D2AD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAPARTVARIANTRES_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAPARTVARIANTRES_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CABHEAGLNDD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CABHEAGLNDD { static constexpr ::std::uintptr_t rva = 0xD9D2BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CABHEAGLNDD"; using Fn = Fn_CABHEAGLNDD; };
    ::System::Void CABHEAGLNDD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAPARTVARIANTRES_CABHEAGLNDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAPARTVARIANTRES_CABHEAGLNDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCBBNHFKBAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCBBNHFKBAD { static constexpr ::std::uintptr_t rva = 0xD9D2C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCBBNHFKBAD"; using Fn = Fn_LCBBNHFKBAD; };
    ::System::Void LCBBNHFKBAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAPARTVARIANTRES_LCBBNHFKBAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAPARTVARIANTRES_LCBBNHFKBAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xD9D2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAPARTVARIANTRES_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAPARTVARIANTRES_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFOFKBGMKBH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LFOFKBGMKBH { static constexpr ::std::uintptr_t rva = 0xD9D2D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFOFKBGMKBH"; using Fn = Fn_LFOFKBGMKBH; };
    ::System::Void LFOFKBGMKBH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAPARTVARIANTRES_LFOFKBGMKBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAPARTVARIANTRES_LFOFKBGMKBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::RPG::Client::BatchAnimationVariantAsset*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD9D2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::RPG::Client::BatchAnimationVariantAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAPARTVARIANTRES_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BatchAnimationVariantAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAPARTVARIANTRES_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGIJLOAIFHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGIJLOAIFHK { static constexpr ::std::uintptr_t rva = 0xD9D3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGIJLOAIFHK"; using Fn = Fn_GGIJLOAIFHK; };
    ::System::Void GGIJLOAIFHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAPARTVARIANTRES_GGIJLOAIFHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAPARTVARIANTRES_GGIJLOAIFHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNGDBLEKGHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNGDBLEKGHG { static constexpr ::std::uintptr_t rva = 0xD9D3D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNGDBLEKGHG"; using Fn = Fn_LNGDBLEKGHG; };
    ::System::Void LNGDBLEKGHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAPARTVARIANTRES_LNGDBLEKGHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAPARTVARIANTRES_LNGDBLEKGHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOFHFKNDBAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOFHFKNDBAO { static constexpr ::std::uintptr_t rva = 0xD9D37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOFHFKNDBAO"; using Fn = Fn_NOFHFKNDBAO; };
    ::System::Void NOFHFKNDBAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAPARTVARIANTRES_NOFHFKNDBAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAPARTVARIANTRES_NOFHFKNDBAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACOEGFPLPCJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ACOEGFPLPCJ { static constexpr ::std::uintptr_t rva = 0xD9D3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACOEGFPLPCJ"; using Fn = Fn_ACOEGFPLPCJ; };
    ::System::Void ACOEGFPLPCJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAPARTVARIANTRES_ACOEGFPLPCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAPARTVARIANTRES_ACOEGFPLPCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHMALMGDJJM = ::System::Boolean (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_FHMALMGDJJM { static constexpr ::std::uintptr_t rva = 0xD9D35D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHMALMGDJJM"; using Fn = Fn_FHMALMGDJJM; };
    ::System::Boolean FHMALMGDJJM(::System::Single a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAPARTVARIANTRES_FHMALMGDJJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAPARTVARIANTRES_FHMALMGDJJM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HEHBAIALFHE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HEHBAIALFHE { static constexpr ::std::uintptr_t rva = 0xD9D3660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHBAIALFHE"; using Fn = Fn_HEHBAIALFHE; };
    ::System::Void HEHBAIALFHE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAPARTVARIANTRES_HEHBAIALFHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAPARTVARIANTRES_HEHBAIALFHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIDMPPLLAHC = ::System::Boolean (*)(void*, ::MJMCCBBANDN*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PIDMPPLLAHC { static constexpr ::std::uintptr_t rva = 0xD9D3550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIDMPPLLAHC"; using Fn = Fn_PIDMPPLLAHC; };
    ::System::Boolean PIDMPPLLAHC(::MJMCCBBANDN* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAPARTVARIANTRES_PIDMPPLLAHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MJMCCBBANDN*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAPARTVARIANTRES_PIDMPPLLAHC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAPartVariantRes) == 0x58, "BAPartVariantRes size mismatch");
static_assert(offsetof(BAPartVariantRes, instance) == 0x10, "BAPartVariantRes.instance offset mismatch");
static_assert(offsetof(BAPartVariantRes, loadCb) == 0x18, "BAPartVariantRes.loadCb offset mismatch");
static_assert(offsetof(BAPartVariantRes, resLods) == 0x20, "BAPartVariantRes.resLods offset mismatch");
static_assert(offsetof(BAPartVariantRes, fadeTime) == 0x28, "BAPartVariantRes.fadeTime offset mismatch");
static_assert(offsetof(BAPartVariantRes, _loadedRes) == 0x30, "BAPartVariantRes._loadedRes offset mismatch");
static_assert(offsetof(BAPartVariantRes, _currentLod) == 0x38, "BAPartVariantRes._currentLod offset mismatch");
static_assert(offsetof(BAPartVariantRes, _changeLodMask) == 0x3C, "BAPartVariantRes._changeLodMask offset mismatch");
static_assert(offsetof(BAPartVariantRes, _needReleaseRes) == 0x40, "BAPartVariantRes._needReleaseRes offset mismatch");
static_assert(offsetof(BAPartVariantRes, _loadState) == 0x44, "BAPartVariantRes._loadState offset mismatch");
static_assert(offsetof(BAPartVariantRes, _fadeProgress) == 0x48, "BAPartVariantRes._fadeProgress offset mismatch");
static_assert(offsetof(BAPartVariantRes, _isFirstFrame) == 0x4C, "BAPartVariantRes._isFirstFrame offset mismatch");
static_assert(offsetof(BAPartVariantRes, _dithermpb) == 0x50, "BAPartVariantRes._dithermpb offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
