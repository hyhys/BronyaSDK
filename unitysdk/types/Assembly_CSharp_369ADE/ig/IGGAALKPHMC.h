#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGGAALKPHMC_CTOR_OFFSET UNITYSDK_OFFSET(0xBD6E020)
#define IGGAALKPHMC_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xBD6D0C0)
#define IGGAALKPHMC_JPALDNCMLOF_OFFSET UNITYSDK_OFFSET(0xBD6DAA0)
#define IGGAALKPHMC_HGGABIEGFJB_OFFSET UNITYSDK_OFFSET(0xBD6DAF0)
#define IGGAALKPHMC_HGGABIEGFJB_OFFSET_2 UNITYSDK_OFFSET(0xBD6DC30)
#define IGGAALKPHMC_CLJCADDACJI_OFFSET UNITYSDK_OFFSET(0xBD6DEF0)
#define IGGAALKPHMC_EEBKDGENKBI_OFFSET UNITYSDK_OFFSET(0xBD6DD90)
#define IGGAALKPHMC_GET_SLOTNUM_OFFSET UNITYSDK_OFFSET(0xBD6DFE0)
#define IGGAALKPHMC_SET_SLOTNUM_OFFSET UNITYSDK_OFFSET(0xBD6DFF0)
#define IGGAALKPHMC_GET_BATTLEEQUIPITEMS_OFFSET UNITYSDK_OFFSET(0xBD6E000)
#define IGGAALKPHMC_GET_BAGEQUIPITEMS_OFFSET UNITYSDK_OFFSET(0xBD6E010)

