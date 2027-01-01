#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define FPCGPEOMONJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1733AF30)
#define FPCGPEOMONJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1733AD80)
#define FPCGPEOMONJ_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x1733AE00)
#define FPCGPEOMONJ_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0x1733AEE0)

namespace offsets {
struct FPCGPEOMONJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68981u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICGKFDEILKA = 0x28u;
    static constexpr ::std::size_t kField_KLOEJIMMPJM = 0x30u;
    static constexpr ::std::size_t kField_OLCHHDKKPLI = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1733AF30u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1733AD80u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x1733AE00u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0x1733AEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPCGPEOMONJ_TypeDefinitionIndex = 68981u;
#pragma pack(push, 1)
class FPCGPEOMONJ : public ::FNIDIOCNBBI {
public:
    ::UnityEngine::Vector2Int ICGKFDEILKA; // 0x28
    ::System::UInt32 KLOEJIMMPJM; // 0x30
    ::UnityEngine::Vector2Int OLCHHDKKPLI; // 0x34
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1733AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCGPEOMONJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCGPEOMONJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FPCGPEOMONJ* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1733AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FPCGPEOMONJ* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCGPEOMONJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FPCGPEOMONJ* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCGPEOMONJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x1733AE00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCGPEOMONJ_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCGPEOMONJ_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0x1733AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCGPEOMONJ_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCGPEOMONJ_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPCGPEOMONJ) == 0x40, "FPCGPEOMONJ size mismatch");
static_assert(offsetof(FPCGPEOMONJ, ICGKFDEILKA) == 0x28, "FPCGPEOMONJ.ICGKFDEILKA offset mismatch");
static_assert(offsetof(FPCGPEOMONJ, KLOEJIMMPJM) == 0x30, "FPCGPEOMONJ.KLOEJIMMPJM offset mismatch");
static_assert(offsetof(FPCGPEOMONJ, OLCHHDKKPLI) == 0x34, "FPCGPEOMONJ.OLCHHDKKPLI offset mismatch");
UNITYSDK_DIAG_POP
