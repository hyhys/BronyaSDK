#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define GCEBEKBEMJL_CTOR_OFFSET UNITYSDK_OFFSET(0x173E6160)
#define GCEBEKBEMJL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x173E5880)
#define GCEBEKBEMJL_ADFFBLOPMAP_OFFSET UNITYSDK_OFFSET(0x173E58F0)
#define GCEBEKBEMJL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173E60F0)
#define GCEBEKBEMJL_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x173E6080)

namespace offsets {
struct GCEBEKBEMJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49320u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173E6160u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x173E5880u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_ADFFBLOPMAP = 0x173E58F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173E60F0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0x173E6080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCEBEKBEMJL_TypeDefinitionIndex = 49320u;
#pragma pack(push, 1)
class GCEBEKBEMJL : public ::RPG::Client::BehaviorBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173E6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCEBEKBEMJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCEBEKBEMJL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x173E5880u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCEBEKBEMJL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCEBEKBEMJL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ADFFBLOPMAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADFFBLOPMAP { static constexpr ::std::uintptr_t rva = 0x173E58F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADFFBLOPMAP"; using Fn = Fn_ADFFBLOPMAP; };
    ::System::Void ADFFBLOPMAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCEBEKBEMJL_ADFFBLOPMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCEBEKBEMJL_ADFFBLOPMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173E60F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCEBEKBEMJL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCEBEKBEMJL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HPNDIIPEFLJ = ::Effect_LiquidPerInsData* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0x173E6080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::Effect_LiquidPerInsData* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCEBEKBEMJL_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Effect_LiquidPerInsData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCEBEKBEMJL_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCEBEKBEMJL) == 0x18, "GCEBEKBEMJL size mismatch");
UNITYSDK_DIAG_POP
