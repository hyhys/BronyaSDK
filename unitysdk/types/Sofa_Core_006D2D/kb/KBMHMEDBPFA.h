#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBMHMEDBPFA_CTOR_OFFSET UNITYSDK_OFFSET(0x20E06D60)
#define KBMHMEDBPFA_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0x20E19DA0)
#define KBMHMEDBPFA_AGNAJNLKFFH_OFFSET UNITYSDK_OFFSET(0x20E19E60)
#define KBMHMEDBPFA_IOIFPHAMFDF_OFFSET UNITYSDK_OFFSET(0x20E19FA0)
#define KBMHMEDBPFA_FHAPPCADGCE_OFFSET UNITYSDK_OFFSET(0x20E19FE0)
#define KBMHMEDBPFA_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x20E1A0C0)
#define KBMHMEDBPFA_ADD_VALUECHANGED_OFFSET UNITYSDK_OFFSET(0x20E1A1A0)
#define KBMHMEDBPFA_REMOVE_VALUECHANGED_OFFSET UNITYSDK_OFFSET(0x20E1A290)
#define KBMHMEDBPFA_DLMPDGJHPPC_OFFSET UNITYSDK_OFFSET(0x20E19A60)
#define KBMHMEDBPFA_DMACGPACJMM_OFFSET UNITYSDK_OFFSET(0x20E1A380)
#define KBMHMEDBPFA_ADD_VALUECHANGED_OFFSET_2 UNITYSDK_OFFSET(0x20E1A230)
#define KBMHMEDBPFA_REMOVE_VALUECHANGED_OFFSET_2 UNITYSDK_OFFSET(0x20E1A320)

