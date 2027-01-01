#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_HCNJKCKGECD_CTOR_OFFSET UNITYSDK_OFFSET(0xF0B3060)
#define RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_HCNJKCKGECD_EPHFABNKFGJ_OFFSET UNITYSDK_OFFSET(0xF0B3130)
#define RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_HCNJKCKGECD_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xF0B2300)
#define RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_HCNJKCKGECD_AAIKOBEGLFB_OFFSET UNITYSDK_OFFSET(0xF0B32C0)
#define RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_HCNJKCKGECD_CLEAR_OFFSET UNITYSDK_OFFSET(0xF0B20B0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelFireBulletManager__HCNJKCKGECD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82940u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGMGFMKIOHL = 0x10u;
    static constexpr ::std::size_t kField_JKLBAAHFJDJ = 0x18u;
    static constexpr ::std::size_t kField_MMAHLODIDCB = 0x20u;
    static constexpr ::std::size_t kField_EKBEMMMNOFI = 0x28u;
    static constexpr ::std::size_t kField_GLDEBFOKEMJ = 0x30u;
    static constexpr ::std::size_t kField_LBLGJLNJMDL = 0x38u;
    static constexpr ::std::size_t kField_ONLEMJPMBDH = 0x40u;
    static constexpr ::std::size_t kField_AHDAHAAGNCL = 0x48u;
    static constexpr ::std::size_t kField_NPFCIFDPHPP = 0x50u;
    static constexpr ::std::size_t kField_DEIMGIGLHLK = 0x58u;
    static constexpr ::std::size_t kField_KKPEIMJKION = 0x60u;
    static constexpr ::std::size_t kField_PACGNNNBPEI = 0x64u;
    static constexpr ::std::size_t kField_CGDICMBIBPP = 0x74u;
    static constexpr ::std::size_t kField_BNBMIBGDDNE = 0x78u;
    static constexpr ::std::size_t kField_MABFMALCGKF = 0x79u;
    static constexpr ::std::size_t kField_HCPFCJBJLHG = 0x7Au;
    static constexpr ::std::size_t kField_LLNIGIGFCEA = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0B3060u;
    static constexpr ::std::uintptr_t kRva_EPHFABNKFGJ = 0xF0B3130u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xF0B2300u;
    static constexpr ::std::uintptr_t kRva_AAIKOBEGLFB = 0xF0B32C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF0B20B0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelFireBulletManager__HCNJKCKGECD_TypeDefinitionIndex = 82940u;
