#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define CFLFKJHJONN_CTOR_OFFSET UNITYSDK_OFFSET(0xDFEFFB0)
#define CFLFKJHJONN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xDFEE370)
#define CFLFKJHJONN_HBOHKIPCHHE_OFFSET UNITYSDK_OFFSET(0xDFEED70)
#define CFLFKJHJONN_MHELFDMJDPM_OFFSET UNITYSDK_OFFSET(0xDFEEDB0)
#define CFLFKJHJONN_GLKEDFBMNAA_OFFSET UNITYSDK_OFFSET(0xDFEE3F0)
#define CFLFKJHJONN_IJLOOFFCKNE_OFFSET UNITYSDK_OFFSET(0xDFEFF80)
#define CFLFKJHJONN_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xDFEFF10)

namespace offsets {
struct CFLFKJHJONN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73549u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMNAGAEOEHM = 0x18u;
    static constexpr ::std::size_t kField_ELJGNKPDIIA = 0x1Cu;
    static constexpr ::std::size_t kField_PJILFGCDHLB = 0x20u;
    static constexpr ::std::size_t kField_EKCHCNIINGF = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFEFFB0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xDFEE370u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_HBOHKIPCHHE = 0xDFEED70u;
    static constexpr ::std::uintptr_t kRva_MHELFDMJDPM = 0xDFEEDB0u;
    static constexpr ::std::uintptr_t kRva_GLKEDFBMNAA = 0xDFEE3F0u;
    static constexpr ::std::uintptr_t kRva_IJLOOFFCKNE = 0xDFEFF80u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xDFEFF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFLFKJHJONN_TypeDefinitionIndex = 73549u;
#pragma pack(push, 1)
class CFLFKJHJONN : public ::RPG::Client::BehaviorBase {
public:
    ::System::Single KMNAGAEOEHM; // 0x18
    ::System::Single ELJGNKPDIIA; // 0x1C
    ::System::Single PJILFGCDHLB; // 0x20
    ::System::Single EKCHCNIINGF; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFEFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFLFKJHJONN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFLFKJHJONN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xDFEE370u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFLFKJHJONN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFLFKJHJONN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HBOHKIPCHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBOHKIPCHHE { static constexpr ::std::uintptr_t rva = 0xDFEED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOHKIPCHHE"; using Fn = Fn_HBOHKIPCHHE; };
    ::System::Void HBOHKIPCHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFLFKJHJONN_HBOHKIPCHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFLFKJHJONN_HBOHKIPCHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHELFDMJDPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHELFDMJDPM { static constexpr ::std::uintptr_t rva = 0xDFEEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHELFDMJDPM"; using Fn = Fn_MHELFDMJDPM; };
    ::System::Void MHELFDMJDPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFLFKJHJONN_MHELFDMJDPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFLFKJHJONN_MHELFDMJDPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLKEDFBMNAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLKEDFBMNAA { static constexpr ::std::uintptr_t rva = 0xDFEE3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLKEDFBMNAA"; using Fn = Fn_GLKEDFBMNAA; };
    ::System::Void GLKEDFBMNAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFLFKJHJONN_GLKEDFBMNAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFLFKJHJONN_GLKEDFBMNAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJLOOFFCKNE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IJLOOFFCKNE { static constexpr ::std::uintptr_t rva = 0xDFEFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJLOOFFCKNE"; using Fn = Fn_IJLOOFFCKNE; };
    ::System::Single IJLOOFFCKNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFLFKJHJONN_IJLOOFFCKNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFLFKJHJONN_IJLOOFFCKNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoBackDynamicControl* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xDFEFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoBackDynamicControl* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFLFKJHJONN_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoBackDynamicControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFLFKJHJONN_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFLFKJHJONN) == 0x28, "CFLFKJHJONN size mismatch");
static_assert(offsetof(CFLFKJHJONN, KMNAGAEOEHM) == 0x18, "CFLFKJHJONN.KMNAGAEOEHM offset mismatch");
static_assert(offsetof(CFLFKJHJONN, ELJGNKPDIIA) == 0x1C, "CFLFKJHJONN.ELJGNKPDIIA offset mismatch");
static_assert(offsetof(CFLFKJHJONN, PJILFGCDHLB) == 0x20, "CFLFKJHJONN.PJILFGCDHLB offset mismatch");
static_assert(offsetof(CFLFKJHJONN, EKCHCNIINGF) == 0x24, "CFLFKJHJONN.EKCHCNIINGF offset mismatch");
UNITYSDK_DIAG_POP
