#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define NGPNLKHIIMN_CTOR_OFFSET UNITYSDK_OFFSET(0xCC3A350)
#define NGPNLKHIIMN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCC38B00)
#define NGPNLKHIIMN_PICDOIMIDKM_OFFSET UNITYSDK_OFFSET(0xCC38F60)
#define NGPNLKHIIMN_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0xCC38FB0)
#define NGPNLKHIIMN_HBOHKIPCHHE_OFFSET UNITYSDK_OFFSET(0xCC3A1E0)
#define NGPNLKHIIMN_LOPLOLMCIIN_OFFSET UNITYSDK_OFFSET(0xCC38BB0)
#define NGPNLKHIIMN_MJJGDLJOJDE_OFFSET UNITYSDK_OFFSET(0xCC3A270)
#define NGPNLKHIIMN_OLMCEKIKCKJ_OFFSET UNITYSDK_OFFSET(0xCC39000)
#define NGPNLKHIIMN_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xCC3A2E0)

namespace offsets {
struct NGPNLKHIIMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73561u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPINKOCFFKN = 0x18u;
    static constexpr ::std::size_t kField_IDKHILEIKBD = 0x20u;
    static constexpr ::std::size_t kField_MIFHCMJGIHO = 0x28u;
    static constexpr ::std::size_t kField_DJFIHMBKFLC = 0x30u;
    static constexpr ::std::size_t kField_ONMIFIOAENE = 0x38u;
    static constexpr ::std::size_t kField_BJMAMHMCOEL = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC3A350u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCC38B00u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_PICDOIMIDKM = 0xCC38F60u;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0xCC38FB0u;
    static constexpr ::std::uintptr_t kRva_HBOHKIPCHHE = 0xCC3A1E0u;
    static constexpr ::std::uintptr_t kRva_LOPLOLMCIIN = 0xCC38BB0u;
    static constexpr ::std::uintptr_t kRva_MJJGDLJOJDE = 0xCC3A270u;
    static constexpr ::std::uintptr_t kRva_OLMCEKIKCKJ = 0xCC39000u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xCC3A2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGPNLKHIIMN_TypeDefinitionIndex = 73561u;
#pragma pack(push, 1)
class NGPNLKHIIMN : public ::RPG::Client::BehaviorBase {
public:
    ::RPG::Client::VideoTexture* EPINKOCFFKN; // 0x18
    ::System::String* IDKHILEIKBD; // 0x20
    ::System::String* MIFHCMJGIHO; // 0x28
    ::UnityEngine::Renderer* DJFIHMBKFLC; // 0x30
    ::UnityEngine::MaterialPropertyBlock* ONMIFIOAENE; // 0x38
    ::System::Single BJMAMHMCOEL; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC3A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPNLKHIIMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPNLKHIIMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCC38B00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPNLKHIIMN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPNLKHIIMN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PICDOIMIDKM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PICDOIMIDKM { static constexpr ::std::uintptr_t rva = 0xCC38F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PICDOIMIDKM"; using Fn = Fn_PICDOIMIDKM; };
    ::System::Void PICDOIMIDKM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPNLKHIIMN_PICDOIMIDKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPNLKHIIMN_PICDOIMIDKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDAGFHEPMHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0xCC38FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    ::System::Void JDAGFHEPMHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPNLKHIIMN_JDAGFHEPMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPNLKHIIMN_JDAGFHEPMHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBOHKIPCHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBOHKIPCHHE { static constexpr ::std::uintptr_t rva = 0xCC3A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOHKIPCHHE"; using Fn = Fn_HBOHKIPCHHE; };
    ::System::Void HBOHKIPCHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPNLKHIIMN_HBOHKIPCHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPNLKHIIMN_HBOHKIPCHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOPLOLMCIIN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LOPLOLMCIIN { static constexpr ::std::uintptr_t rva = 0xCC38BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOPLOLMCIIN"; using Fn = Fn_LOPLOLMCIIN; };
    ::System::Void LOPLOLMCIIN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPNLKHIIMN_LOPLOLMCIIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPNLKHIIMN_LOPLOLMCIIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJJGDLJOJDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJJGDLJOJDE { static constexpr ::std::uintptr_t rva = 0xCC3A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJJGDLJOJDE"; using Fn = Fn_MJJGDLJOJDE; };
    ::System::Void MJJGDLJOJDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPNLKHIIMN_MJJGDLJOJDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPNLKHIIMN_MJJGDLJOJDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLMCEKIKCKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLMCEKIKCKJ { static constexpr ::std::uintptr_t rva = 0xCC39000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMCEKIKCKJ"; using Fn = Fn_OLMCEKIKCKJ; };
    ::System::Void OLMCEKIKCKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPNLKHIIMN_OLMCEKIKCKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPNLKHIIMN_OLMCEKIKCKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoTVScreenLod* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xCC3A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoTVScreenLod* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPNLKHIIMN_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoTVScreenLod* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPNLKHIIMN_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGPNLKHIIMN) == 0x48, "NGPNLKHIIMN size mismatch");
static_assert(offsetof(NGPNLKHIIMN, EPINKOCFFKN) == 0x18, "NGPNLKHIIMN.EPINKOCFFKN offset mismatch");
static_assert(offsetof(NGPNLKHIIMN, IDKHILEIKBD) == 0x20, "NGPNLKHIIMN.IDKHILEIKBD offset mismatch");
static_assert(offsetof(NGPNLKHIIMN, MIFHCMJGIHO) == 0x28, "NGPNLKHIIMN.MIFHCMJGIHO offset mismatch");
static_assert(offsetof(NGPNLKHIIMN, DJFIHMBKFLC) == 0x30, "NGPNLKHIIMN.DJFIHMBKFLC offset mismatch");
static_assert(offsetof(NGPNLKHIIMN, ONMIFIOAENE) == 0x38, "NGPNLKHIIMN.ONMIFIOAENE offset mismatch");
static_assert(offsetof(NGPNLKHIIMN, BJMAMHMCOEL) == 0x40, "NGPNLKHIIMN.BJMAMHMCOEL offset mismatch");
UNITYSDK_DIAG_POP
