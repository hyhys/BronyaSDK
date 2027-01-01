#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMMNJAMJJCN.h"

#define BMGHBPAPAPB_CTOR_OFFSET UNITYSDK_OFFSET(0xCE155D0)
#define BMGHBPAPAPB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCE155E0)
#define BMGHBPAPAPB_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xCE158C0)
#define BMGHBPAPAPB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCE159D0)
#define BMGHBPAPAPB_IEOGLIENPMN_OFFSET UNITYSDK_OFFSET(0xCE15800)
#define BMGHBPAPAPB_AIJLDADIBNM_OFFSET UNITYSDK_OFFSET(0xCE15910)
#define BMGHBPAPAPB_LNNPGNJDEKN_OFFSET UNITYSDK_OFFSET(0xCE15A80)
#define BMGHBPAPAPB_ONGRIDFIGHTREMOVEORB_B_6_0_OFFSET UNITYSDK_OFFSET(0xCE15E70)

namespace offsets {
struct BMGHBPAPAPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55886u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE155D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCE155E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0xCE158C0u;
    static constexpr int kSlot_KOHOGMCJHBH = 10;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCE159D0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_IEOGLIENPMN = 0xCE15800u;
    static constexpr ::std::uintptr_t kRva_AIJLDADIBNM = 0xCE15910u;
    static constexpr ::std::uintptr_t kRva_LNNPGNJDEKN = 0xCE15A80u;
    static constexpr ::std::uintptr_t kRva_u_u_OnGridFightRemoveOrb_b_u_6_0 = 0xCE15E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMGHBPAPAPB_TypeDefinitionIndex = 55886u;
#pragma pack(push, 1)
class BMGHBPAPAPB : public ::CMMNJAMJJCN {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x28
    ::RPG::GameCore::GridFightWaitOpenOrb* IGHAHBNLIJA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GridFightWaitOpenOrb*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE155D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::GridFightWaitOpenOrb* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHBPAPAPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GridFightWaitOpenOrb*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHBPAPAPB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCE155E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHBPAPAPB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHBPAPAPB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0xCE158C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHBPAPAPB_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHBPAPAPB_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOHOGMCJHBH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCE159D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHBPAPAPB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHBPAPAPB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IEOGLIENPMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IEOGLIENPMN { static constexpr ::std::uintptr_t rva = 0xCE15800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEOGLIENPMN"; using Fn = Fn_IEOGLIENPMN; };
    ::System::Void IEOGLIENPMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHBPAPAPB_IEOGLIENPMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHBPAPAPB_IEOGLIENPMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIJLDADIBNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIJLDADIBNM { static constexpr ::std::uintptr_t rva = 0xCE15910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIJLDADIBNM"; using Fn = Fn_AIJLDADIBNM; };
    ::System::Void AIJLDADIBNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHBPAPAPB_AIJLDADIBNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHBPAPAPB_AIJLDADIBNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNNPGNJDEKN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LNNPGNJDEKN { static constexpr ::std::uintptr_t rva = 0xCE15A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNNPGNJDEKN"; using Fn = Fn_LNNPGNJDEKN; };
    ::System::Void LNNPGNJDEKN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHBPAPAPB_LNNPGNJDEKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHBPAPAPB_LNNPGNJDEKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnGridFightRemoveOrb_b_u_6_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightOrbEntityData*, const ::MethodInfo*);
    struct Hook_u_u_OnGridFightRemoveOrb_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xCE15E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnGridFightRemoveOrb>b__6_0"; using Fn = Fn_u_u_OnGridFightRemoveOrb_b_u_6_0; };
    ::System::Boolean u_u_OnGridFightRemoveOrb_b_u_6_0(::RPG::Client::GridFightOrbEntityData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHBPAPAPB_ONGRIDFIGHTREMOVEORB_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightOrbEntityData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHBPAPAPB_ONGRIDFIGHTREMOVEORB_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMGHBPAPAPB) == 0x38, "BMGHBPAPAPB size mismatch");
static_assert(offsetof(BMGHBPAPAPB, EEFMDEHLLFI) == 0x28, "BMGHBPAPAPB.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(BMGHBPAPAPB, IGHAHBNLIJA) == 0x30, "BMGHBPAPAPB.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