namespace offsets {
struct IGGAALKPHMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83905u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleEquipItems_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BagEquipItems_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SlotNum_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD6E020u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0xBD6D0C0u;
    static constexpr ::std::uintptr_t kRva_JPALDNCMLOF = 0xBD6DAA0u;
    static constexpr ::std::uintptr_t kRva_HGGABIEGFJB = 0xBD6DAF0u;
    static constexpr ::std::uintptr_t kRva_HGGABIEGFJB_2 = 0xBD6DC30u;
    static constexpr ::std::uintptr_t kRva_CLJCADDACJI = 0xBD6DEF0u;
    static constexpr ::std::uintptr_t kRva_EEBKDGENKBI = 0xBD6DD90u;
    static constexpr ::std::uintptr_t kRva_get_SlotNum = 0xBD6DFE0u;
    static constexpr ::std::uintptr_t kRva_set_SlotNum = 0xBD6DFF0u;
    static constexpr ::std::uintptr_t kRva_get_BattleEquipItems = 0xBD6E000u;
    static constexpr ::std::uintptr_t kRva_get_BagEquipItems = 0xBD6E010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGGAALKPHMC_TypeDefinitionIndex = 83905u;
#pragma pack(push, 1)
class IGGAALKPHMC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::FFPFEGNEJDA*>* m_BattleEquipItems_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::FFPFEGNEJDA*>* m_BagEquipItems_k_u_BackingField; // 0x18
    ::System::UInt32 m_SlotNum_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD6E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGGAALKPHMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGGAALKPHMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::LHJDEOLKHKB*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0xBD6D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::LHJDEOLKHKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGGAALKPHMC_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHJDEOLKHKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGGAALKPHMC_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPALDNCMLOF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JPALDNCMLOF { static constexpr ::std::uintptr_t rva = 0xBD6DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPALDNCMLOF"; using Fn = Fn_JPALDNCMLOF; };
    ::System::Void JPALDNCMLOF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGGAALKPHMC_JPALDNCMLOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGGAALKPHMC_JPALDNCMLOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGGABIEGFJB = ::System::Void (*)(void*, ::GCINPDAAELN*, const ::MethodInfo*);
    struct Hook_HGGABIEGFJB { static constexpr ::std::uintptr_t rva = 0xBD6DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGGABIEGFJB"; using Fn = Fn_HGGABIEGFJB; };
    ::System::Void HGGABIEGFJB(::GCINPDAAELN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGGAALKPHMC_HGGABIEGFJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GCINPDAAELN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGGAALKPHMC_HGGABIEGFJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGGABIEGFJB_2 = ::System::Void (*)(void*, ::JPEBEDHMNLA*, const ::MethodInfo*);
    struct Hook_HGGABIEGFJB_2 { static constexpr ::std::uintptr_t rva = 0xBD6DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGGABIEGFJB"; using Fn = Fn_HGGABIEGFJB_2; };
    ::System::Void HGGABIEGFJB_2(::JPEBEDHMNLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGGAALKPHMC_HGGABIEGFJB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPEBEDHMNLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGGAALKPHMC_HGGABIEGFJB_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLJCADDACJI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CLJCADDACJI { static constexpr ::std::uintptr_t rva = 0xBD6DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLJCADDACJI"; using Fn = Fn_CLJCADDACJI; };
    ::System::Void CLJCADDACJI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGGAALKPHMC_CLJCADDACJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGGAALKPHMC_CLJCADDACJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEBKDGENKBI = ::FFPFEGNEJDA* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EEBKDGENKBI { static constexpr ::std::uintptr_t rva = 0xBD6DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEBKDGENKBI"; using Fn = Fn_EEBKDGENKBI; };
    ::FFPFEGNEJDA* EEBKDGENKBI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGGAALKPHMC_EEBKDGENKBI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFPFEGNEJDA* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGGAALKPHMC_EEBKDGENKBI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SlotNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotNum { static constexpr ::std::uintptr_t rva = 0xBD6DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotNum"; using Fn = Fn_get_SlotNum; };
    ::System::UInt32 get_SlotNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGGAALKPHMC_GET_SLOTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGGAALKPHMC_GET_SLOTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SlotNum { static constexpr ::std::uintptr_t rva = 0xBD6DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotNum"; using Fn = Fn_set_SlotNum; };
    ::System::Void set_SlotNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGGAALKPHMC_SET_SLOTNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGGAALKPHMC_SET_SLOTNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleEquipItems = ::Il2CppDictionary<::System::UInt32, ::FFPFEGNEJDA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEquipItems { static constexpr ::std::uintptr_t rva = 0xBD6E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleEquipItems"; using Fn = Fn_get_BattleEquipItems; };
    ::Il2CppDictionary<::System::UInt32, ::FFPFEGNEJDA*>* get_BattleEquipItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGGAALKPHMC_GET_BATTLEEQUIPITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::FFPFEGNEJDA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGGAALKPHMC_GET_BATTLEEQUIPITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BagEquipItems = ::Il2CppDictionary<::System::UInt32, ::FFPFEGNEJDA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BagEquipItems { static constexpr ::std::uintptr_t rva = 0xBD6E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BagEquipItems"; using Fn = Fn_get_BagEquipItems; };
    ::Il2CppDictionary<::System::UInt32, ::FFPFEGNEJDA*>* get_BagEquipItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGGAALKPHMC_GET_BAGEQUIPITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::FFPFEGNEJDA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGGAALKPHMC_GET_BAGEQUIPITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGGAALKPHMC) == 0x28, "IGGAALKPHMC size mismatch");
static_assert(offsetof(IGGAALKPHMC, m_BattleEquipItems_k_u_BackingField) == 0x10, "IGGAALKPHMC.m_BattleEquipItems_k_u_BackingField offset mismatch");
static_assert(offsetof(IGGAALKPHMC, m_BagEquipItems_k_u_BackingField) == 0x18, "IGGAALKPHMC.m_BagEquipItems_k_u_BackingField offset mismatch");
static_assert(offsetof(IGGAALKPHMC, m_SlotNum_k_u_BackingField) == 0x20, "IGGAALKPHMC.m_SlotNum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
