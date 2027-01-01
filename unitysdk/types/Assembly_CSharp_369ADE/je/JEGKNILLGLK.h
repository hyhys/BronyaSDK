#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEGKNILLGLK_CTOR_OFFSET UNITYSDK_OFFSET(0xC04A5E0)
#define JEGKNILLGLK_NNIBPFEKKMK_OFFSET UNITYSDK_OFFSET(0xC049840)
#define JEGKNILLGLK_JKGHOACJHOH_OFFSET UNITYSDK_OFFSET(0xC049D40)
#define JEGKNILLGLK_KFLIMCBFEHK_OFFSET UNITYSDK_OFFSET(0xC04A250)
#define JEGKNILLGLK_EJNBJPPGNJF_OFFSET UNITYSDK_OFFSET(0xC04A480)
#define JEGKNILLGLK_EBOHNNDEMCF_OFFSET UNITYSDK_OFFSET(0xC049BE0)
#define JEGKNILLGLK_OFEGOGFAMIK_OFFSET UNITYSDK_OFFSET(0xC049FD0)
#define JEGKNILLGLK_GCKONMKPBCK_OFFSET UNITYSDK_OFFSET(0xC049A90)
#define JEGKNILLGLK_CKEKHHODJOF_OFFSET UNITYSDK_OFFSET(0xC04A180)
#define JEGKNILLGLK_FJAAHPLDOJB_OFFSET UNITYSDK_OFFSET(0xC04A5C0)
#define JEGKNILLGLK_FHHJONHADIF_OFFSET UNITYSDK_OFFSET(0xC04A5D0)

