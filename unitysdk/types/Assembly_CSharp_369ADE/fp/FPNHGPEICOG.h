#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CollisionDataFlag.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec2.h"

#define FPNHGPEICOG_CTOR_OFFSET UNITYSDK_OFFSET(0x173540D0)
#define FPNHGPEICOG_CLEAR_OFFSET UNITYSDK_OFFSET(0x17353FC0)
#define FPNHGPEICOG_MFMOHGHOFOJ_OFFSET UNITYSDK_OFFSET(0x17354070)
#define FPNHGPEICOG_OMAAOOHOOOA_OFFSET UNITYSDK_OFFSET(0x17354080)
#define FPNHGPEICOG_BFEONFDMIAJ_OFFSET UNITYSDK_OFFSET(0x17354090)
#define FPNHGPEICOG_MBLJIBFDIKE_OFFSET UNITYSDK_OFFSET(0x173540A0)

namespace offsets {
struct FPNHGPEICOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55964u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKAFONEMJEN = 0x10u;
    static constexpr ::std::size_t kField_MLJJIEIPIEM = 0x18u;
    static constexpr ::std::size_t kField_JAONPDHCMBO = 0x20u;
    static constexpr ::std::size_t kField_GJBOKLDCKEG = 0x28u;
    static constexpr ::std::size_t kField_IHOOPLCHJCI = 0x30u;
    static constexpr ::std::size_t kField_FNPGDNFLMPC = 0x40u;
    static constexpr ::std::size_t kField_EOKHPIOALOA = 0x44u;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x48u;
    static constexpr ::std::size_t kField_IFJHHDGEKGO = 0x58u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x68u;
    static constexpr ::std::size_t kField_OOMBNFMJLEO = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173540D0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17353FC0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_MFMOHGHOFOJ = 0x17354070u;
    static constexpr ::std::uintptr_t kRva_OMAAOOHOOOA = 0x17354080u;
    static constexpr ::std::uintptr_t kRva_BFEONFDMIAJ = 0x17354090u;
    static constexpr ::std::uintptr_t kRva_MBLJIBFDIKE = 0x173540A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPNHGPEICOG_TypeDefinitionIndex = 55964u;
#pragma pack(push, 1)
class FPNHGPEICOG : public ::Il2CppObject {
public:
    ::Il2CppList<::GFGGHEHEJKC*>* NKAFONEMJEN; // 0x10
    ::Il2CppObject* MLJJIEIPIEM; // 0x18
    ::KFAAKBJKKKB* JAONPDHCMBO; // 0x20
    ::LFGIBPHFIMF* GJBOKLDCKEG; // 0x28
    ::RPG::GameCore::FixVec2 IHOOPLCHJCI; // 0x30
    ::RPG::GameCore::CollisionDataFlag FNPGDNFLMPC; // 0x40
    ::System::UInt32 EOKHPIOALOA; // 0x44
    ::RPG::GameCore::FixVec2 PECPBEOHOJC; // 0x48
    ::RPG::GameCore::FixVec2 IFJHHDGEKGO; // 0x58
    ::System::UInt32 PHFMCACHFIJ; // 0x68
    ::System::UInt32 OOMBNFMJLEO; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173540D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNHGPEICOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNHGPEICOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17353FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNHGPEICOG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNHGPEICOG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MFMOHGHOFOJ = ::System::Boolean (*)(void*, ::RPG::GameCore::CollisionDataFlag, const ::MethodInfo*);
    struct Hook_MFMOHGHOFOJ { static constexpr ::std::uintptr_t rva = 0x17354070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFMOHGHOFOJ"; using Fn = Fn_MFMOHGHOFOJ; };
    ::System::Boolean MFMOHGHOFOJ(::RPG::GameCore::CollisionDataFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNHGPEICOG_MFMOHGHOFOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CollisionDataFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNHGPEICOG_MFMOHGHOFOJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMAAOOHOOOA = ::System::Void (*)(void*, ::RPG::GameCore::CollisionDataFlag, const ::MethodInfo*);
    struct Hook_OMAAOOHOOOA { static constexpr ::std::uintptr_t rva = 0x17354080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMAAOOHOOOA"; using Fn = Fn_OMAAOOHOOOA; };
    ::System::Void OMAAOOHOOOA(::RPG::GameCore::CollisionDataFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNHGPEICOG_OMAAOOHOOOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CollisionDataFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNHGPEICOG_OMAAOOHOOOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFEONFDMIAJ = ::System::Void (*)(void*, ::RPG::GameCore::CollisionDataFlag, const ::MethodInfo*);
    struct Hook_BFEONFDMIAJ { static constexpr ::std::uintptr_t rva = 0x17354090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFEONFDMIAJ"; using Fn = Fn_BFEONFDMIAJ; };
    ::System::Void BFEONFDMIAJ(::RPG::GameCore::CollisionDataFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNHGPEICOG_BFEONFDMIAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CollisionDataFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNHGPEICOG_BFEONFDMIAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBLJIBFDIKE = ::System::Boolean (*)(void*, ::FPNHGPEICOG*, const ::MethodInfo*);
    struct Hook_MBLJIBFDIKE { static constexpr ::std::uintptr_t rva = 0x173540A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBLJIBFDIKE"; using Fn = Fn_MBLJIBFDIKE; };
    ::System::Boolean MBLJIBFDIKE(::FPNHGPEICOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNHGPEICOG_MBLJIBFDIKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FPNHGPEICOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNHGPEICOG_MBLJIBFDIKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPNHGPEICOG) == 0x70, "FPNHGPEICOG size mismatch");
static_assert(offsetof(FPNHGPEICOG, NKAFONEMJEN) == 0x10, "FPNHGPEICOG.NKAFONEMJEN offset mismatch");
static_assert(offsetof(FPNHGPEICOG, MLJJIEIPIEM) == 0x18, "FPNHGPEICOG.MLJJIEIPIEM offset mismatch");
static_assert(offsetof(FPNHGPEICOG, JAONPDHCMBO) == 0x20, "FPNHGPEICOG.JAONPDHCMBO offset mismatch");
static_assert(offsetof(FPNHGPEICOG, GJBOKLDCKEG) == 0x28, "FPNHGPEICOG.GJBOKLDCKEG offset mismatch");
static_assert(offsetof(FPNHGPEICOG, IHOOPLCHJCI) == 0x30, "FPNHGPEICOG.IHOOPLCHJCI offset mismatch");
static_assert(offsetof(FPNHGPEICOG, FNPGDNFLMPC) == 0x40, "FPNHGPEICOG.FNPGDNFLMPC offset mismatch");
static_assert(offsetof(FPNHGPEICOG, EOKHPIOALOA) == 0x44, "FPNHGPEICOG.EOKHPIOALOA offset mismatch");
static_assert(offsetof(FPNHGPEICOG, PECPBEOHOJC) == 0x48, "FPNHGPEICOG.PECPBEOHOJC offset mismatch");
static_assert(offsetof(FPNHGPEICOG, IFJHHDGEKGO) == 0x58, "FPNHGPEICOG.IFJHHDGEKGO offset mismatch");
static_assert(offsetof(FPNHGPEICOG, PHFMCACHFIJ) == 0x68, "FPNHGPEICOG.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(FPNHGPEICOG, OOMBNFMJLEO) == 0x6C, "FPNHGPEICOG.OOMBNFMJLEO offset mismatch");
UNITYSDK_DIAG_POP
