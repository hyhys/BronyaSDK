#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/lh/LHGAEBPLFFK.h"

#define AGFFMOLFPEF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E501C20)
#define AGFFMOLFPEF_GBNCPKONMDF_OFFSET UNITYSDK_OFFSET(0x1E5018A0)
#define AGFFMOLFPEF_ADD_ONATTRIBUTESCHANGING_OFFSET UNITYSDK_OFFSET(0x1E501AA0)
#define AGFFMOLFPEF_REMOVE_ONATTRIBUTESCHANGING_OFFSET UNITYSDK_OFFSET(0x1E501B00)
#define AGFFMOLFPEF_ADD_ONATTRIBUTESCHANGED_OFFSET UNITYSDK_OFFSET(0x1E501B60)
#define AGFFMOLFPEF_REMOVE_ONATTRIBUTESCHANGED_OFFSET UNITYSDK_OFFSET(0x1E501BC0)
#define AGFFMOLFPEF_MHFMAPAHOJK_OFFSET UNITYSDK_OFFSET(0x1E501E80)
#define AGFFMOLFPEF_GEFFIMDLPCH_OFFSET UNITYSDK_OFFSET(0x1E501D00)

namespace offsets {
struct AGFFMOLFPEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43369u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BODEBHFCMEE = 0x10u;
    static constexpr ::std::size_t kField_NELLPHEKEPH = 0x18u;
    static constexpr ::std::size_t kField_BIGOKJLEAKC = 0x20u;
    static constexpr ::std::size_t kField_OnAttributesChanged = 0x28u;
    static constexpr ::std::size_t kField_HBDGDCJFLBN = 0x30u;
    static constexpr ::std::size_t kField_OnAttributesChanging = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E501C20u;
    static constexpr ::std::uintptr_t kRva_GBNCPKONMDF = 0x1E5018A0u;
    static constexpr ::std::uintptr_t kRva_add_OnAttributesChanging = 0x1E501AA0u;
    static constexpr ::std::uintptr_t kRva_remove_OnAttributesChanging = 0x1E501B00u;
    static constexpr ::std::uintptr_t kRva_add_OnAttributesChanged = 0x1E501B60u;
    static constexpr ::std::uintptr_t kRva_remove_OnAttributesChanged = 0x1E501BC0u;
    static constexpr ::std::uintptr_t kRva_MHFMAPAHOJK = 0x1E501E80u;
    static constexpr ::std::uintptr_t kRva_GEFFIMDLPCH = 0x1E501D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGFFMOLFPEF_TypeDefinitionIndex = 43369u;
#pragma pack(push, 1)
class AGFFMOLFPEF : public ::LHGAEBPLFFK {
public:
    using u_u_O = ::AGFFMOLFPEF__u_u_O;
    ::Il2CppObject* BODEBHFCMEE; // 0x10
    ::ADGABMKBBNF* NELLPHEKEPH; // 0x18
    ::Il2CppObject* BIGOKJLEAKC; // 0x20
    ::System::Action* OnAttributesChanged; // 0x28
    ::JKNBKEHFJJC* HBDGDCJFLBN; // 0x30
    ::System::Action* OnAttributesChanging; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ADGABMKBBNF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E501C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ADGABMKBBNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFFMOLFPEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ADGABMKBBNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFFMOLFPEF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBNCPKONMDF = ::HEKHCLACHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_GBNCPKONMDF { static constexpr ::std::uintptr_t rva = 0x1E5018A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBNCPKONMDF"; using Fn = Fn_GBNCPKONMDF; };
    ::HEKHCLACHJE* GBNCPKONMDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFFMOLFPEF_GBNCPKONMDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEKHCLACHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFFMOLFPEF_GBNCPKONMDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnAttributesChanging = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnAttributesChanging { static constexpr ::std::uintptr_t rva = 0x1E501AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnAttributesChanging"; using Fn = Fn_add_OnAttributesChanging; };
    ::System::Void add_OnAttributesChanging(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFFMOLFPEF_ADD_ONATTRIBUTESCHANGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFFMOLFPEF_ADD_ONATTRIBUTESCHANGING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnAttributesChanging = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnAttributesChanging { static constexpr ::std::uintptr_t rva = 0x1E501B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnAttributesChanging"; using Fn = Fn_remove_OnAttributesChanging; };
    ::System::Void remove_OnAttributesChanging(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFFMOLFPEF_REMOVE_ONATTRIBUTESCHANGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFFMOLFPEF_REMOVE_ONATTRIBUTESCHANGING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnAttributesChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnAttributesChanged { static constexpr ::std::uintptr_t rva = 0x1E501B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnAttributesChanged"; using Fn = Fn_add_OnAttributesChanged; };
    ::System::Void add_OnAttributesChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFFMOLFPEF_ADD_ONATTRIBUTESCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFFMOLFPEF_ADD_ONATTRIBUTESCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnAttributesChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnAttributesChanged { static constexpr ::std::uintptr_t rva = 0x1E501BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnAttributesChanged"; using Fn = Fn_remove_OnAttributesChanged; };
    ::System::Void remove_OnAttributesChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFFMOLFPEF_REMOVE_ONATTRIBUTESCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFFMOLFPEF_REMOVE_ONATTRIBUTESCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHFMAPAHOJK = ::Il2CppObject* (*)(void*, ::FIBKHDABPHD*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_MHFMAPAHOJK { static constexpr ::std::uintptr_t rva = 0x1E501E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHFMAPAHOJK"; using Fn = Fn_MHFMAPAHOJK; };
    ::Il2CppObject* MHFMAPAHOJK(::FIBKHDABPHD* a1, ::NKIJFPHFJCO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFFMOLFPEF_MHFMAPAHOJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::FIBKHDABPHD*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFFMOLFPEF_MHFMAPAHOJK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GEFFIMDLPCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEFFIMDLPCH { static constexpr ::std::uintptr_t rva = 0x1E501D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEFFIMDLPCH"; using Fn = Fn_GEFFIMDLPCH; };
    ::System::Void GEFFIMDLPCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFFMOLFPEF_GEFFIMDLPCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFFMOLFPEF_GEFFIMDLPCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGFFMOLFPEF) == 0x40, "AGFFMOLFPEF size mismatch");
static_assert(offsetof(AGFFMOLFPEF, BODEBHFCMEE) == 0x10, "AGFFMOLFPEF.BODEBHFCMEE offset mismatch");
static_assert(offsetof(AGFFMOLFPEF, NELLPHEKEPH) == 0x18, "AGFFMOLFPEF.NELLPHEKEPH offset mismatch");
static_assert(offsetof(AGFFMOLFPEF, BIGOKJLEAKC) == 0x20, "AGFFMOLFPEF.BIGOKJLEAKC offset mismatch");
static_assert(offsetof(AGFFMOLFPEF, OnAttributesChanged) == 0x28, "AGFFMOLFPEF.OnAttributesChanged offset mismatch");
static_assert(offsetof(AGFFMOLFPEF, HBDGDCJFLBN) == 0x30, "AGFFMOLFPEF.HBDGDCJFLBN offset mismatch");
static_assert(offsetof(AGFFMOLFPEF, OnAttributesChanging) == 0x38, "AGFFMOLFPEF.OnAttributesChanging offset mismatch");
UNITYSDK_DIAG_POP
