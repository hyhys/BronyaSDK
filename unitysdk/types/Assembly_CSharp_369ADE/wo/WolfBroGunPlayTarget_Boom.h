#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayTarget.h"

#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOOM_CTOR_OFFSET UNITYSDK_OFFSET(0xF92BB40)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOOM_JMFJILBEPBG_OFFSET UNITYSDK_OFFSET(0xF92B8F0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOOM_HLFAPFCOBGJ_OFFSET UNITYSDK_OFFSET(0xF92BA40)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTarget_Boom_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71876u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_radius = 0xD8u;
    static constexpr ::std::size_t kField_onBoomCustomString = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF92BB40u;
    static constexpr ::std::uintptr_t kRva_JMFJILBEPBG = 0xF92B8F0u;
    static constexpr int kSlot_JMFJILBEPBG = 14;
    static constexpr ::std::uintptr_t kRva_HLFAPFCOBGJ = 0xF92BA40u;
    static constexpr int kSlot_HLFAPFCOBGJ = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTarget_Boom_TypeDefinitionIndex = 71876u;
#pragma pack(push, 1)
class WolfBroGunPlayTarget_Boom : public ::RPG::Client::WolfBroGunPlayTarget {
public:
    ::System::Single radius; // 0xD8
    ::std::uint8_t _pad_0xDC[0x4];
    ::System::String* onBoomCustomString; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF92BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMFJILBEPBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMFJILBEPBG { static constexpr ::std::uintptr_t rva = 0xF92B8F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "JMFJILBEPBG"; using Fn = Fn_JMFJILBEPBG; };
    ::System::Void JMFJILBEPBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOOM_JMFJILBEPBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOOM_JMFJILBEPBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JMFJILBEPBG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_HLFAPFCOBGJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HLFAPFCOBGJ { static constexpr ::std::uintptr_t rva = 0xF92BA40u; static constexpr int slot = 21; static constexpr ::std::string_view name = "HLFAPFCOBGJ"; using Fn = Fn_HLFAPFCOBGJ; };
    ::System::Void HLFAPFCOBGJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOOM_HLFAPFCOBGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOOM_HLFAPFCOBGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HLFAPFCOBGJ(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTarget_Boom) == 0xE8, "WolfBroGunPlayTarget_Boom size mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_Boom, radius) == 0xD8, "WolfBroGunPlayTarget_Boom.radius offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_Boom, onBoomCustomString) == 0xE0, "WolfBroGunPlayTarget_Boom.onBoomCustomString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
