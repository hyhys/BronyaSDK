#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNOIMIPEOFA_CTOR_OFFSET UNITYSDK_OFFSET(0xD4B4740)
#define PNOIMIPEOFA_GET_ENPCF07IDS_OFFSET UNITYSDK_OFFSET(0xD4B4710)
#define PNOIMIPEOFA_GET_DRESSEDENPCF07_OFFSET UNITYSDK_OFFSET(0xD4B4720)
#define PNOIMIPEOFA_SET_DRESSEDENPCF07_OFFSET UNITYSDK_OFFSET(0xD4B4730)
#define PNOIMIPEOFA_KKLHJCEJGEG_OFFSET UNITYSDK_OFFSET(0xD4B4750)
#define PNOIMIPEOFA_BBDEPHPJNBD_OFFSET UNITYSDK_OFFSET(0xD4B4810)

namespace offsets {
struct PNOIMIPEOFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54107u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DressedENpcF07_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_NMOPFNGFPPB = 0x18u;
    static constexpr ::std::size_t kField_m_ENpcF07Ids_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4B4740u;
    static constexpr ::std::uintptr_t kRva_get_ENpcF07Ids = 0xD4B4710u;
    static constexpr int kSlot_get_ENpcF07Ids = 4;
    static constexpr ::std::uintptr_t kRva_get_DressedENpcF07 = 0xD4B4720u;
    static constexpr int kSlot_get_DressedENpcF07 = 5;
    static constexpr ::std::uintptr_t kRva_set_DressedENpcF07 = 0xD4B4730u;
    static constexpr ::std::uintptr_t kRva_KKLHJCEJGEG = 0xD4B4750u;
    static constexpr ::std::uintptr_t kRva_BBDEPHPJNBD = 0xD4B4810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNOIMIPEOFA_TypeDefinitionIndex = 54107u;
#pragma pack(push, 1)
class PNOIMIPEOFA : public ::Il2CppObject {
public:
    ::BLPBNHJNGID* m_DressedENpcF07_k_u_BackingField; // 0x10
    ::APPKINLAONP* NMOPFNGFPPB; // 0x18
    ::Il2CppObject* m_ENpcF07Ids_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APPKINLAONP*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4B4740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APPKINLAONP* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOIMIPEOFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APPKINLAONP*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOIMIPEOFA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ENpcF07Ids = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ENpcF07Ids { static constexpr ::std::uintptr_t rva = 0xD4B4710u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ENpcF07Ids"; using Fn = Fn_get_ENpcF07Ids; };
    ::Il2CppObject* get_ENpcF07Ids(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOIMIPEOFA_GET_ENPCF07IDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOIMIPEOFA_GET_ENPCF07IDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ENpcF07Ids() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_DressedENpcF07 = ::BLPBNHJNGID* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DressedENpcF07 { static constexpr ::std::uintptr_t rva = 0xD4B4720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_DressedENpcF07"; using Fn = Fn_get_DressedENpcF07; };
    ::BLPBNHJNGID* get_DressedENpcF07(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOIMIPEOFA_GET_DRESSEDENPCF07_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLPBNHJNGID* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOIMIPEOFA_GET_DRESSEDENPCF07_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BLPBNHJNGID* CallVirtual_get_DressedENpcF07() {
        return ::unitysdk::invoke_virtual<::BLPBNHJNGID*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_DressedENpcF07 = ::System::Void (*)(void*, ::BLPBNHJNGID*, const ::MethodInfo*);
    struct Hook_set_DressedENpcF07 { static constexpr ::std::uintptr_t rva = 0xD4B4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DressedENpcF07"; using Fn = Fn_set_DressedENpcF07; };
    ::System::Void set_DressedENpcF07(::BLPBNHJNGID* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOIMIPEOFA_SET_DRESSEDENPCF07_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLPBNHJNGID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOIMIPEOFA_SET_DRESSEDENPCF07_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKLHJCEJGEG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KKLHJCEJGEG { static constexpr ::std::uintptr_t rva = 0xD4B4750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKLHJCEJGEG"; using Fn = Fn_KKLHJCEJGEG; };
    ::System::Void KKLHJCEJGEG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOIMIPEOFA_KKLHJCEJGEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOIMIPEOFA_KKLHJCEJGEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBDEPHPJNBD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BBDEPHPJNBD { static constexpr ::std::uintptr_t rva = 0xD4B4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBDEPHPJNBD"; using Fn = Fn_BBDEPHPJNBD; };
    ::System::Void BBDEPHPJNBD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOIMIPEOFA_BBDEPHPJNBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOIMIPEOFA_BBDEPHPJNBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNOIMIPEOFA) == 0x28, "PNOIMIPEOFA size mismatch");
static_assert(offsetof(PNOIMIPEOFA, m_DressedENpcF07_k_u_BackingField) == 0x10, "PNOIMIPEOFA.m_DressedENpcF07_k_u_BackingField offset mismatch");
static_assert(offsetof(PNOIMIPEOFA, NMOPFNGFPPB) == 0x18, "PNOIMIPEOFA.NMOPFNGFPPB offset mismatch");
static_assert(offsetof(PNOIMIPEOFA, m_ENpcF07Ids_k_u_BackingField) == 0x20, "PNOIMIPEOFA.m_ENpcF07Ids_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