namespace offsets {
struct JEGKNILLGLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56552u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHNADIJCGMP = 0x10u;
    static constexpr ::std::size_t kField_IODIJGGBONA = 0x18u;
    static constexpr ::std::size_t kField_OCOIDGHBAEH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC04A5E0u;
    static constexpr ::std::uintptr_t kRva_NNIBPFEKKMK = 0xC049840u;
    static constexpr ::std::uintptr_t kRva_JKGHOACJHOH = 0xC049D40u;
    static constexpr ::std::uintptr_t kRva_KFLIMCBFEHK = 0xC04A250u;
    static constexpr ::std::uintptr_t kRva_EJNBJPPGNJF = 0xC04A480u;
    static constexpr int kSlot_EJNBJPPGNJF = 4;
    static constexpr ::std::uintptr_t kRva_EBOHNNDEMCF = 0xC049BE0u;
    static constexpr ::std::uintptr_t kRva_OFEGOGFAMIK = 0xC049FD0u;
    static constexpr ::std::uintptr_t kRva_GCKONMKPBCK = 0xC049A90u;
    static constexpr ::std::uintptr_t kRva_CKEKHHODJOF = 0xC04A180u;
    static constexpr ::std::uintptr_t kRva_FJAAHPLDOJB = 0xC04A5C0u;
    static constexpr ::std::uintptr_t kRva_FHHJONHADIF = 0xC04A5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEGKNILLGLK_TypeDefinitionIndex = 56552u;
#pragma pack(push, 1)
class JEGKNILLGLK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::FEDDCDEFDCE*>* CHNADIJCGMP; // 0x10
    ::Il2CppList<::RPG::GameCore::GameEntity*>* IODIJGGBONA; // 0x18
    ::CENEFPOMFKG* OCOIDGHBAEH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC04A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGKNILLGLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGKNILLGLK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNIBPFEKKMK = ::System::Boolean (*)(void*, ::CENEFPOMFKG*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_NNIBPFEKKMK { static constexpr ::std::uintptr_t rva = 0xC049840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNIBPFEKKMK"; using Fn = Fn_NNIBPFEKKMK; };
    ::System::Boolean NNIBPFEKKMK(::CENEFPOMFKG* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGKNILLGLK_NNIBPFEKKMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CENEFPOMFKG*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGKNILLGLK_NNIBPFEKKMK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKGHOACJHOH = ::System::Boolean (*)(void*, ::CENEFPOMFKG*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_JKGHOACJHOH { static constexpr ::std::uintptr_t rva = 0xC049D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKGHOACJHOH"; using Fn = Fn_JKGHOACJHOH; };
    ::System::Boolean JKGHOACJHOH(::CENEFPOMFKG* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGKNILLGLK_JKGHOACJHOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CENEFPOMFKG*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGKNILLGLK_JKGHOACJHOH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFLIMCBFEHK = ::System::Boolean (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*);
    struct Hook_KFLIMCBFEHK { static constexpr ::std::uintptr_t rva = 0xC04A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFLIMCBFEHK"; using Fn = Fn_KFLIMCBFEHK; };
    ::System::Boolean KFLIMCBFEHK(::CENEFPOMFKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGKNILLGLK_KFLIMCBFEHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGKNILLGLK_KFLIMCBFEHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJNBJPPGNJF = ::System::Void (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::RtSkillState, ::RPG::GameCore::RtSkillState, const ::MethodInfo*);
    struct Hook_EJNBJPPGNJF { static constexpr ::std::uintptr_t rva = 0xC04A480u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EJNBJPPGNJF"; using Fn = Fn_EJNBJPPGNJF; };
    ::System::Void EJNBJPPGNJF(::CENEFPOMFKG* a1, ::RPG::GameCore::RtSkillState a2, ::RPG::GameCore::RtSkillState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGKNILLGLK_EJNBJPPGNJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::RtSkillState, ::RPG::GameCore::RtSkillState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGKNILLGLK_EJNBJPPGNJF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_EJNBJPPGNJF(::CENEFPOMFKG* a1, ::RPG::GameCore::RtSkillState a2, ::RPG::GameCore::RtSkillState a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_EBOHNNDEMCF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EBOHNNDEMCF { static constexpr ::std::uintptr_t rva = 0xC049BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBOHNNDEMCF"; using Fn = Fn_EBOHNNDEMCF; };
    ::System::Void EBOHNNDEMCF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGKNILLGLK_EBOHNNDEMCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGKNILLGLK_EBOHNNDEMCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFEGOGFAMIK = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OFEGOGFAMIK { static constexpr ::std::uintptr_t rva = 0xC049FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFEGOGFAMIK"; using Fn = Fn_OFEGOGFAMIK; };
    ::System::Void OFEGOGFAMIK(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGKNILLGLK_OFEGOGFAMIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGKNILLGLK_OFEGOGFAMIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCKONMKPBCK = ::System::Void (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*);
    struct Hook_GCKONMKPBCK { static constexpr ::std::uintptr_t rva = 0xC049A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCKONMKPBCK"; using Fn = Fn_GCKONMKPBCK; };
    ::System::Void GCKONMKPBCK(::CENEFPOMFKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGKNILLGLK_GCKONMKPBCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGKNILLGLK_GCKONMKPBCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKEKHHODJOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKEKHHODJOF { static constexpr ::std::uintptr_t rva = 0xC04A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKEKHHODJOF"; using Fn = Fn_CKEKHHODJOF; };
    ::System::Void CKEKHHODJOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGKNILLGLK_CKEKHHODJOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGKNILLGLK_CKEKHHODJOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FJAAHPLDOJB = ::CENEFPOMFKG* (*)(void*, const ::MethodInfo*);
    struct Hook_FJAAHPLDOJB { static constexpr ::std::uintptr_t rva = 0xC04A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJAAHPLDOJB"; using Fn = Fn_FJAAHPLDOJB; };
    ::CENEFPOMFKG* FJAAHPLDOJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGKNILLGLK_FJAAHPLDOJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CENEFPOMFKG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGKNILLGLK_FJAAHPLDOJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHHJONHADIF = ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::FEDDCDEFDCE*>* (*)(void*, const ::MethodInfo*);
    struct Hook_FHHJONHADIF { static constexpr ::std::uintptr_t rva = 0xC04A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHHJONHADIF"; using Fn = Fn_FHHJONHADIF; };
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::FEDDCDEFDCE*>* FHHJONHADIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGKNILLGLK_FHHJONHADIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::FEDDCDEFDCE*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGKNILLGLK_FHHJONHADIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEGKNILLGLK) == 0x28, "JEGKNILLGLK size mismatch");
static_assert(offsetof(JEGKNILLGLK, CHNADIJCGMP) == 0x10, "JEGKNILLGLK.CHNADIJCGMP offset mismatch");
static_assert(offsetof(JEGKNILLGLK, IODIJGGBONA) == 0x18, "JEGKNILLGLK.IODIJGGBONA offset mismatch");
static_assert(offsetof(JEGKNILLGLK, OCOIDGHBAEH) == 0x20, "JEGKNILLGLK.OCOIDGHBAEH offset mismatch");
UNITYSDK_DIAG_POP