#pragma pack(push, 1)
class ChimeraDuelFireBulletManager__HCNJKCKGECD : public ::Il2CppObject {
public:
    ::Il2CppObject* EGMGFMKIOHL; // 0x10
    ::RPG::GameCore::ChimeraDuelFireBulletNode* JKLBAAHFJDJ; // 0x18
    ::RPG::Client::LittleGame::ChimeraDuel::DuelChimeraBattleView* MMAHLODIDCB; // 0x20
    ::UnityEngine::AnimationCurve* EKBEMMMNOFI; // 0x28
    ::UnityEngine::Transform* GLDEBFOKEMJ; // 0x30
    ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelAnimatorView* LBLGJLNJMDL; // 0x38
    ::UnityEngine::Transform* ONLEMJPMBDH; // 0x40
    ::RPG::Client::Prop::ChimeraDuelModelVfxPlayer* AHDAHAAGNCL; // 0x48
    ::UnityEngine::AnimationCurve* NPFCIFDPHPP; // 0x50
    ::UnityEngine::Transform* DEIMGIGLHLK; // 0x58
    ::System::Single KKPEIMJKION; // 0x60
    ::UnityEngine::Quaternion PACGNNNBPEI; // 0x64
    ::System::Int32 CGDICMBIBPP; // 0x74
    ::System::Boolean BNBMIBGDDNE; // 0x78
    ::System::Boolean MABFMALCGKF; // 0x79
    ::System::Boolean HCPFCJBJLHG; // 0x7A
    ::std::uint8_t _pad_0x7B[0x1];
    ::System::Single LLNIGIGFCEA; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::RPG::Client::LittleGame::ChimeraDuel::DuelChimeraBattleView*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelAnimatorView*, ::RPG::Client::Prop::ChimeraDuelModelVfxPlayer*, ::RPG::GameCore::ChimeraDuelFireBulletNode*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::System::Boolean, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0B3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::RPG::Client::LittleGame::ChimeraDuel::DuelChimeraBattleView* a3, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelAnimatorView* a4, ::RPG::Client::Prop::ChimeraDuelModelVfxPlayer* a5, ::RPG::GameCore::ChimeraDuelFireBulletNode* a6, ::UnityEngine::AnimationCurve* a7, ::UnityEngine::AnimationCurve* a8, ::System::Boolean a9, ::System::Int32 a10, ::Il2CppObject* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_HCNJKCKGECD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::RPG::Client::LittleGame::ChimeraDuel::DuelChimeraBattleView*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelAnimatorView*, ::RPG::Client::Prop::ChimeraDuelModelVfxPlayer*, ::RPG::GameCore::ChimeraDuelFireBulletNode*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::System::Boolean, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_HCNJKCKGECD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_EPHFABNKFGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPHFABNKFGJ { static constexpr ::std::uintptr_t rva = 0xF0B3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPHFABNKFGJ"; using Fn = Fn_EPHFABNKFGJ; };
    ::System::Void EPHFABNKFGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_HCNJKCKGECD_EPHFABNKFGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_HCNJKCKGECD_EPHFABNKFGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xF0B2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_HCNJKCKGECD_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_HCNJKCKGECD_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAIKOBEGLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAIKOBEGLFB { static constexpr ::std::uintptr_t rva = 0xF0B32C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAIKOBEGLFB"; using Fn = Fn_AAIKOBEGLFB; };
    ::System::Void AAIKOBEGLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_HCNJKCKGECD_AAIKOBEGLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_HCNJKCKGECD_AAIKOBEGLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF0B20B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_HCNJKCKGECD_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_HCNJKCKGECD_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelFireBulletManager__HCNJKCKGECD) == 0x80, "ChimeraDuelFireBulletManager__HCNJKCKGECD size mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager__HCNJKCKGECD, EGMGFMKIOHL) == 0x10, "ChimeraDuelFireBulletManager__HCNJKCKGECD.EGMGFMKIOHL offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager__HCNJKCKGECD, JKLBAAHFJDJ) == 0x18, "ChimeraDuelFireBulletManager__HCNJKCKGECD.JKLBAAHFJDJ offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager__HCNJKCKGECD, MMAHLODIDCB) == 0x20, "ChimeraDuelFireBulletManager__HCNJKCKGECD.MMAHLODIDCB offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager__HCNJKCKGECD, EKBEMMMNOFI) == 0x28, "ChimeraDuelFireBulletManager__HCNJKCKGECD.EKBEMMMNOFI offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager__HCNJKCKGECD, GLDEBFOKEMJ) == 0x30, "ChimeraDuelFireBulletManager__HCNJKCKGECD.GLDEBFOKEMJ offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager__HCNJKCKGECD, LBLGJLNJMDL) == 0x38, "ChimeraDuelFireBulletManager__HCNJKCKGECD.LBLGJLNJMDL offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager__HCNJKCKGECD, ONLEMJPMBDH) == 0x40, "ChimeraDuelFireBulletManager__HCNJKCKGECD.ONLEMJPMBDH offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager__HCNJKCKGECD, AHDAHAAGNCL) == 0x48, "ChimeraDuelFireBulletManager__HCNJKCKGECD.AHDAHAAGNCL offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager__HCNJKCKGECD, NPFCIFDPHPP) == 0x50, "ChimeraDuelFireBulletManager__HCNJKCKGECD.NPFCIFDPHPP offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager__HCNJKCKGECD, DEIMGIGLHLK) == 0x58, "ChimeraDuelFireBulletManager__HCNJKCKGECD.DEIMGIGLHLK offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager__HCNJKCKGECD, KKPEIMJKION) == 0x60, "ChimeraDuelFireBulletManager__HCNJKCKGECD.KKPEIMJKION offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager__HCNJKCKGECD, PACGNNNBPEI) == 0x64, "ChimeraDuelFireBulletManager__HCNJKCKGECD.PACGNNNBPEI offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager__HCNJKCKGECD, CGDICMBIBPP) == 0x74, "ChimeraDuelFireBulletManager__HCNJKCKGECD.CGDICMBIBPP offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager__HCNJKCKGECD, BNBMIBGDDNE) == 0x78, "ChimeraDuelFireBulletManager__HCNJKCKGECD.BNBMIBGDDNE offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager__HCNJKCKGECD, MABFMALCGKF) == 0x79, "ChimeraDuelFireBulletManager__HCNJKCKGECD.MABFMALCGKF offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager__HCNJKCKGECD, HCPFCJBJLHG) == 0x7A, "ChimeraDuelFireBulletManager__HCNJKCKGECD.HCPFCJBJLHG offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager__HCNJKCKGECD, LLNIGIGFCEA) == 0x7C, "ChimeraDuelFireBulletManager__HCNJKCKGECD.LLNIGIGFCEA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