namespace offsets {
struct KBMHMEDBPFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45868u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ValueChanged = 0x10u;
    static constexpr ::std::size_t kField_BPKKKMOCFIP = 0x18u;
    static constexpr ::std::size_t kField_MELADKPKCEE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E06D60u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0x20E19DA0u;
    static constexpr int kSlot_JBIOGKPHKKC = 4;
    static constexpr ::std::uintptr_t kRva_AGNAJNLKFFH = 0x20E19E60u;
    static constexpr int kSlot_AGNAJNLKFFH = 5;
    static constexpr ::std::uintptr_t kRva_IOIFPHAMFDF = 0x20E19FA0u;
    static constexpr int kSlot_IOIFPHAMFDF = 6;
    static constexpr ::std::uintptr_t kRva_FHAPPCADGCE = 0x20E19FE0u;
    static constexpr int kSlot_FHAPPCADGCE = 7;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0x20E1A0C0u;
    static constexpr int kSlot_MNGGAOFNGIP = 8;
    static constexpr ::std::uintptr_t kRva_add_ValueChanged = 0x20E1A1A0u;
    static constexpr int kSlot_add_ValueChanged = 9;
    static constexpr ::std::uintptr_t kRva_remove_ValueChanged = 0x20E1A290u;
    static constexpr int kSlot_remove_ValueChanged = 10;
    static constexpr ::std::uintptr_t kRva_DLMPDGJHPPC = 0x20E19A60u;
    static constexpr ::std::uintptr_t kRva_DMACGPACJMM = 0x20E1A380u;
    static constexpr ::std::uintptr_t kRva_add_u_ValueChanged = 0x20E1A230u;
    static constexpr ::std::uintptr_t kRva_remove_u_ValueChanged = 0x20E1A320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBMHMEDBPFA_TypeDefinitionIndex = 45868u;
#pragma pack(push, 1)
class KBMHMEDBPFA : public ::Il2CppObject {
public:
    ::System::EventHandler* m_ValueChanged; // 0x10
    ::Il2CppObject* BPKKKMOCFIP; // 0x18
    ::System::Reflection::PropertyInfo* MELADKPKCEE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E06D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Reflection::PropertyInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMHMEDBPFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMHMEDBPFA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0x20E19DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::System::Type* JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMHMEDBPFA_JBIOGKPHKKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMHMEDBPFA_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AGNAJNLKFFH = ::System::TypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_AGNAJNLKFFH { static constexpr ::std::uintptr_t rva = 0x20E19E60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AGNAJNLKFFH"; using Fn = Fn_AGNAJNLKFFH; };
    ::System::TypeCode AGNAJNLKFFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMHMEDBPFA_AGNAJNLKFFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMHMEDBPFA_AGNAJNLKFFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::TypeCode CallVirtual_AGNAJNLKFFH() {
        return ::unitysdk::invoke_virtual<::System::TypeCode>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IOIFPHAMFDF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IOIFPHAMFDF { static constexpr ::std::uintptr_t rva = 0x20E19FA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IOIFPHAMFDF"; using Fn = Fn_IOIFPHAMFDF; };
    ::Il2CppObject* IOIFPHAMFDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMHMEDBPFA_IOIFPHAMFDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMHMEDBPFA_IOIFPHAMFDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IOIFPHAMFDF() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FHAPPCADGCE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FHAPPCADGCE { static constexpr ::std::uintptr_t rva = 0x20E19FE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FHAPPCADGCE"; using Fn = Fn_FHAPPCADGCE; };
    ::System::Void FHAPPCADGCE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMHMEDBPFA_FHAPPCADGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMHMEDBPFA_FHAPPCADGCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FHAPPCADGCE(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_MNGGAOFNGIP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0x20E1A0C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::Il2CppObject* MNGGAOFNGIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMHMEDBPFA_MNGGAOFNGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMHMEDBPFA_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MNGGAOFNGIP() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_add_ValueChanged = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_add_ValueChanged { static constexpr ::std::uintptr_t rva = 0x20E1A1A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "add_ValueChanged"; using Fn = Fn_add_ValueChanged; };
    ::System::Void add_ValueChanged(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMHMEDBPFA_ADD_VALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMHMEDBPFA_ADD_VALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_ValueChanged(::System::EventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_remove_ValueChanged = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_remove_ValueChanged { static constexpr ::std::uintptr_t rva = 0x20E1A290u; static constexpr int slot = 10; static constexpr ::std::string_view name = "remove_ValueChanged"; using Fn = Fn_remove_ValueChanged; };
    ::System::Void remove_ValueChanged(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMHMEDBPFA_REMOVE_VALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMHMEDBPFA_REMOVE_VALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_ValueChanged(::System::EventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_DLMPDGJHPPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLMPDGJHPPC { static constexpr ::std::uintptr_t rva = 0x20E19A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLMPDGJHPPC"; using Fn = Fn_DLMPDGJHPPC; };
    ::System::Void DLMPDGJHPPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMHMEDBPFA_DLMPDGJHPPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMHMEDBPFA_DLMPDGJHPPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMACGPACJMM = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_DMACGPACJMM { static constexpr ::std::uintptr_t rva = 0x20E1A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMACGPACJMM"; using Fn = Fn_DMACGPACJMM; };
    ::System::Void DMACGPACJMM(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMHMEDBPFA_DMACGPACJMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMHMEDBPFA_DMACGPACJMM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_add_u_ValueChanged = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_add_u_ValueChanged { static constexpr ::std::uintptr_t rva = 0x20E1A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__ValueChanged"; using Fn = Fn_add_u_ValueChanged; };
    ::System::Void add_u_ValueChanged(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMHMEDBPFA_ADD_VALUECHANGED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMHMEDBPFA_ADD_VALUECHANGED_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_u_ValueChanged = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_remove_u_ValueChanged { static constexpr ::std::uintptr_t rva = 0x20E1A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__ValueChanged"; using Fn = Fn_remove_u_ValueChanged; };
    ::System::Void remove_u_ValueChanged(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMHMEDBPFA_REMOVE_VALUECHANGED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMHMEDBPFA_REMOVE_VALUECHANGED_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBMHMEDBPFA) == 0x28, "KBMHMEDBPFA size mismatch");
static_assert(offsetof(KBMHMEDBPFA, m_ValueChanged) == 0x10, "KBMHMEDBPFA.m_ValueChanged offset mismatch");
static_assert(offsetof(KBMHMEDBPFA, BPKKKMOCFIP) == 0x18, "KBMHMEDBPFA.BPKKKMOCFIP offset mismatch");
static_assert(offsetof(KBMHMEDBPFA, MELADKPKCEE) == 0x20, "KBMHMEDBPFA.MELADKPKCEE offset mismatch");
UNITYSDK_DIAG_POP
