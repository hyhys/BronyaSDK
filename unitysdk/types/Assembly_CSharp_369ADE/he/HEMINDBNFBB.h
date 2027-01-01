#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cd/CDMAOFKFDEE.h"

#define HEMINDBNFBB_CTOR_OFFSET UNITYSDK_OFFSET(0x177103F0)
#define HEMINDBNFBB_IMGJKLCIGEL_OFFSET UNITYSDK_OFFSET(0x17710410)
#define HEMINDBNFBB_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x17710420)
#define HEMINDBNFBB_GET_BOARDRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x17710430)
#define HEMINDBNFBB_GET_ACCUMULATEDPOINTSSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x17710440)
#define HEMINDBNFBB_GET_CONSUMEDDICEVALUESNAPSHOT_OFFSET UNITYSDK_OFFSET(0x17710450)
#define HEMINDBNFBB_GET_ISREPEATTRIGGER_OFFSET UNITYSDK_OFFSET(0x17710460)
#define HEMINDBNFBB_BCIPJOLBAPB_OFFSET UNITYSDK_OFFSET(0x17710470)
#define HEMINDBNFBB_PPFPHFKNOCN_OFFSET UNITYSDK_OFFSET(0x17710480)
#define HEMINDBNFBB_LIIPIBNJLFC_OFFSET UNITYSDK_OFFSET(0x177104D0)
#define HEMINDBNFBB_AMPMEBPABAD_OFFSET UNITYSDK_OFFSET(0x17710520)
#define HEMINDBNFBB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17710530)

