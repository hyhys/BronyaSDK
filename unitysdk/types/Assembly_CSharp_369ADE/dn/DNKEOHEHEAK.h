#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNKEOHEHEAK_CTOR_OFFSET UNITYSDK_OFFSET(0x13E81E90)
#define DNKEOHEHEAK_CLEAR_OFFSET UNITYSDK_OFFSET(0x13E81AA0)
#define DNKEOHEHEAK_KBOAICKAPLB_OFFSET UNITYSDK_OFFSET(0x13E81B00)
#define DNKEOHEHEAK_DBNJNJFBKFA_OFFSET UNITYSDK_OFFSET(0x13E81C40)
#define DNKEOHEHEAK_CHFHPJPFJIL_OFFSET UNITYSDK_OFFSET(0x13E81CE0)
#define DNKEOHEHEAK_KHDHLMENOHB_OFFSET UNITYSDK_OFFSET(0x13E81D40)
#define DNKEOHEHEAK_FMCEJIKFGOO_OFFSET UNITYSDK_OFFSET(0x13E81E30)

namespace offsets {
struct DNKEOHEHEAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59860u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_MDMHICOGGEJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E81E90u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x13E81AA0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_KBOAICKAPLB = 0x13E81B00u;
    static constexpr ::std::uintptr_t kRva_DBNJNJFBKFA = 0x13E81C40u;
    static constexpr ::std::uintptr_t kRva_CHFHPJPFJIL = 0x13E81CE0u;
    static constexpr ::std::uintptr_t kRva_KHDHLMENOHB = 0x13E81D40u;
    static constexpr ::std::uintptr_t kRva_FMCEJIKFGOO = 0x13E81E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNKEOHEHEAK_TypeDefinitionIndex = 59860u;
#pragma pack(push, 1)
class DNKEOHEHEAK : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::Il2CppList<::System::Int32>* MDMHICOGGEJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E81E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNKEOHEHEAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNKEOHEHEAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x13E81AA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNKEOHEHEAK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNKEOHEHEAK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KBOAICKAPLB = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KBOAICKAPLB { static constexpr ::std::uintptr_t rva = 0x13E81B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBOAICKAPLB"; using Fn = Fn_KBOAICKAPLB; };
    ::System::Void KBOAICKAPLB(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNKEOHEHEAK_KBOAICKAPLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNKEOHEHEAK_KBOAICKAPLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBNJNJFBKFA = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_DBNJNJFBKFA { static constexpr ::std::uintptr_t rva = 0x13E81C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBNJNJFBKFA"; using Fn = Fn_DBNJNJFBKFA; };
    ::System::Boolean DBNJNJFBKFA(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNKEOHEHEAK_DBNJNJFBKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNKEOHEHEAK_DBNJNJFBKFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHFHPJPFJIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHFHPJPFJIL { static constexpr ::std::uintptr_t rva = 0x13E81CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHFHPJPFJIL"; using Fn = Fn_CHFHPJPFJIL; };
    ::System::Void CHFHPJPFJIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNKEOHEHEAK_CHFHPJPFJIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNKEOHEHEAK_CHFHPJPFJIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHDHLMENOHB = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KHDHLMENOHB { static constexpr ::std::uintptr_t rva = 0x13E81D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHDHLMENOHB"; using Fn = Fn_KHDHLMENOHB; };
    ::System::Boolean KHDHLMENOHB(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNKEOHEHEAK_KHDHLMENOHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNKEOHEHEAK_KHDHLMENOHB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMCEJIKFGOO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FMCEJIKFGOO { static constexpr ::std::uintptr_t rva = 0x13E81E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMCEJIKFGOO"; using Fn = Fn_FMCEJIKFGOO; };
    ::System::Boolean FMCEJIKFGOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNKEOHEHEAK_FMCEJIKFGOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNKEOHEHEAK_FMCEJIKFGOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNKEOHEHEAK) == 0x20, "DNKEOHEHEAK size mismatch");
static_assert(offsetof(DNKEOHEHEAK, GGKGFABFGFE) == 0x10, "DNKEOHEHEAK.GGKGFABFGFE offset mismatch");
static_assert(offsetof(DNKEOHEHEAK, MDMHICOGGEJ) == 0x18, "DNKEOHEHEAK.MDMHICOGGEJ offset mismatch");
UNITYSDK_DIAG_POP
