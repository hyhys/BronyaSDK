#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNBOAMEBAOE.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define CMOBHEFEPJM_CTOR_OFFSET UNITYSDK_OFFSET(0xEFDEE40)
#define CMOBHEFEPJM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEFDEF40)
#define CMOBHEFEPJM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xEFDF0C0)
#define CMOBHEFEPJM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xEFE03F0)
#define CMOBHEFEPJM_TICK_OFFSET UNITYSDK_OFFSET(0xEFE0730)
#define CMOBHEFEPJM_CIADCOCBJDB_OFFSET UNITYSDK_OFFSET(0xEFE0870)
#define CMOBHEFEPJM_DHEKKIOOGCA_OFFSET UNITYSDK_OFFSET(0xEFDFD60)
#define CMOBHEFEPJM_MABOIANGJIJ_OFFSET UNITYSDK_OFFSET(0xEFE07C0)
#define CMOBHEFEPJM_OKLLDILBGOP_OFFSET UNITYSDK_OFFSET(0xEFDF120)
#define CMOBHEFEPJM_MDCCLFPMOHN_OFFSET UNITYSDK_OFFSET(0xEFE08B0)

namespace offsets {
struct CMOBHEFEPJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57063u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLHGAHBOIDN = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_AIJGGLCAEON = 0x28u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x30u;
    static constexpr ::std::size_t kField_JEMNICCLDAJ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFDEE40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEFDEF40u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xEFDF0C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xEFE03F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEFE0730u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CIADCOCBJDB = 0xEFE0870u;
    static constexpr int kSlot_CIADCOCBJDB = 10;
    static constexpr ::std::uintptr_t kRva_DHEKKIOOGCA = 0xEFDFD60u;
    static constexpr ::std::uintptr_t kRva_MABOIANGJIJ = 0xEFE07C0u;
    static constexpr ::std::uintptr_t kRva_OKLLDILBGOP = 0xEFDF120u;
    static constexpr ::std::uintptr_t kRva_MDCCLFPMOHN = 0xEFE08B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMOBHEFEPJM_TypeDefinitionIndex = 57063u;
#pragma pack(push, 1)
class CMOBHEFEPJM : public ::BNBOAMEBAOE {
public:
    ::Il2CppList<::GELIALJDFBL*>* DLHGAHBOIDN; // 0x18
    ::RPG::GameCore::RandomConfig* OFKGLJOAMLD; // 0x20
    ::DEEJKBIMHAA* AIJGGLCAEON; // 0x28
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x30
    ::RPG::GameCore::StringHash JEMNICCLDAJ; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RandomConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFDEE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RandomConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOBHEFEPJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RandomConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOBHEFEPJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEFDEF40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOBHEFEPJM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOBHEFEPJM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xEFDF0C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOBHEFEPJM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOBHEFEPJM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xEFE03F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOBHEFEPJM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOBHEFEPJM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEFE0730u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOBHEFEPJM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOBHEFEPJM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CIADCOCBJDB = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_CIADCOCBJDB { static constexpr ::std::uintptr_t rva = 0xEFE0870u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CIADCOCBJDB"; using Fn = Fn_CIADCOCBJDB; };
    ::RPG::GameCore::TaskContext* CIADCOCBJDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOBHEFEPJM_CIADCOCBJDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOBHEFEPJM_CIADCOCBJDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskContext* CallVirtual_CIADCOCBJDB() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskContext*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DHEKKIOOGCA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DHEKKIOOGCA { static constexpr ::std::uintptr_t rva = 0xEFDFD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHEKKIOOGCA"; using Fn = Fn_DHEKKIOOGCA; };
    ::System::Void DHEKKIOOGCA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOBHEFEPJM_DHEKKIOOGCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOBHEFEPJM_DHEKKIOOGCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MABOIANGJIJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MABOIANGJIJ { static constexpr ::std::uintptr_t rva = 0xEFE07C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MABOIANGJIJ"; using Fn = Fn_MABOIANGJIJ; };
    ::System::Boolean MABOIANGJIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOBHEFEPJM_MABOIANGJIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOBHEFEPJM_MABOIANGJIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OKLLDILBGOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OKLLDILBGOP { static constexpr ::std::uintptr_t rva = 0xEFDF120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKLLDILBGOP"; using Fn = Fn_OKLLDILBGOP; };
    ::System::Void OKLLDILBGOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOBHEFEPJM_OKLLDILBGOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOBHEFEPJM_OKLLDILBGOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDCCLFPMOHN = ::Il2CppArray<::System::Int32>* (*)(void*, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MDCCLFPMOHN { static constexpr ::std::uintptr_t rva = 0xEFE08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDCCLFPMOHN"; using Fn = Fn_MDCCLFPMOHN; };
    ::Il2CppArray<::System::Int32>* MDCCLFPMOHN(::System::UInt32 a1, ::Il2CppArray<::RPG::GameCore::FixPoint>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOBHEFEPJM_MDCCLFPMOHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOBHEFEPJM_MDCCLFPMOHN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMOBHEFEPJM) == 0x40, "CMOBHEFEPJM size mismatch");
static_assert(offsetof(CMOBHEFEPJM, DLHGAHBOIDN) == 0x18, "CMOBHEFEPJM.DLHGAHBOIDN offset mismatch");
static_assert(offsetof(CMOBHEFEPJM, OFKGLJOAMLD) == 0x20, "CMOBHEFEPJM.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CMOBHEFEPJM, AIJGGLCAEON) == 0x28, "CMOBHEFEPJM.AIJGGLCAEON offset mismatch");
static_assert(offsetof(CMOBHEFEPJM, EEFMDEHLLFI) == 0x30, "CMOBHEFEPJM.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(CMOBHEFEPJM, JEMNICCLDAJ) == 0x38, "CMOBHEFEPJM.JEMNICCLDAJ offset mismatch");
UNITYSDK_DIAG_POP
