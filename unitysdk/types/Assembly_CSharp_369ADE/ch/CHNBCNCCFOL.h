#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/op/OpponentRole.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define CHNBCNCCFOL_CTOR_OFFSET UNITYSDK_OFFSET(0xE2BB1E0)
#define CHNBCNCCFOL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xE2BACC0)
#define CHNBCNCCFOL_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xE2BAD50)
#define CHNBCNCCFOL_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xE2BADE0)
#define CHNBCNCCFOL_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0xE2BB190)

namespace offsets {
struct CHNBCNCCFOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68986u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPINJBJLCBB = 0x28u;
    static constexpr ::std::size_t kField_ICGKFDEILKA = 0x30u;
    static constexpr ::std::size_t kField_KLOEJIMMPJM = 0x38u;
    static constexpr ::std::size_t kField_JCAEANLAGMB = 0x3Cu;
    static constexpr ::std::size_t kField_LLMLOGNFFCD = 0x40u;
    static constexpr ::std::size_t kField_OBMMJLCPNGA = 0x41u;
    static constexpr ::std::size_t kField_BDPIMPJOJBK = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2BB1E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xE2BACC0u;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xE2BAD50u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xE2BADE0u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0xE2BB190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHNBCNCCFOL_TypeDefinitionIndex = 68986u;
#pragma pack(push, 1)
class CHNBCNCCFOL : public ::FNIDIOCNBBI {
public:
    ::RPG::Client::LittleGame::Match3EnergyViewStateBuffer* HPINJBJLCBB; // 0x28
    ::UnityEngine::Vector2 ICGKFDEILKA; // 0x30
    ::System::UInt32 KLOEJIMMPJM; // 0x38
    ::System::UInt32 JCAEANLAGMB; // 0x3C
    ::System::Boolean LLMLOGNFFCD; // 0x40
    ::System::Boolean OBMMJLCPNGA; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::RPG::Client::LittleGame::Match3::OpponentRole BDPIMPJOJBK; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2BB1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHNBCNCCFOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHNBCNCCFOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CHNBCNCCFOL* (*)(::RPG::Client::MatchThreeBoard*, ::RPG::Client::LittleGame::Match3EnergyViewStateBuffer*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xE2BACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CHNBCNCCFOL* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, ::RPG::Client::LittleGame::Match3EnergyViewStateBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHNBCNCCFOL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHNBCNCCFOL* (*)(::RPG::Client::MatchThreeBoard*, ::RPG::Client::LittleGame::Match3EnergyViewStateBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHNBCNCCFOL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xE2BAD50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHNBCNCCFOL_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHNBCNCCFOL_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xE2BADE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHNBCNCCFOL_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHNBCNCCFOL_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0xE2BB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHNBCNCCFOL_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHNBCNCCFOL_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHNBCNCCFOL) == 0x48, "CHNBCNCCFOL size mismatch");
static_assert(offsetof(CHNBCNCCFOL, HPINJBJLCBB) == 0x28, "CHNBCNCCFOL.HPINJBJLCBB offset mismatch");
static_assert(offsetof(CHNBCNCCFOL, ICGKFDEILKA) == 0x30, "CHNBCNCCFOL.ICGKFDEILKA offset mismatch");
static_assert(offsetof(CHNBCNCCFOL, KLOEJIMMPJM) == 0x38, "CHNBCNCCFOL.KLOEJIMMPJM offset mismatch");
static_assert(offsetof(CHNBCNCCFOL, JCAEANLAGMB) == 0x3C, "CHNBCNCCFOL.JCAEANLAGMB offset mismatch");
static_assert(offsetof(CHNBCNCCFOL, LLMLOGNFFCD) == 0x40, "CHNBCNCCFOL.LLMLOGNFFCD offset mismatch");
static_assert(offsetof(CHNBCNCCFOL, OBMMJLCPNGA) == 0x41, "CHNBCNCCFOL.OBMMJLCPNGA offset mismatch");
static_assert(offsetof(CHNBCNCCFOL, BDPIMPJOJBK) == 0x44, "CHNBCNCCFOL.BDPIMPJOJBK offset mismatch");
UNITYSDK_DIAG_POP
