#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KDMNPCLAFII_CTOR_OFFSET UNITYSDK_OFFSET(0xC2D99A0)
#define KDMNPCLAFII_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC2D94C0)
#define KDMNPCLAFII_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC2D9600)
#define KDMNPCLAFII_CONHCMOGADH_OFFSET UNITYSDK_OFFSET(0xC2D9990)

namespace offsets {
struct KDMNPCLAFII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60983u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOIPPIKNILC = 0x10u;
    static constexpr ::std::size_t kField_PFPMMIEEOMI = 0x18u;
    static constexpr ::std::size_t kField_OANHAILGOIG = 0x20u;
    static constexpr ::std::size_t kField_NMCJLENIEFC = 0x2Cu;
    static constexpr ::std::size_t kField_LFJHKGPGMKN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2D99A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC2D94C0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC2D9600u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_CONHCMOGADH = 0xC2D9990u;
    static constexpr int kSlot_CONHCMOGADH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDMNPCLAFII_TypeDefinitionIndex = 60983u;
#pragma pack(push, 1)
class KDMNPCLAFII : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* JOIPPIKNILC; // 0x10
    ::RPG::GameCore::EntityPosAdaptionConfig* PFPMMIEEOMI; // 0x18
    ::UnityEngine::Vector3 OANHAILGOIG; // 0x20
    ::System::Single NMCJLENIEFC; // 0x2C
    ::System::Boolean LFJHKGPGMKN; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2D99A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMNPCLAFII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMNPCLAFII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::RPG::GameCore::EntityPosAdaptionConfig*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC2D94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, ::System::Single a4, ::RPG::GameCore::EntityPosAdaptionConfig* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMNPCLAFII_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::RPG::GameCore::EntityPosAdaptionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMNPCLAFII_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC2D9600u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMNPCLAFII_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMNPCLAFII_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CONHCMOGADH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CONHCMOGADH { static constexpr ::std::uintptr_t rva = 0xC2D9990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CONHCMOGADH"; using Fn = Fn_CONHCMOGADH; };
    ::System::Boolean CONHCMOGADH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMNPCLAFII_CONHCMOGADH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMNPCLAFII_CONHCMOGADH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CONHCMOGADH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDMNPCLAFII) == 0x38, "KDMNPCLAFII size mismatch");
static_assert(offsetof(KDMNPCLAFII, JOIPPIKNILC) == 0x10, "KDMNPCLAFII.JOIPPIKNILC offset mismatch");
static_assert(offsetof(KDMNPCLAFII, PFPMMIEEOMI) == 0x18, "KDMNPCLAFII.PFPMMIEEOMI offset mismatch");
static_assert(offsetof(KDMNPCLAFII, OANHAILGOIG) == 0x20, "KDMNPCLAFII.OANHAILGOIG offset mismatch");
static_assert(offsetof(KDMNPCLAFII, NMCJLENIEFC) == 0x2C, "KDMNPCLAFII.NMCJLENIEFC offset mismatch");
static_assert(offsetof(KDMNPCLAFII, LFJHKGPGMKN) == 0x30, "KDMNPCLAFII.LFJHKGPGMKN offset mismatch");
UNITYSDK_DIAG_POP
