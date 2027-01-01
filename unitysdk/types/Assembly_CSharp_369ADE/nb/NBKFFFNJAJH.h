#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBKFFFNJAJH_CTOR_OFFSET UNITYSDK_OFFSET(0xCB42E30)
#define NBKFFFNJAJH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCB42A50)
#define NBKFFFNJAJH_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCB42AB0)
#define NBKFFFNJAJH_JNGBCLIPFBB_OFFSET UNITYSDK_OFFSET(0xCB42B50)
#define NBKFFFNJAJH_BAIJCABAHAM_OFFSET UNITYSDK_OFFSET(0xCB42CC0)
#define NBKFFFNJAJH_AINEOFAFCNP_OFFSET UNITYSDK_OFFSET(0xCB42D50)

namespace offsets {
struct NBKFFFNJAJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75312u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HADAMKNKPLI = 0x10u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x18u;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB42E30u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCB42A50u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCB42AB0u;
    static constexpr ::std::uintptr_t kRva_JNGBCLIPFBB = 0xCB42B50u;
    static constexpr ::std::uintptr_t kRva_BAIJCABAHAM = 0xCB42CC0u;
    static constexpr ::std::uintptr_t kRva_AINEOFAFCNP = 0xCB42D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBKFFFNJAJH_TypeDefinitionIndex = 75312u;
#pragma pack(push, 1)
class NBKFFFNJAJH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::UnityEngine::RectTransform*>* HADAMKNKPLI; // 0x10
    ::RPG::GameCore::LevelUIComponent* CFKHNPGEAJA; // 0x18
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB42E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKFFFNJAJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKFFFNJAJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, ::RPG::GameCore::LevelUIComponent*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCB42A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::BattleInstance* a1, ::RPG::GameCore::LevelUIComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKFFFNJAJH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, ::RPG::GameCore::LevelUIComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKFFFNJAJH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCB42AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKFFFNJAJH_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKFFFNJAJH_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNGBCLIPFBB = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_JNGBCLIPFBB { static constexpr ::std::uintptr_t rva = 0xCB42B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNGBCLIPFBB"; using Fn = Fn_JNGBCLIPFBB; };
    ::System::Void JNGBCLIPFBB(::System::String* a1, ::UnityEngine::RectTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKFFFNJAJH_JNGBCLIPFBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKFFFNJAJH_JNGBCLIPFBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BAIJCABAHAM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BAIJCABAHAM { static constexpr ::std::uintptr_t rva = 0xCB42CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAIJCABAHAM"; using Fn = Fn_BAIJCABAHAM; };
    ::System::Void BAIJCABAHAM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKFFFNJAJH_BAIJCABAHAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKFFFNJAJH_BAIJCABAHAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AINEOFAFCNP = ::UnityEngine::RectTransform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AINEOFAFCNP { static constexpr ::std::uintptr_t rva = 0xCB42D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AINEOFAFCNP"; using Fn = Fn_AINEOFAFCNP; };
    ::UnityEngine::RectTransform* AINEOFAFCNP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKFFFNJAJH_AINEOFAFCNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKFFFNJAJH_AINEOFAFCNP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBKFFFNJAJH) == 0x28, "NBKFFFNJAJH size mismatch");
static_assert(offsetof(NBKFFFNJAJH, HADAMKNKPLI) == 0x10, "NBKFFFNJAJH.HADAMKNKPLI offset mismatch");
static_assert(offsetof(NBKFFFNJAJH, CFKHNPGEAJA) == 0x18, "NBKFFFNJAJH.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(NBKFFFNJAJH, IFKCCHIFMOC) == 0x20, "NBKFFFNJAJH.IFKCCHIFMOC offset mismatch");
UNITYSDK_DIAG_POP
