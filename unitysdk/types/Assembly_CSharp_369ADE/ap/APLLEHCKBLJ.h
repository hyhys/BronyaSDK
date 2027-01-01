#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define APLLEHCKBLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17698370)
#define APLLEHCKBLJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176981D0)
#define APLLEHCKBLJ_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x17698210)
#define APLLEHCKBLJ_ICPDOKLLINI_OFFSET UNITYSDK_OFFSET(0x17698250)
#define APLLEHCKBLJ_GFGBJINKOGA_OFFSET UNITYSDK_OFFSET(0x176982A0)
#define APLLEHCKBLJ_LCFJCCKJJJI_OFFSET UNITYSDK_OFFSET(0x176982F0)
#define APLLEHCKBLJ_DPLKIELHPJC_OFFSET UNITYSDK_OFFSET(0x17698330)

namespace offsets {
struct APLLEHCKBLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59442u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHMAEHOHLNN = 0x18u;
    static constexpr ::std::size_t kField_LANPAGMEFJH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17698370u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176981D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0x17698210u;
    static constexpr ::std::uintptr_t kRva_ICPDOKLLINI = 0x17698250u;
    static constexpr ::std::uintptr_t kRva_GFGBJINKOGA = 0x176982A0u;
    static constexpr ::std::uintptr_t kRva_LCFJCCKJJJI = 0x176982F0u;
    static constexpr ::std::uintptr_t kRva_DPLKIELHPJC = 0x17698330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APLLEHCKBLJ_TypeDefinitionIndex = 59442u;
#pragma pack(push, 1)
class APLLEHCKBLJ : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::Client::MonoAttackHitBox* MHMAEHOHLNN; // 0x18
    ::RPG::Client::MonoAttackHitBox* LANPAGMEFJH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17698370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APLLEHCKBLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APLLEHCKBLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176981D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APLLEHCKBLJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APLLEHCKBLJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0x17698210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APLLEHCKBLJ_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APLLEHCKBLJ_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICPDOKLLINI = ::System::Void (*)(void*, ::RPG::Client::MonoAttackHitBox*, const ::MethodInfo*);
    struct Hook_ICPDOKLLINI { static constexpr ::std::uintptr_t rva = 0x17698250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICPDOKLLINI"; using Fn = Fn_ICPDOKLLINI; };
    ::System::Void ICPDOKLLINI(::RPG::Client::MonoAttackHitBox* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APLLEHCKBLJ_ICPDOKLLINI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoAttackHitBox*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APLLEHCKBLJ_ICPDOKLLINI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFGBJINKOGA = ::System::Void (*)(void*, ::RPG::Client::MonoAttackHitBox*, const ::MethodInfo*);
    struct Hook_GFGBJINKOGA { static constexpr ::std::uintptr_t rva = 0x176982A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFGBJINKOGA"; using Fn = Fn_GFGBJINKOGA; };
    ::System::Void GFGBJINKOGA(::RPG::Client::MonoAttackHitBox* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APLLEHCKBLJ_GFGBJINKOGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoAttackHitBox*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APLLEHCKBLJ_GFGBJINKOGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCFJCCKJJJI = ::RPG::Client::MonoAttackHitBox* (*)(void*, const ::MethodInfo*);
    struct Hook_LCFJCCKJJJI { static constexpr ::std::uintptr_t rva = 0x176982F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCFJCCKJJJI"; using Fn = Fn_LCFJCCKJJJI; };
    ::RPG::Client::MonoAttackHitBox* LCFJCCKJJJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APLLEHCKBLJ_LCFJCCKJJJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoAttackHitBox* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APLLEHCKBLJ_LCFJCCKJJJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DPLKIELHPJC = ::RPG::Client::MonoAttackHitBox* (*)(void*, const ::MethodInfo*);
    struct Hook_DPLKIELHPJC { static constexpr ::std::uintptr_t rva = 0x17698330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPLKIELHPJC"; using Fn = Fn_DPLKIELHPJC; };
    ::RPG::Client::MonoAttackHitBox* DPLKIELHPJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APLLEHCKBLJ_DPLKIELHPJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoAttackHitBox* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APLLEHCKBLJ_DPLKIELHPJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APLLEHCKBLJ) == 0x28, "APLLEHCKBLJ size mismatch");
static_assert(offsetof(APLLEHCKBLJ, MHMAEHOHLNN) == 0x18, "APLLEHCKBLJ.MHMAEHOHLNN offset mismatch");
static_assert(offsetof(APLLEHCKBLJ, LANPAGMEFJH) == 0x20, "APLLEHCKBLJ.LANPAGMEFJH offset mismatch");
UNITYSDK_DIAG_POP
