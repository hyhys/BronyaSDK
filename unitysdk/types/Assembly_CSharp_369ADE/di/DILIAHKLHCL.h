#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DILIAHKLHCL_CTOR_OFFSET UNITYSDK_OFFSET(0x109EFC50)
#define DILIAHKLHCL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x109EFC60)
#define DILIAHKLHCL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x109EFCA0)
#define DILIAHKLHCL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x109EFE20)
#define DILIAHKLHCL_TICK_OFFSET UNITYSDK_OFFSET(0x109EFE70)
#define DILIAHKLHCL_NOOGKPDBCCC_OFFSET UNITYSDK_OFFSET(0x109EFCF0)

namespace offsets {
struct DILIAHKLHCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61050u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109EFC50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x109EFC60u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x109EFCA0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x109EFE20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x109EFE70u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_NOOGKPDBCCC = 0x109EFCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DILIAHKLHCL_TypeDefinitionIndex = 61050u;
#pragma pack(push, 1)
class DILIAHKLHCL : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::ShowFantasticStoryBattleResultPage* OFKGLJOAMLD; // 0x20
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowFantasticStoryBattleResultPage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109EFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowFantasticStoryBattleResultPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DILIAHKLHCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowFantasticStoryBattleResultPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DILIAHKLHCL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x109EFC60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DILIAHKLHCL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DILIAHKLHCL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x109EFCA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DILIAHKLHCL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DILIAHKLHCL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x109EFE20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DILIAHKLHCL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DILIAHKLHCL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x109EFE70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DILIAHKLHCL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DILIAHKLHCL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NOOGKPDBCCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOOGKPDBCCC { static constexpr ::std::uintptr_t rva = 0x109EFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOOGKPDBCCC"; using Fn = Fn_NOOGKPDBCCC; };
    ::System::Void NOOGKPDBCCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DILIAHKLHCL_NOOGKPDBCCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DILIAHKLHCL_NOOGKPDBCCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DILIAHKLHCL) == 0x30, "DILIAHKLHCL size mismatch");
static_assert(offsetof(DILIAHKLHCL, DDDNLILNMKA) == 0x18, "DILIAHKLHCL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DILIAHKLHCL, OFKGLJOAMLD) == 0x20, "DILIAHKLHCL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DILIAHKLHCL, OGOFNHAGOPO) == 0x28, "DILIAHKLHCL.OGOFNHAGOPO offset mismatch");
UNITYSDK_DIAG_POP
