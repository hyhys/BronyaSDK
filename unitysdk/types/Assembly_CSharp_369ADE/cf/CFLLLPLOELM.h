#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFLLLPLOELM_CTOR_OFFSET UNITYSDK_OFFSET(0xDFF04F0)
#define CFLLLPLOELM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDFF0520)
#define CFLLLPLOELM_DEAIJKCBLCO_OFFSET UNITYSDK_OFFSET(0xDFF0AF0)
#define CFLLLPLOELM_BNFOAPNFCPN_OFFSET UNITYSDK_OFFSET(0xDFF1760)
#define CFLLLPLOELM_OAOJCLFEMDE_OFFSET UNITYSDK_OFFSET(0xDFF0D50)
#define CFLLLPLOELM_OILPNDPEFNG_OFFSET UNITYSDK_OFFSET(0xDFF16C0)
#define CFLLLPLOELM_HKKJCPNKKKL_OFFSET UNITYSDK_OFFSET(0xDFF1900)
#define CFLLLPLOELM_HEHPEBLMFCA_OFFSET UNITYSDK_OFFSET(0xDFF0970)

namespace offsets {
struct CFLLLPLOELM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60795u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NNOCHMEAAGA = 0x16240u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFF04F0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDFF0520u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_DEAIJKCBLCO = 0xDFF0AF0u;
    static constexpr ::std::uintptr_t kRva_BNFOAPNFCPN = 0xDFF1760u;
    static constexpr ::std::uintptr_t kRva_OAOJCLFEMDE = 0xDFF0D50u;
    static constexpr ::std::uintptr_t kRva_OILPNDPEFNG = 0xDFF16C0u;
    static constexpr ::std::uintptr_t kRva_HKKJCPNKKKL = 0xDFF1900u;
    static constexpr ::std::uintptr_t kRva_HEHPEBLMFCA = 0xDFF0970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFLLLPLOELM_TypeDefinitionIndex = 60795u;
#pragma pack(push, 1)
class CFLLLPLOELM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_NNOCHMEAAGA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CFLLLPLOELM_TypeDefinitionIndex, 0x16240u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameAbility_FireProjectile*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFF04F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::Client::RoadRashGameAbility_FireProjectile* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFLLLPLOELM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameAbility_FireProjectile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFLLLPLOELM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDFF0520u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFLLLPLOELM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFLLLPLOELM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DEAIJKCBLCO = ::System::Boolean (*)(::MFIMCKDKDKG*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbility_FireProjectile*, ::System::Int32, ::RPG::Client::RoadRashFireProjectileLaunchPoint*, const ::MethodInfo*);
    struct Hook_DEAIJKCBLCO { static constexpr ::std::uintptr_t rva = 0xDFF0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEAIJKCBLCO"; using Fn = Fn_DEAIJKCBLCO; };
    static ::System::Boolean DEAIJKCBLCO(::MFIMCKDKDKG* a1, ::GHMGGIHEHJE* a2, ::RPG::Client::RoadRashGameAbility_FireProjectile* a3, ::System::Int32 a4, ::RPG::Client::RoadRashFireProjectileLaunchPoint* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFLLLPLOELM_DEAIJKCBLCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MFIMCKDKDKG*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbility_FireProjectile*, ::System::Int32, ::RPG::Client::RoadRashFireProjectileLaunchPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFLLLPLOELM_DEAIJKCBLCO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BNFOAPNFCPN = ::System::Boolean (*)(::MFIMCKDKDKG*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbility_FireProjectile*, ::RPG::Client::RoadRashFireProjectileLaunchPoint*, const ::MethodInfo*);
    struct Hook_BNFOAPNFCPN { static constexpr ::std::uintptr_t rva = 0xDFF1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNFOAPNFCPN"; using Fn = Fn_BNFOAPNFCPN; };
    static ::System::Boolean BNFOAPNFCPN(::MFIMCKDKDKG* a1, ::GHMGGIHEHJE* a2, ::RPG::Client::RoadRashGameAbility_FireProjectile* a3, ::RPG::Client::RoadRashFireProjectileLaunchPoint* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFLLLPLOELM_BNFOAPNFCPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MFIMCKDKDKG*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbility_FireProjectile*, ::RPG::Client::RoadRashFireProjectileLaunchPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFLLLPLOELM_BNFOAPNFCPN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OAOJCLFEMDE = ::System::Boolean (*)(::MFIMCKDKDKG*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbility_FireProjectile*, ::RPG::Client::RoadRashFireProjectileLaunchPoint*, ::RPG::Client::RoadRash::MonoRoadRashGameProjectile**, ::RPG::Client::LittleGame::RoadRash::ProjectileParams*, const ::MethodInfo*);
    struct Hook_OAOJCLFEMDE { static constexpr ::std::uintptr_t rva = 0xDFF0D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAOJCLFEMDE"; using Fn = Fn_OAOJCLFEMDE; };
    static ::System::Boolean OAOJCLFEMDE(::MFIMCKDKDKG* a1, ::GHMGGIHEHJE* a2, ::RPG::Client::RoadRashGameAbility_FireProjectile* a3, ::RPG::Client::RoadRashFireProjectileLaunchPoint* a4, ::RPG::Client::RoadRash::MonoRoadRashGameProjectile** a5, ::RPG::Client::LittleGame::RoadRash::ProjectileParams* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFLLLPLOELM_OAOJCLFEMDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MFIMCKDKDKG*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbility_FireProjectile*, ::RPG::Client::RoadRashFireProjectileLaunchPoint*, ::RPG::Client::RoadRash::MonoRoadRashGameProjectile**, ::RPG::Client::LittleGame::RoadRash::ProjectileParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFLLLPLOELM_OAOJCLFEMDE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_OILPNDPEFNG = ::System::Void (*)(::RPG::Client::RoadRash::MonoRoadRashGameProjectile*, const ::MethodInfo*);
    struct Hook_OILPNDPEFNG { static constexpr ::std::uintptr_t rva = 0xDFF16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OILPNDPEFNG"; using Fn = Fn_OILPNDPEFNG; };
    static ::System::Void OILPNDPEFNG(::RPG::Client::RoadRash::MonoRoadRashGameProjectile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFLLLPLOELM_OILPNDPEFNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RoadRash::MonoRoadRashGameProjectile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFLLLPLOELM_OILPNDPEFNG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HKKJCPNKKKL = ::System::Single (*)(::MFIMCKDKDKG*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_HKKJCPNKKKL { static constexpr ::std::uintptr_t rva = 0xDFF1900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKJCPNKKKL"; using Fn = Fn_HKKJCPNKKKL; };
    static ::System::Single HKKJCPNKKKL(::MFIMCKDKDKG* a1, ::GHMGGIHEHJE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFLLLPLOELM_HKKJCPNKKKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::MFIMCKDKDKG*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFLLLPLOELM_HKKJCPNKKKL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HEHPEBLMFCA = ::System::String* (*)(::MFIMCKDKDKG*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_HEHPEBLMFCA { static constexpr ::std::uintptr_t rva = 0xDFF0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHPEBLMFCA"; using Fn = Fn_HEHPEBLMFCA; };
    static ::System::String* HEHPEBLMFCA(::MFIMCKDKDKG* a1, ::GHMGGIHEHJE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFLLLPLOELM_HEHPEBLMFCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MFIMCKDKDKG*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFLLLPLOELM_HEHPEBLMFCA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
