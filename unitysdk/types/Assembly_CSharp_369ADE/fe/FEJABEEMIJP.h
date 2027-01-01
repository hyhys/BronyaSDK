#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fe/FEJABEEMIJP__OpenState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mj/MJKLAEILHPK.h"

#define FEJABEEMIJP_CTOR_OFFSET UNITYSDK_OFFSET(0x17164E20)
#define FEJABEEMIJP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17164E30)
#define FEJABEEMIJP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17164FC0)
#define FEJABEEMIJP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17164ED0)
#define FEJABEEMIJP_TICK_OFFSET UNITYSDK_OFFSET(0x17165190)
#define FEJABEEMIJP_GFIJEIEFBIC_OFFSET UNITYSDK_OFFSET(0x17165510)
#define FEJABEEMIJP_BOEHJLLAILJ_OFFSET UNITYSDK_OFFSET(0x17165A00)
#define FEJABEEMIJP_LHENKGJJDJN_OFFSET UNITYSDK_OFFSET(0x17165C40)

namespace offsets {
struct FEJABEEMIJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55504u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_OLMFJLICIIA = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x50u;
    static constexpr ::std::size_t kField_OGCIFIFIAEP = 0x58u;
    static constexpr ::std::size_t kField_HKHDOFAKKDE = 0x5Cu;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17164E20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17164E30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17164FC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17164ED0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17165190u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GFIJEIEFBIC = 0x17165510u;
    static constexpr ::std::uintptr_t kRva_BOEHJLLAILJ = 0x17165A00u;
    static constexpr ::std::uintptr_t kRva_LHENKGJJDJN = 0x17165C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEJABEEMIJP_TypeDefinitionIndex = 55504u;
#pragma pack(push, 1)
class FEJABEEMIJP : public ::GELIALJDFBL {
public:
    using OpenState = ::FEJABEEMIJP__OpenState;
    ::FBNEEJIHIMG* OFKGLJOAMLD; // 0x18
    ::MJKLAEILHPK OLMFJLICIIA; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x50
    ::System::Boolean OGCIFIFIAEP; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::FEJABEEMIJP__OpenState HKHDOFAKKDE; // 0x5C
    ::System::Single PGMIOKKLHIE; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::FBNEEJIHIMG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17164E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::FBNEEJIHIMG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJABEEMIJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::FBNEEJIHIMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJABEEMIJP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17164E30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJABEEMIJP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJABEEMIJP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17164FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJABEEMIJP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJABEEMIJP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17164ED0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJABEEMIJP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJABEEMIJP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17165190u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJABEEMIJP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJABEEMIJP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GFIJEIEFBIC = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::CakeCatchCatData*>*, const ::MethodInfo*);
    struct Hook_GFIJEIEFBIC { static constexpr ::std::uintptr_t rva = 0x17165510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFIJEIEFBIC"; using Fn = Fn_GFIJEIEFBIC; };
    ::System::Void GFIJEIEFBIC(::Il2CppList<::RPG::Client::CakeCatchCatData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJABEEMIJP_GFIJEIEFBIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::CakeCatchCatData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJABEEMIJP_GFIJEIEFBIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOEHJLLAILJ = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_BOEHJLLAILJ { static constexpr ::std::uintptr_t rva = 0x17165A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOEHJLLAILJ"; using Fn = Fn_BOEHJLLAILJ; };
    ::System::Void BOEHJLLAILJ(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJABEEMIJP_BOEHJLLAILJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJABEEMIJP_BOEHJLLAILJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHENKGJJDJN = ::System::Void (*)(void*, ::FEJABEEMIJP__OpenState, const ::MethodInfo*);
    struct Hook_LHENKGJJDJN { static constexpr ::std::uintptr_t rva = 0x17165C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHENKGJJDJN"; using Fn = Fn_LHENKGJJDJN; };
    ::System::Void LHENKGJJDJN(::FEJABEEMIJP__OpenState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJABEEMIJP_LHENKGJJDJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FEJABEEMIJP__OpenState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJABEEMIJP_LHENKGJJDJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEJABEEMIJP) == 0x68, "FEJABEEMIJP size mismatch");
static_assert(offsetof(FEJABEEMIJP, OFKGLJOAMLD) == 0x18, "FEJABEEMIJP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FEJABEEMIJP, OLMFJLICIIA) == 0x20, "FEJABEEMIJP.OLMFJLICIIA offset mismatch");
static_assert(offsetof(FEJABEEMIJP, DDDNLILNMKA) == 0x50, "FEJABEEMIJP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(FEJABEEMIJP, OGCIFIFIAEP) == 0x58, "FEJABEEMIJP.OGCIFIFIAEP offset mismatch");
static_assert(offsetof(FEJABEEMIJP, HKHDOFAKKDE) == 0x5C, "FEJABEEMIJP.HKHDOFAKKDE offset mismatch");
static_assert(offsetof(FEJABEEMIJP, PGMIOKKLHIE) == 0x60, "FEJABEEMIJP.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
