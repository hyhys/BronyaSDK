#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GDAAHJOGIGC_CTOR_OFFSET UNITYSDK_OFFSET(0x1740FB50)
#define GDAAHJOGIGC_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0x1740F150)
#define GDAAHJOGIGC_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0x1740F1A0)
#define GDAAHJOGIGC_LCGCBEJPEAJ_OFFSET UNITYSDK_OFFSET(0x1740F330)
#define GDAAHJOGIGC_MDLIAHMHEDK_OFFSET UNITYSDK_OFFSET(0x1740F5C0)
#define GDAAHJOGIGC_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x1740F750)
#define GDAAHJOGIGC_IGGFPOFMNNB_OFFSET UNITYSDK_OFFSET(0x1740F4C0)
#define GDAAHJOGIGC_KIDMJFHHLHK_OFFSET UNITYSDK_OFFSET(0x1740F7C0)
#define GDAAHJOGIGC_KHFEEGEHNMH_OFFSET UNITYSDK_OFFSET(0x1740F9F0)
#define GDAAHJOGIGC_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0x1740FB40)
#define GDAAHJOGIGC_FDFPOIGEHGB_OFFSET UNITYSDK_OFFSET(0x1740F2C0)

namespace offsets {
struct GDAAHJOGIGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60196u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABLAHKBNMJ = 0x10u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x18u;
    static constexpr ::std::size_t kField_CCLCJBOBOIJ = 0x20u;
    static constexpr ::std::size_t kField_AMCPGLHIAKA = 0x28u;
    static constexpr ::std::size_t kField_IGJEFJBCMHB = 0x30u;
    static constexpr ::std::size_t kField_EJFOJELOONF = 0x38u;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1740FB50u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0x1740F150u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0x1740F1A0u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_LCGCBEJPEAJ = 0x1740F330u;
    static constexpr ::std::uintptr_t kRva_MDLIAHMHEDK = 0x1740F5C0u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0x1740F750u;
    static constexpr int kSlot_DFFCHNLKELO = 6;
    static constexpr ::std::uintptr_t kRva_IGGFPOFMNNB = 0x1740F4C0u;
    static constexpr ::std::uintptr_t kRva_KIDMJFHHLHK = 0x1740F7C0u;
    static constexpr ::std::uintptr_t kRva_KHFEEGEHNMH = 0x1740F9F0u;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0x1740FB40u;
    static constexpr ::std::uintptr_t kRva_FDFPOIGEHGB = 0x1740F2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDAAHJOGIGC_TypeDefinitionIndex = 60196u;
#pragma pack(push, 1)
class GDAAHJOGIGC : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* EABLAHKBNMJ; // 0x10
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x18
    ::Cinemachine::CinemachineBrain* CCLCJBOBOIJ; // 0x20
    ::UnityEngine::Transform* AMCPGLHIAKA; // 0x28
    ::UnityEngine::Transform* IGJEFJBCMHB; // 0x30
    ::Cinemachine::CinemachineVirtualCamera* EJFOJELOONF; // 0x38
    ::System::Boolean FMNEEONAMNO; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1740FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAAHJOGIGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAAHJOGIGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0x1740F150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAAHJOGIGC_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAAHJOGIGC_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0x1740F1A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAAHJOGIGC_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAAHJOGIGC_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LCGCBEJPEAJ = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LCGCBEJPEAJ { static constexpr ::std::uintptr_t rva = 0x1740F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCGCBEJPEAJ"; using Fn = Fn_LCGCBEJPEAJ; };
    ::System::Void LCGCBEJPEAJ(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAAHJOGIGC_LCGCBEJPEAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAAHJOGIGC_LCGCBEJPEAJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MDLIAHMHEDK = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MDLIAHMHEDK { static constexpr ::std::uintptr_t rva = 0x1740F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDLIAHMHEDK"; using Fn = Fn_MDLIAHMHEDK; };
    ::System::Void MDLIAHMHEDK(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAAHJOGIGC_MDLIAHMHEDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAAHJOGIGC_MDLIAHMHEDK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0x1740F750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAAHJOGIGC_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAAHJOGIGC_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IGGFPOFMNNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGGFPOFMNNB { static constexpr ::std::uintptr_t rva = 0x1740F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGGFPOFMNNB"; using Fn = Fn_IGGFPOFMNNB; };
    ::System::Void IGGFPOFMNNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAAHJOGIGC_IGGFPOFMNNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAAHJOGIGC_IGGFPOFMNNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIDMJFHHLHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIDMJFHHLHK { static constexpr ::std::uintptr_t rva = 0x1740F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIDMJFHHLHK"; using Fn = Fn_KIDMJFHHLHK; };
    ::System::Void KIDMJFHHLHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAAHJOGIGC_KIDMJFHHLHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAAHJOGIGC_KIDMJFHHLHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHFEEGEHNMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHFEEGEHNMH { static constexpr ::std::uintptr_t rva = 0x1740F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHFEEGEHNMH"; using Fn = Fn_KHFEEGEHNMH; };
    ::System::Void KHFEEGEHNMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAAHJOGIGC_KHFEEGEHNMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAAHJOGIGC_KHFEEGEHNMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0x1740FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAAHJOGIGC_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAAHJOGIGC_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FDFPOIGEHGB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FDFPOIGEHGB { static constexpr ::std::uintptr_t rva = 0x1740F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDFPOIGEHGB"; using Fn = Fn_FDFPOIGEHGB; };
    ::System::Void FDFPOIGEHGB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAAHJOGIGC_FDFPOIGEHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAAHJOGIGC_FDFPOIGEHGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDAAHJOGIGC) == 0x48, "GDAAHJOGIGC size mismatch");
static_assert(offsetof(GDAAHJOGIGC, EABLAHKBNMJ) == 0x10, "GDAAHJOGIGC.EABLAHKBNMJ offset mismatch");
static_assert(offsetof(GDAAHJOGIGC, IMMBMILPPFB) == 0x18, "GDAAHJOGIGC.IMMBMILPPFB offset mismatch");
static_assert(offsetof(GDAAHJOGIGC, CCLCJBOBOIJ) == 0x20, "GDAAHJOGIGC.CCLCJBOBOIJ offset mismatch");
static_assert(offsetof(GDAAHJOGIGC, AMCPGLHIAKA) == 0x28, "GDAAHJOGIGC.AMCPGLHIAKA offset mismatch");
static_assert(offsetof(GDAAHJOGIGC, IGJEFJBCMHB) == 0x30, "GDAAHJOGIGC.IGJEFJBCMHB offset mismatch");
static_assert(offsetof(GDAAHJOGIGC, EJFOJELOONF) == 0x38, "GDAAHJOGIGC.EJFOJELOONF offset mismatch");
static_assert(offsetof(GDAAHJOGIGC, FMNEEONAMNO) == 0x40, "GDAAHJOGIGC.FMNEEONAMNO offset mismatch");
UNITYSDK_DIAG_POP
