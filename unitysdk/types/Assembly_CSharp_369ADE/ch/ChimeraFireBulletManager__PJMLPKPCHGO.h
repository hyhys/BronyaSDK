#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAFIREBULLETMANAGER_PJMLPKPCHGO_CTOR_OFFSET UNITYSDK_OFFSET(0xDDE9150)
#define RPG_CLIENT_CHIMERAFIREBULLETMANAGER_PJMLPKPCHGO_EPHFABNKFGJ_OFFSET UNITYSDK_OFFSET(0xDDE91D0)
#define RPG_CLIENT_CHIMERAFIREBULLETMANAGER_PJMLPKPCHGO_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xDDE8680)
#define RPG_CLIENT_CHIMERAFIREBULLETMANAGER_PJMLPKPCHGO_CLEAR_OFFSET UNITYSDK_OFFSET(0xDDE9600)

namespace RPG::Client {
namespace offsets {
struct ChimeraFireBulletManager__PJMLPKPCHGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71802u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONLEMJPMBDH = 0x10u;
    static constexpr ::std::size_t kField_EKBEMMMNOFI = 0x18u;
    static constexpr ::std::size_t kField_EGMGFMKIOHL = 0x20u;
    static constexpr ::std::size_t kField_GLDEBFOKEMJ = 0x28u;
    static constexpr ::std::size_t kField_NPFCIFDPHPP = 0x30u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x38u;
    static constexpr ::std::size_t kField_DEIMGIGLHLK = 0x40u;
    static constexpr ::std::size_t kField_LLNIGIGFCEA = 0x48u;
    static constexpr ::std::size_t kField_KKPEIMJKION = 0x4Cu;
    static constexpr ::std::size_t kField_MABFMALCGKF = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDE9150u;
    static constexpr ::std::uintptr_t kRva_EPHFABNKFGJ = 0xDDE91D0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xDDE8680u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDDE9600u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraFireBulletManager__PJMLPKPCHGO_TypeDefinitionIndex = 71802u;
#pragma pack(push, 1)
class ChimeraFireBulletManager__PJMLPKPCHGO : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* ONLEMJPMBDH; // 0x10
    ::UnityEngine::AnimationCurve* EKBEMMMNOFI; // 0x18
    ::System::Action* EGMGFMKIOHL; // 0x20
    ::UnityEngine::Transform* GLDEBFOKEMJ; // 0x28
    ::UnityEngine::AnimationCurve* NPFCIFDPHPP; // 0x30
    ::RPG::GameCore::ChimeraWorkFireBullet* IGHAHBNLIJA; // 0x38
    ::UnityEngine::Transform* DEIMGIGLHLK; // 0x40
    ::System::Single LLNIGIGFCEA; // 0x48
    ::System::Single KKPEIMJKION; // 0x4C
    ::System::Boolean MABFMALCGKF; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::RPG::GameCore::ChimeraWorkFireBullet*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDE9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::RPG::GameCore::ChimeraWorkFireBullet* a3, ::UnityEngine::AnimationCurve* a4, ::UnityEngine::AnimationCurve* a5, ::System::Action* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAFIREBULLETMANAGER_PJMLPKPCHGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::RPG::GameCore::ChimeraWorkFireBullet*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAFIREBULLETMANAGER_PJMLPKPCHGO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_EPHFABNKFGJ = ::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_EPHFABNKFGJ { static constexpr ::std::uintptr_t rva = 0xDDE91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPHFABNKFGJ"; using Fn = Fn_EPHFABNKFGJ; };
    ::RPG::Client::MonoEffect* EPHFABNKFGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAFIREBULLETMANAGER_PJMLPKPCHGO_EPHFABNKFGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAFIREBULLETMANAGER_PJMLPKPCHGO_EPHFABNKFGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xDDE8680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAFIREBULLETMANAGER_PJMLPKPCHGO_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAFIREBULLETMANAGER_PJMLPKPCHGO_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDDE9600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAFIREBULLETMANAGER_PJMLPKPCHGO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAFIREBULLETMANAGER_PJMLPKPCHGO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraFireBulletManager__PJMLPKPCHGO) == 0x58, "ChimeraFireBulletManager__PJMLPKPCHGO size mismatch");
static_assert(offsetof(ChimeraFireBulletManager__PJMLPKPCHGO, ONLEMJPMBDH) == 0x10, "ChimeraFireBulletManager__PJMLPKPCHGO.ONLEMJPMBDH offset mismatch");
static_assert(offsetof(ChimeraFireBulletManager__PJMLPKPCHGO, EKBEMMMNOFI) == 0x18, "ChimeraFireBulletManager__PJMLPKPCHGO.EKBEMMMNOFI offset mismatch");
static_assert(offsetof(ChimeraFireBulletManager__PJMLPKPCHGO, EGMGFMKIOHL) == 0x20, "ChimeraFireBulletManager__PJMLPKPCHGO.EGMGFMKIOHL offset mismatch");
static_assert(offsetof(ChimeraFireBulletManager__PJMLPKPCHGO, GLDEBFOKEMJ) == 0x28, "ChimeraFireBulletManager__PJMLPKPCHGO.GLDEBFOKEMJ offset mismatch");
static_assert(offsetof(ChimeraFireBulletManager__PJMLPKPCHGO, NPFCIFDPHPP) == 0x30, "ChimeraFireBulletManager__PJMLPKPCHGO.NPFCIFDPHPP offset mismatch");
static_assert(offsetof(ChimeraFireBulletManager__PJMLPKPCHGO, IGHAHBNLIJA) == 0x38, "ChimeraFireBulletManager__PJMLPKPCHGO.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(ChimeraFireBulletManager__PJMLPKPCHGO, DEIMGIGLHLK) == 0x40, "ChimeraFireBulletManager__PJMLPKPCHGO.DEIMGIGLHLK offset mismatch");
static_assert(offsetof(ChimeraFireBulletManager__PJMLPKPCHGO, LLNIGIGFCEA) == 0x48, "ChimeraFireBulletManager__PJMLPKPCHGO.LLNIGIGFCEA offset mismatch");
static_assert(offsetof(ChimeraFireBulletManager__PJMLPKPCHGO, KKPEIMJKION) == 0x4C, "ChimeraFireBulletManager__PJMLPKPCHGO.KKPEIMJKION offset mismatch");
static_assert(offsetof(ChimeraFireBulletManager__PJMLPKPCHGO, MABFMALCGKF) == 0x50, "ChimeraFireBulletManager__PJMLPKPCHGO.MABFMALCGKF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
