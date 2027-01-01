#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define IFAOLPBNLFG_CTOR_OFFSET UNITYSDK_OFFSET(0x17A05220)
#define IFAOLPBNLFG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17A04C50)
#define IFAOLPBNLFG_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0x17A04DB0)
#define IFAOLPBNLFG_PGAKEIEKLPG_OFFSET UNITYSDK_OFFSET(0x17A05090)
#define IFAOLPBNLFG_HNDNIFKJEIB_OFFSET UNITYSDK_OFFSET(0x17A04CB0)
#define IFAOLPBNLFG_BEKFLCJHBGH_OFFSET UNITYSDK_OFFSET(0x17A04F20)
#define IFAOLPBNLFG_DDAEKCFDBNP_OFFSET UNITYSDK_OFFSET(0x17A05130)

namespace offsets {
struct IFAOLPBNLFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59719u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIMCMKFHMDK = 0x18u;
    static constexpr ::std::size_t kField_BDCOKLBALBP = 0x20u;
    static constexpr ::std::size_t kField_NDJHBLBHAPM = 0x28u;
    static constexpr ::std::size_t kField_EPNANOBCAHL = 0x30u;
    static constexpr ::std::size_t kField_GPHAAJKBEFA = 0x38u;
    static constexpr ::std::size_t kField_CMADHKDPFMM = 0x40u;
    static constexpr ::std::size_t kField_JHEHFCGCDDG = 0x42u;
    static constexpr ::std::size_t kField_FGCNCDGJOAL = 0x43u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A05220u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17A04C50u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0x17A04DB0u;
    static constexpr ::std::uintptr_t kRva_PGAKEIEKLPG = 0x17A05090u;
    static constexpr ::std::uintptr_t kRva_HNDNIFKJEIB = 0x17A04CB0u;
    static constexpr ::std::uintptr_t kRva_BEKFLCJHBGH = 0x17A04F20u;
    static constexpr ::std::uintptr_t kRva_DDAEKCFDBNP = 0x17A05130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFAOLPBNLFG_TypeDefinitionIndex = 59719u;
#pragma pack(push, 1)
class IFAOLPBNLFG : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::Client::Effect_Transform* OIMCMKFHMDK; // 0x18
    ::RPG::GameCore::TimelineOverrideEffectTransformRotateParams* BDCOKLBALBP; // 0x20
    ::RPG::GameCore::TimelineOverrideEffectTransformOffsetParams* NDJHBLBHAPM; // 0x28
    ::RPG::GameCore::TimelineOverrideEffectTransformOffsetParams* EPNANOBCAHL; // 0x30
    ::RPG::GameCore::TimelineOverrideEffectTransformRotateParams* GPHAAJKBEFA; // 0x38
    ::std::uint8_t CMADHKDPFMM[0x2]; // 0x40 (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean JHEHFCGCDDG; // 0x42
    ::System::Boolean FGCNCDGJOAL; // 0x43
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A05220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAOLPBNLFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAOLPBNLFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17A04C50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAOLPBNLFG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAOLPBNLFG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::TimelineOverrideEffectTransformOffsetParams*, ::System::Boolean, ::RPG::GameCore::TimelineOverrideEffectTransformRotateParams*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0x17A04DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::RPG::GameCore::TimelineOverrideEffectTransformOffsetParams* a4, ::System::Boolean a5, ::RPG::GameCore::TimelineOverrideEffectTransformRotateParams* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAOLPBNLFG_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::TimelineOverrideEffectTransformOffsetParams*, ::System::Boolean, ::RPG::GameCore::TimelineOverrideEffectTransformRotateParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAOLPBNLFG_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PGAKEIEKLPG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGAKEIEKLPG { static constexpr ::std::uintptr_t rva = 0x17A05090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGAKEIEKLPG"; using Fn = Fn_PGAKEIEKLPG; };
    ::System::Void PGAKEIEKLPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAOLPBNLFG_PGAKEIEKLPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAOLPBNLFG_PGAKEIEKLPG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNDNIFKJEIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNDNIFKJEIB { static constexpr ::std::uintptr_t rva = 0x17A04CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNDNIFKJEIB"; using Fn = Fn_HNDNIFKJEIB; };
    ::System::Void HNDNIFKJEIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAOLPBNLFG_HNDNIFKJEIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAOLPBNLFG_HNDNIFKJEIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEKFLCJHBGH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEKFLCJHBGH { static constexpr ::std::uintptr_t rva = 0x17A04F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEKFLCJHBGH"; using Fn = Fn_BEKFLCJHBGH; };
    ::System::Void BEKFLCJHBGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAOLPBNLFG_BEKFLCJHBGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAOLPBNLFG_BEKFLCJHBGH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDAEKCFDBNP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDAEKCFDBNP { static constexpr ::std::uintptr_t rva = 0x17A05130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDAEKCFDBNP"; using Fn = Fn_DDAEKCFDBNP; };
    ::System::Void DDAEKCFDBNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAOLPBNLFG_DDAEKCFDBNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAOLPBNLFG_DDAEKCFDBNP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFAOLPBNLFG) == 0x48, "IFAOLPBNLFG size mismatch");
static_assert(offsetof(IFAOLPBNLFG, OIMCMKFHMDK) == 0x18, "IFAOLPBNLFG.OIMCMKFHMDK offset mismatch");
static_assert(offsetof(IFAOLPBNLFG, BDCOKLBALBP) == 0x20, "IFAOLPBNLFG.BDCOKLBALBP offset mismatch");
static_assert(offsetof(IFAOLPBNLFG, NDJHBLBHAPM) == 0x28, "IFAOLPBNLFG.NDJHBLBHAPM offset mismatch");
static_assert(offsetof(IFAOLPBNLFG, EPNANOBCAHL) == 0x30, "IFAOLPBNLFG.EPNANOBCAHL offset mismatch");
static_assert(offsetof(IFAOLPBNLFG, GPHAAJKBEFA) == 0x38, "IFAOLPBNLFG.GPHAAJKBEFA offset mismatch");
static_assert(offsetof(IFAOLPBNLFG, CMADHKDPFMM) == 0x40, "IFAOLPBNLFG.CMADHKDPFMM offset mismatch");
static_assert(offsetof(IFAOLPBNLFG, JHEHFCGCDDG) == 0x42, "IFAOLPBNLFG.JHEHFCGCDDG offset mismatch");
static_assert(offsetof(IFAOLPBNLFG, FGCNCDGJOAL) == 0x43, "IFAOLPBNLFG.FGCNCDGJOAL offset mismatch");
UNITYSDK_DIAG_POP
