#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ALLEYROUTEBIRD_CTOR_OFFSET UNITYSDK_OFFSET(0xD8C06C0)
#define RPG_CLIENT_ALLEYROUTEBIRD_CCTOR_OFFSET UNITYSDK_OFFSET(0xD8C06D0)
#define RPG_CLIENT_ALLEYROUTEBIRD_BINDCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xD8BFFF0)
#define RPG_CLIENT_ALLEYROUTEBIRD_SETACTIVE_OFFSET UNITYSDK_OFFSET(0xD8C00E0)
#define RPG_CLIENT_ALLEYROUTEBIRD_SETCOLOR_OFFSET UNITYSDK_OFFSET(0xD8C01F0)
#define RPG_CLIENT_ALLEYROUTEBIRD_FLY_OFFSET UNITYSDK_OFFSET(0xD8C02F0)
#define RPG_CLIENT_ALLEYROUTEBIRD_SPAWNED_OFFSET UNITYSDK_OFFSET(0xD8C0440)
#define RPG_CLIENT_ALLEYROUTEBIRD_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xD8C0490)
#define RPG_CLIENT_ALLEYROUTEBIRD_UPDATE_OFFSET UNITYSDK_OFFSET(0xD8C04E0)
#define RPG_CLIENT_ALLEYROUTEBIRD_IAALPPGKDGL_OFFSET UNITYSDK_OFFSET(0xD8C0570)
#define RPG_CLIENT_ALLEYROUTEBIRD_CHKHMMGCPCB_OFFSET UNITYSDK_OFFSET(0xD8C0360)
#define RPG_CLIENT_ALLEYROUTEBIRD_GDLNHEJDLCJ_OFFSET UNITYSDK_OFFSET(0xD8C0280)
#define RPG_CLIENT_ALLEYROUTEBIRD_GDLNHEJDLCJ_OFFSET_2 UNITYSDK_OFFSET(0xD8C0650)

namespace RPG::Client {
namespace offsets {
struct AlleyRouteBird_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64881u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEPEOJKLING = 0x18u;
    static constexpr ::std::size_t kField_PBLGHIGPEIP = 0x1Cu;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x20u;
    static constexpr ::std::size_t kField_NHFPGLCLOMO = 0x28u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x30u;
    static constexpr ::std::uint32_t kStatic_NOFHFKNDBAO = 0x115E0u;
    static constexpr ::std::uint32_t kStatic_LNGDBLEKGHG = 0x115E4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8C06C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD8C06D0u;
    static constexpr ::std::uintptr_t kRva_BindComponents = 0xD8BFFF0u;
    static constexpr ::std::uintptr_t kRva_SetActive = 0xD8C00E0u;
    static constexpr ::std::uintptr_t kRva_SetColor = 0xD8C01F0u;
    static constexpr ::std::uintptr_t kRva_Fly = 0xD8C02F0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xD8C0440u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xD8C0490u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_Update = 0xD8C04E0u;
    static constexpr ::std::uintptr_t kRva_IAALPPGKDGL = 0xD8C0570u;
    static constexpr ::std::uintptr_t kRva_CHKHMMGCPCB = 0xD8C0360u;
    static constexpr ::std::uintptr_t kRva_GDLNHEJDLCJ = 0xD8C0280u;
    static constexpr ::std::uintptr_t kRva_GDLNHEJDLCJ_2 = 0xD8C0650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyRouteBird_TypeDefinitionIndex = 64881u;
#pragma pack(push, 1)
class AlleyRouteBird : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean IEPEOJKLING; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single PBLGHIGPEIP; // 0x1C
    ::System::Single HBDJCFFDGDD; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* NHFPGLCLOMO; // 0x28
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_NOFHFKNDBAO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AlleyRouteBird_TypeDefinitionIndex, 0x115E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LNGDBLEKGHG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AlleyRouteBird_TypeDefinitionIndex, 0x115E4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8C06C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEBIRD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEBIRD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD8C06D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEBIRD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEBIRD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BindComponents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindComponents { static constexpr ::std::uintptr_t rva = 0xD8BFFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindComponents"; using Fn = Fn_BindComponents; };
    ::System::Void BindComponents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEBIRD_BINDCOMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEBIRD_BINDCOMPONENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetActive { static constexpr ::std::uintptr_t rva = 0xD8C00E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActive"; using Fn = Fn_SetActive; };
    ::System::Void SetActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEBIRD_SETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEBIRD_SETACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetColor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetColor { static constexpr ::std::uintptr_t rva = 0xD8C01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor; };
    ::System::Void SetColor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEBIRD_SETCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEBIRD_SETCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Fly = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Fly { static constexpr ::std::uintptr_t rva = 0xD8C02F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Fly"; using Fn = Fn_Fly; };
    ::System::Void Fly(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEBIRD_FLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEBIRD_FLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xD8C0440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEBIRD_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEBIRD_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xD8C0490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEBIRD_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEBIRD_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD8C04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEBIRD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEBIRD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAALPPGKDGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IAALPPGKDGL { static constexpr ::std::uintptr_t rva = 0xD8C0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAALPPGKDGL"; using Fn = Fn_IAALPPGKDGL; };
    ::System::Void IAALPPGKDGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEBIRD_IAALPPGKDGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEBIRD_IAALPPGKDGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHKHMMGCPCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHKHMMGCPCB { static constexpr ::std::uintptr_t rva = 0xD8C0360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHKHMMGCPCB"; using Fn = Fn_CHKHMMGCPCB; };
    ::System::Void CHKHMMGCPCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEBIRD_CHKHMMGCPCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEBIRD_CHKHMMGCPCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GDLNHEJDLCJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GDLNHEJDLCJ { static constexpr ::std::uintptr_t rva = 0xD8C0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDLNHEJDLCJ"; using Fn = Fn_GDLNHEJDLCJ; };
    ::System::Void GDLNHEJDLCJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEBIRD_GDLNHEJDLCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEBIRD_GDLNHEJDLCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDLNHEJDLCJ_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GDLNHEJDLCJ_2 { static constexpr ::std::uintptr_t rva = 0xD8C0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDLNHEJDLCJ"; using Fn = Fn_GDLNHEJDLCJ_2; };
    ::System::Void GDLNHEJDLCJ_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEBIRD_GDLNHEJDLCJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEBIRD_GDLNHEJDLCJ_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyRouteBird) == 0x38, "AlleyRouteBird size mismatch");
static_assert(offsetof(AlleyRouteBird, IEPEOJKLING) == 0x18, "AlleyRouteBird.IEPEOJKLING offset mismatch");
static_assert(offsetof(AlleyRouteBird, PBLGHIGPEIP) == 0x1C, "AlleyRouteBird.PBLGHIGPEIP offset mismatch");
static_assert(offsetof(AlleyRouteBird, HBDJCFFDGDD) == 0x20, "AlleyRouteBird.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(AlleyRouteBird, NHFPGLCLOMO) == 0x28, "AlleyRouteBird.NHFPGLCLOMO offset mismatch");
static_assert(offsetof(AlleyRouteBird, APPGGMLEPLN) == 0x30, "AlleyRouteBird.APPGGMLEPLN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