namespace offsets {
struct HEMINDBNFBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81105u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsRepeatTrigger_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ConsumedDiceValueSnapshot_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_BoardRuntimeID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AccumulatedPointsSnapshot_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CharacterRuntimeID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177103F0u;
    static constexpr ::std::uintptr_t kRva_IMGJKLCIGEL = 0x17710410u;
    static constexpr int kSlot_IMGJKLCIGEL = 4;
    static constexpr ::std::uintptr_t kRva_get_CharacterRuntimeID = 0x17710420u;
    static constexpr ::std::uintptr_t kRva_get_BoardRuntimeID = 0x17710430u;
    static constexpr ::std::uintptr_t kRva_get_AccumulatedPointsSnapshot = 0x17710440u;
    static constexpr ::std::uintptr_t kRva_get_ConsumedDiceValueSnapshot = 0x17710450u;
    static constexpr ::std::uintptr_t kRva_get_IsRepeatTrigger = 0x17710460u;
    static constexpr ::std::uintptr_t kRva_BCIPJOLBAPB = 0x17710470u;
    static constexpr int kSlot_BCIPJOLBAPB = 5;
    static constexpr ::std::uintptr_t kRva_PPFPHFKNOCN = 0x17710480u;
    static constexpr int kSlot_PPFPHFKNOCN = 6;
    static constexpr ::std::uintptr_t kRva_LIIPIBNJLFC = 0x177104D0u;
    static constexpr int kSlot_LIIPIBNJLFC = 7;
    static constexpr ::std::uintptr_t kRva_AMPMEBPABAD = 0x17710520u;
    static constexpr int kSlot_AMPMEBPABAD = 8;
    static constexpr ::std::uintptr_t kRva_ToString = 0x17710530u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEMINDBNFBB_TypeDefinitionIndex = 81105u;
#pragma pack(push, 1)
class HEMINDBNFBB : public ::CDMAOFKFDEE {
public:
    ::System::Boolean m_IsRepeatTrigger_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 m_ConsumedDiceValueSnapshot_k_u_BackingField; // 0x14
    ::System::Int32 m_BoardRuntimeID_k_u_BackingField; // 0x18
    ::System::Int32 m_AccumulatedPointsSnapshot_k_u_BackingField; // 0x1C
    ::System::Int32 m_CharacterRuntimeID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177103F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMINDBNFBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMINDBNFBB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IMGJKLCIGEL = ::MKJAGOGKIGA (*)(void*, const ::MethodInfo*);
    struct Hook_IMGJKLCIGEL { static constexpr ::std::uintptr_t rva = 0x17710410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IMGJKLCIGEL"; using Fn = Fn_IMGJKLCIGEL; };
    ::MKJAGOGKIGA IMGJKLCIGEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMINDBNFBB_IMGJKLCIGEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MKJAGOGKIGA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMINDBNFBB_IMGJKLCIGEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MKJAGOGKIGA CallVirtual_IMGJKLCIGEL() {
        return ::unitysdk::invoke_virtual<::MKJAGOGKIGA>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_CharacterRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterRuntimeID { static constexpr ::std::uintptr_t rva = 0x17710420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterRuntimeID"; using Fn = Fn_get_CharacterRuntimeID; };
    ::System::Int32 get_CharacterRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMINDBNFBB_GET_CHARACTERRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMINDBNFBB_GET_CHARACTERRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoardRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoardRuntimeID { static constexpr ::std::uintptr_t rva = 0x17710430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoardRuntimeID"; using Fn = Fn_get_BoardRuntimeID; };
    ::System::Int32 get_BoardRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMINDBNFBB_GET_BOARDRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMINDBNFBB_GET_BOARDRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AccumulatedPointsSnapshot = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AccumulatedPointsSnapshot { static constexpr ::std::uintptr_t rva = 0x17710440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AccumulatedPointsSnapshot"; using Fn = Fn_get_AccumulatedPointsSnapshot; };
    ::System::Int32 get_AccumulatedPointsSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMINDBNFBB_GET_ACCUMULATEDPOINTSSNAPSHOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMINDBNFBB_GET_ACCUMULATEDPOINTSSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConsumedDiceValueSnapshot = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumedDiceValueSnapshot { static constexpr ::std::uintptr_t rva = 0x17710450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsumedDiceValueSnapshot"; using Fn = Fn_get_ConsumedDiceValueSnapshot; };
    ::System::Int32 get_ConsumedDiceValueSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMINDBNFBB_GET_CONSUMEDDICEVALUESNAPSHOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMINDBNFBB_GET_CONSUMEDDICEVALUESNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRepeatTrigger = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRepeatTrigger { static constexpr ::std::uintptr_t rva = 0x17710460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRepeatTrigger"; using Fn = Fn_get_IsRepeatTrigger; };
    ::System::Boolean get_IsRepeatTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMINDBNFBB_GET_ISREPEATTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMINDBNFBB_GET_ISREPEATTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCIPJOLBAPB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BCIPJOLBAPB { static constexpr ::std::uintptr_t rva = 0x17710470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BCIPJOLBAPB"; using Fn = Fn_BCIPJOLBAPB; };
    ::System::Int32 BCIPJOLBAPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMINDBNFBB_BCIPJOLBAPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMINDBNFBB_BCIPJOLBAPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_BCIPJOLBAPB() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PPFPHFKNOCN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PPFPHFKNOCN { static constexpr ::std::uintptr_t rva = 0x17710480u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PPFPHFKNOCN"; using Fn = Fn_PPFPHFKNOCN; };
    ::Il2CppObject* PPFPHFKNOCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMINDBNFBB_PPFPHFKNOCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMINDBNFBB_PPFPHFKNOCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_PPFPHFKNOCN() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LIIPIBNJLFC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LIIPIBNJLFC { static constexpr ::std::uintptr_t rva = 0x177104D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LIIPIBNJLFC"; using Fn = Fn_LIIPIBNJLFC; };
    ::Il2CppObject* LIIPIBNJLFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMINDBNFBB_LIIPIBNJLFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMINDBNFBB_LIIPIBNJLFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LIIPIBNJLFC() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AMPMEBPABAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AMPMEBPABAD { static constexpr ::std::uintptr_t rva = 0x17710520u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AMPMEBPABAD"; using Fn = Fn_AMPMEBPABAD; };
    ::System::Boolean AMPMEBPABAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMINDBNFBB_AMPMEBPABAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMINDBNFBB_AMPMEBPABAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AMPMEBPABAD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x17710530u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMINDBNFBB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMINDBNFBB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEMINDBNFBB) == 0x28, "HEMINDBNFBB size mismatch");
static_assert(offsetof(HEMINDBNFBB, m_IsRepeatTrigger_k_u_BackingField) == 0x10, "HEMINDBNFBB.m_IsRepeatTrigger_k_u_BackingField offset mismatch");
static_assert(offsetof(HEMINDBNFBB, m_ConsumedDiceValueSnapshot_k_u_BackingField) == 0x14, "HEMINDBNFBB.m_ConsumedDiceValueSnapshot_k_u_BackingField offset mismatch");
static_assert(offsetof(HEMINDBNFBB, m_BoardRuntimeID_k_u_BackingField) == 0x18, "HEMINDBNFBB.m_BoardRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(HEMINDBNFBB, m_AccumulatedPointsSnapshot_k_u_BackingField) == 0x1C, "HEMINDBNFBB.m_AccumulatedPointsSnapshot_k_u_BackingField offset mismatch");
static_assert(offsetof(HEMINDBNFBB, m_CharacterRuntimeID_k_u_BackingField) == 0x20, "HEMINDBNFBB.m_CharacterRuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
